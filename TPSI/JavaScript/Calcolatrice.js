//0.0 Creazione variabili
            var Pop;
            var Sop;
            var som;
            var sot;
            var mol;
            var div;
            
        //1.0  prova per vedere se fa i calcoli bene
            
            function somma(){
                Pop = document.getElementById("Pop").value;
                Sop = document.getElementById("Sop").value;
                Pop = Pop * 1;
                Sop = Sop * 1;
                    
                som = Pop + Sop;                //sottrae tra loro i numeri
                document.getElementById("miniDisplay").innerHTML = Pop + Sop;
            }
            function sottrazione(){
                Pop = document.getElementById("Pop").value;
                Sop = document.getElementById("Sop").value;
                Pop = Pop * 1;
                Sop = Sop * 1;

                sot = Pop - Sop;                //sottrae tra loro i numeri
                document.getElementById("miniDisplay").innerHTML = sot;
            }
            function moltiplicazione(){
                Pop = document.getElementById("Pop").value;
                Sop = document.getElementById("Sop").value;
                Pop = Pop * 1;
                Sop = Sop * 1;

                mol = Pop * Sop;                //sottrae tra loro i numeri
                document.getElementById("miniDisplay").innerHTML = mol;
            }
            function divisione(){
                Pop = document.getElementById("Pop").value;
                Sop = document.getElementById("Sop").value;
                Pop = Pop * 1;
                Sop = Sop * 1;

                div = Pop / Sop;                //sottrae tra loro i numeri  
                document.getElementById("miniDisplay").innerHTML = div;
            }
                som = document.getElementById("som");
                som.addEventListener("click",somma);
                        
                sot = document.getElementById("sot");
                sot.addEventListener("click",sottrazione);
            
                mol = document.getElementById("mol");
                mol.addEventListener("click",moltiplicazione);
            
                div = document.getElementById("div");
                div.addEventListener("click",divisione);
                   