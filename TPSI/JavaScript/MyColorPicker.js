// dichiarazione variabili
			var Rinc;
			var Rdec;
			var Ginc;
			var Gdec;
			var Binc;
			var Bdec;
			var RED = 255;
			var GREEN = 255;
			var BLUE = 255;
			var RALFA = 1;
			var GALFA = 1;
			var BALFA = 1;
			var INrgb;
			var INR = 255;
			var ING = 255;
			var INB = 255;

			// inizializzazione variabili, collegandole ad ID dei bottoni
			Rinc = document.getElementById("redP");
			Rdec = document.getElementById("redM");
			Ginc = document.getElementById("greenP");
			Gdec = document.getElementById("greenM");
			Binc = document.getElementById("blueP");
			Bdec = document.getElementById("blueM");
			INrgb = document.getElementById("INrgb");
			INR = document.getElementById("INR");
			ING = document.getElementById("ING");
			INB = document.getElementById("INB");

			// definizione funzioni
			/*
			incremento/decremento variabile contenente il valore del componente colore ( R o G o B)
				controllo che sia compresa tra 0 e 255, con eventuale correzione
			incremento/decremento variabile contenente il valore del componente canale alfa (trasparenza)
				controllo che sia compresa tra 0 e 1, con eventuale correzione
			cambio valori delle componenti colore ( R o G o B)
			cambio valore della componente canale alfa (trasparenza)
			stampa valori correnti delle componenti colore ( R o G o B)
			*/
			function redINC(){
				RED++;
				if (RED>=255)
					RED = 255;
				RALFA += 1/255;
				if (RALFA>=1)
					RALFA = 1;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BRED").style.background = "rgba(255,0,0, "+RALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";
			}
			function redDEC(){
				RED--;
				if (RED<=0)
					RED = 0;
				RALFA -= 1/255;
				if (RALFA<=0)
					RALFA = 0;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BRED").style.background = "rgba(255,0,0, "+RALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";			}
			function greenINC(){
				GREEN++;
				if (GREEN>=255)
					GREEN = 255;
				GALFA += 1/255;
				if (RALFA>=1)
					RALFA = 1;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BGREEN").style.background = "rgba(0,255,0, "+GALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";			}
			function greenDEC(){
				GREEN--;
				if (GREEN<=0)
					GREEN = 0;
				GALFA -= 1/255;
				if (BALFA<=0)
					BALFA = 0;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BGREEN").style.background = "rgba(0,255,0, "+GALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";			}
			function blueINC(){
				BLUE++;
				if (BLUE>=255)
					BLUE = 255;
				BALFA += 1/255;
				if (BALFA>=1)
					BALFA = 1;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BBLUE").style.background = "rgba(0,0,255, "+BALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";			}
			function blueDEC(){
				BLUE--;
				if (BLUE<=0)
					BLUE = 0;
				BALFA -= 1/255;
				if (BALFA<=0)
					BALFA = 0;
				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("BBLUE").style.background = "rgba(0,0,255, "+BALFA+" )";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";			}
			function inpuTEXT(){
				INrgb = document.getElementById("INrgb").value;
				document.getElementById("containerRGB").style.background = ""+INrgb+"";
				document.getElementById("containerRGB").innerHTML = "</br>"+INrgb+"</br></br>";}
			function inSING(){
				INR = document.getElementById("INR").value;
				ING = document.getElementById("ING").value;
				INB = document.getElementById("INB").value;
				RED = INR;
				if (RED>=255)
					RED = 255;
				if (RED<=0)
					RED = 0;

				GREEN = ING;
				if (GREEN>=255)
					GREEN = 255;
				if (GREEN<=0)
					GREEN = 0;

				BLUE = INB;
				if (BLUE>=255)
					BLUE = 255;
				if (BLUE<=0)
					BLUE = 0;

				document.getElementById("containerRGB").style.background = "rgb("+RED+","+GREEN+","+BLUE+")";
				document.getElementById("containerRGB").innerHTML = "</br>rgb( "+RED+", "+GREEN+", "+BLUE+" )</br></br>";
			}
			// aggiungendo i relativi EVENT LISTENER alle variabili ( collegate ai tasti )
			Rinc.addEventListener("click", redINC);
			Rdec.addEventListener("click", redDEC);
			Ginc.addEventListener("click", greenINC);
			Gdec.addEventListener("click", greenDEC);
			Binc.addEventListener("click", blueINC);
			Bdec.addEventListener("click", blueDEC);
			INrgb.addEventListener("mouseover", inpuTEXT);
			INR.addEventListener("mouseover", inSING);	ING.addEventListener("mouseover", inSING);	INB.addEventListener("mouseover", inSING);
			