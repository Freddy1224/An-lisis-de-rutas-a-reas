#pragma once

namespace Analisisderutasaerea {

	using namespace System;
	using namespace System::Collections::Generic;

	public ref class GrafoAerolinea {
	private:
		List<String^>^ ciudades;
		array<int, 2>^ matriz;
		int numCiudades;

	public:
		GrafoAerolinea() {
			ciudades = gcnew List<String^>();
			numCiudades = 0;
			matriz = gcnew array<int, 2>(100, 100); // Capacidad para 50 ciudades
		}

		void AgregarCiudad(String^ ciudad) {
			if (!ciudades->Contains(ciudad) && numCiudades < 100) {
				ciudades->Add(ciudad);
				numCiudades++;
			}
		}

		void AgregarRuta(String^ origen, String^ destino) {
			int i = ciudades->IndexOf(origen);
			int j = ciudades->IndexOf(destino);
			if (i >= 0 && j >= 0 && i < 100 && j < 100) {
				matriz[i, j] = 1;
				matriz[j, i] = 1;
			}
		}

		array<int, 2>^ MultiplicarMatrices(array<int, 2>^ m1, array<int, 2>^ m2) {
			array<int, 2>^ resultado = gcnew array<int, 2>(numCiudades, numCiudades);
			for (int i = 0; i < numCiudades; i++)
				for (int j = 0; j < numCiudades; j++) {
					resultado[i, j] = 0;
					for (int k = 0; k < numCiudades; k++)
						resultado[i, j] += m1[i, k] * m2[k, j];
					if (resultado[i, j] > 0)
						resultado[i, j] = 1; // Booleano
				}
			return resultado;
		}
		String^ AnalizarRutas(String^ origen, String^ destino) {
			int idxOrigen = ciudades->IndexOf(origen);
			int idxDestino = ciudades->IndexOf(destino);

			if (idxOrigen == -1 || idxDestino == -1) return "Ciudad no encontrada.";
			if (idxOrigen == idxDestino) return "El origen y destino son iguales.";

			String^ resultado = "Analisis de rutas entre " + origen + " y " + destino + ":\r\n";
			resultado += "--------------------------------------------------\r\n\r\n";

			// Matriz A (Directo)
			if (matriz[idxOrigen, idxDestino] > 0) {
				resultado += "[VUELO DIRECTO ENCONTRADO]\r\n";
				resultado += "   Ruta: " + origen + " -> " + destino + "\r\n";
			} else {
				resultado += "[VUELO DIRECTO] No hay vuelo directo.\r\n";
			}

			// Matriz A^2 (1 escala)
			array<int, 2>^ matrizA2 = MultiplicarMatrices(matriz, matriz);
			int conUnaEscala = matrizA2[idxOrigen, idxDestino];

			if (conUnaEscala > 0) {
				resultado += "\r\n[RUTAS CON 1 ESCALA] Se encontraron " + conUnaEscala.ToString() + " ruta(s):\r\n";
				for (int k = 0; k < numCiudades; k++) {
					if (matriz[idxOrigen, k] > 0 && matriz[k, idxDestino] > 0) {
						resultado += "   => " + origen + " -> " + ciudades[k] + " -> " + destino + "\r\n";
					}
				}
			} else {
				resultado += "\r\n[RUTAS CON 1 ESCALA] No hay rutas con 1 escala.\r\n";
			}

			// Matriz A^3 (2 escalas)
			array<int, 2>^ matrizA3 = MultiplicarMatrices(matrizA2, matriz);
			int conDosEscalas = matrizA3[idxOrigen, idxDestino];

			if (conDosEscalas > 0) {
				bool foundValid = false;
				String^ tempRutas = "";
				for (int k1 = 0; k1 < numCiudades; k1++) {
					for (int k2 = 0; k2 < numCiudades; k2++) {
						if (matriz[idxOrigen, k1] > 0 && matriz[k1, k2] > 0 && matriz[k2, idxDestino] > 0) {
							// Evitar volver atras (ej. Piura -> Lima -> Piura -> Bogota)
							if (k1 != idxDestino && k2 != idxOrigen && k1 != k2 && k1 != idxOrigen && k2 != idxDestino) {
								tempRutas += "   => " + origen + " -> " + ciudades[k1] + " -> " + ciudades[k2] + " -> " + destino + "\r\n";
								foundValid = true;
							}
						}
					}
				}
				if (foundValid) {
					resultado += "\r\n[RUTAS CON 2 ESCALAS] Se encontraron rutas validas:\r\n" + tempRutas;
				} else {
					resultado += "\r\n[RUTAS CON 2 ESCALAS] No hay rutas sin volver al inicio.\r\n";
				}
			} else {
				resultado += "\r\n[RUTAS CON 2 ESCALAS] No hay rutas con 2 escalas.\r\n";
			}

			return resultado;
		}

		List<String^>^ ObtenerCiudades() { return ciudades; }
		int ObtenerNumCiudades() { return numCiudades; }
		array<int, 2>^ ObtenerMatriz() { return matriz; }
	};
}
