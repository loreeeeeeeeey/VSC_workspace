//    https://api.coindesk.com/v1/bpi/currentprice.json
        
            /*
            console.log("prima");

            let p = fetch("https://api.coindesk.com/v1/bpi/currentprice.json"); // ritorna un oggetto: "promise", promessa che arriverà qualcosa



            // response (oggetto)
    
            p.then(function(arg){               // then == poi, dopo, un risultato futuro 
                                                // ritorna una promessa che avrà come risultato una rappresentazione
                                                // del tipo arg (parametro) del risultato della richiesta
                    let t = arg.text();         // assegno a T il valore di ARG nel formato di testo (stringa)
                    t.then(function(txt){           // ritorna una promessa che avrà come risultato una rappresentazione
                                                    // del tipo TXT (testo) del risultato della richiesta
                        console.log(txt);           // stampo a console TXT
                        

                        // stampa a schermo quanto ricevuto
                        var el = document.querySelector("p");
                        el.innerHTML = txt;
                    });
            });
            */
            /*
            // non capisco come trattare i json
            p.then(function(arg){               // then == poi, dopo, un risultato futuro 
                                                // ritorna una promessa che avrà come risultato una rappresentazione
                                                // del tipo arg (parametro) del risultato della richiesta
                    let t = arg.json();         // assegno a T il valore di ARG nel formato di testo (stringa)
                    t.then(function(json){          // ritorna una promessa che avrà come risultato una rappresentazione
                                                    // del tipo TXT (testo) del risultato della richiesta
                        console.log(json);          // stampo a console TXT
                        

                    });
            });
    
            console.log("ciao sono fuori");
            */
            // prova 2
            

            function recupera(){
                let p = fetch("https://catfact.ninja/fact");                        // ritorna una promise
                p.then( function(res){                                              //quello ricevuto, lo passo come parametro ARG
                    var data =  res.json();                                         // tra quello ricevuto, cerco il json
                    data.then(function(txt){                                   // tra quello ricevuto lo converto in TXT
                        scrivi(txt.fact)                                    // scrivi( il testo nella voce FACT )
                    });
                    //console.log(data);                                // promise

                });
            }

            
            /* scritto da canossa per stampa a schermo
                for(let i = 0; i<q.length;i++){
                    el = document.createElement("p");
                    el.innerHTML = q[i].QUALCOSA;
                    document.body.appendChild("el");
                }
            */

            var rec = document.getElementById("recupera");
            rec.addEventListener("click",recupera);// in questo modo stampa l'evento mouse


            // funzione per stampa di testo ricevuto come prodotto di FETCH
            function scrivi (input){
                document.getElementById("testoF").innerHTML += input;
            }




        /*
        //  prova in classe fatta un pochino meglio
        
        let x = fetch("https://catfact.ninja/fact");    
        x.then( function (res){                         // poi,quando ricevo il dato
            let y = res.text();                         // aspetto la risposta intera, di formato testo
            y.then( function (txt){                     // poi, quando la ricevo, la trasformo in testo(la processo)
                scrivi(txt.fact);                       // la scrivo a schermo
            });
        });
        */


            
    
    
    
