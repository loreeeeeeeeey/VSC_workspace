			// dichiarazione "dati"; dati == bottone per il controllo
			var dati;
			

			// dichiarazione e definizione funzioni
			function verifica(){
				
				
				// dichiarazione delle variabili
				let giorno;
				let mese;
				let anno;
				let bisestile;

				// assegnazione valori alle variabili

				anno = document.getElementById("anno").value;
				mese = document.getElementById("mese").value;
				giorno = document.getElementById("giorno").value;
				//conversione in interi
				anno *= 1;
				mese *= 1;
				giorno *= 1;
				bisestile *= 1;

// c'e' un problema ma non so quale sia
				if ( anno > 0 ){																									// se anno maggiore di 0
					if ( mese <= 12 && mese >= 1){																						// se mese compreso tra 1 e 12
						if ( mese == 1  ||  mese == 3  ||  mese == 5  ||  mese == 7  || mese == 8  ||  mese == 11  ||  mese == 12){			// se mese e' un mese con 31 giorni, fa il controllo dei giorni
							if ( giorno <= 31 && giorno >= 1 ){																					// se i giorni sono compresi tra 1 e 31
								// faccio comparire bottone verde
								bottoneVERDE();
							} else{																												// altrimenti RED BUTTON
								// faccio comparire bottone rosso
								bottoneROSSO();
							}
						} else if ( mese == 4  ||  mese == 6  ||  mese == 9  ||  mese == 10 ){												// se mese e' un mese con 30 giorni, fa il controllo dei giorni
							if ( giorno <= 30 && giorno >= 1 ){																					// se i giorni sono compresi tra 1 e 30
								// faccio comparire bottone verde
								bottoneVERDE();
							} else{																												// altrimenti RED BUTTON
								// faccio comparire bottone rosso
								bottoneROSSO();
							}
						} else if ( mese == 2) {																							// se e' febbraio, fa il controllo dei giorni
							if ( giorno <= 28 && giorno >= 1 ){																					// se compreso tra 1 e 28
								// faccio comparire bottone verde
								bottoneVERDE();
							} else if( giorno == 29){
								if (giorno == 29){			//da CescoP81 <3
									if(anno%100 == 0){   	// se e' un secolo
										if(anno%400 == 0){ 	// e' divisibile anche per 400?
											bottoneVERDE();
										}
										else{
											bottoneROSSO();
										}
									}
									else{    // se non e' un secolo deve essere divisibile per 4
										if(anno%4 == 0){
											bottoneVERDE();
										}
										else{
											bottoneROSSO();
										}
									}
								} else{																												// altrimenti  RED BUTTON
								// faccio comparire bottone rosso
								bottoneROSSO();
								}
							} else {																											// altrimenti RED BUTTON
							// faccio comparire bottone rosso
							bottoneROSSO();
							}
						} else{																												// altrimenti RED BUTTON
							// faccio comparire bottone rosso
							bottoneROSSO();
						}
					} else{																												// altrimenti RED BUTTON
						// faccio comparire bottone rosso
						bottoneROSSO();
					}
				}
			}
			function bottoneROSSO(){
				document.getElementById("esito").innerHTML = "NON VALIDA" ;
				document.getElementById("esito").style.background ="rgb(255,0,0)";
			}
			function bottoneVERDE(){
				document.getElementById("esito").innerHTML = "OK" ;
				document.getElementById("esito").style.background ="rgb(0,255,0)";
			}
			// EventListener
				// solo al bottone di VERIFICA, mettere tutto nella stessa funzione
				dati = document.getElementById("verifica");
				dati.addEventListener("click", verifica);