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
			matriz = gcnew array<int, 2>(100, 100); 
		}

		void AgregarCiudad(String^ ciudad) {
			if (!ciudades->Contains(ciudad)) {
				ciudades->Add(ciudad);
				numCiudades++;
			}
		}

		void AgregarRuta(String^ origen, String^ destino) {
			int i = ciudades->IndexOf(origen);
			int j = ciudades->IndexOf(destino);
			if (i >= 0 && j >= 0) {
				matriz[i, j] = 1;
				matriz[j, i] = 1; // Rutas bidireccionales
			}
		}

		array<int, 2>^ MultiplicarMatrices(array<int, 2>^ m1, array<int, 2>^ m2) {
			array<int, 2>^ resultado = gcnew array<int, 2>(numCiudades, numCiudades);
			for (int i = 0; i < numCiudades; i++) {
				for (int j = 0; j < numCiudades; j++) {
					resultado[i, j] = 0;
					for (int k = 0; k < numCiudades; k++) {
						resultado[i, j] += m1[i, k] * m2[k, j];
					}
				}
			}
			return resultado;
		}

		String^ AnalizarRutas(String^ origen, String^ destino) {
			int idxOrigen = ciudades->IndexOf(origen);
			int idxDestino = ciudades->IndexOf(destino);

			if (idxOrigen == -1 || idxDestino == -1) return "Ciudad no encontrada.";
			if (idxOrigen == idxDestino) return "El origen y destino son iguales.";

			String^ resultado = "Analisis de rutas \r\n";
			resultado += "--------------------------------------------------\r\n";
			
			// Solo busqueda basica de rutas directas para este avance
			if (matriz[idxOrigen, idxDestino] > 0) {
				resultado += "[VUELO DIRECTO ENCONTRADO]\r\n";
				resultado += "   Ruta: " + origen + " -> " + destino + "\r\n";
			} else {
				resultado += "[VUELO DIRECTO] No hay vuelo directo.\r\n";
				resultado += "\r\n[AVISO] La busqueda de escalas (A^2 y A^3) se encuentra en desarrollo";
			}

			return resultado;
		}

		List<String^>^ ObtenerCiudades() { return ciudades; }
		int ObtenerNumCiudades() { return numCiudades; }
		array<int, 2>^ ObtenerMatriz() { return matriz; }
	};
}
