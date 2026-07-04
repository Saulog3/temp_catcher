#include "paginas.h"
#include "sensores.h"

String montarPaginaPrincipal() {

    String html;

    html += R"rawliteral(

    <!DOCTYPE html>

    <html>

    <head>

    <meta charset="UTF-8">

    <title>Temp Catcher</title>

    <style>

    body{

        background:#202124;
        color:white;
        font-family:Arial;

        margin:40px;

    }

    h1{

        color:#4CAF50;

    }

    table{

        width:100%;

        border-collapse:collapse;

    }

    th{

        background:#333;

        padding:10px;

    }

    td{

        padding:10px;

        border-bottom:1px solid #444;

    }

    </style>

    </head>

    <body>

    <h1>Monitor de Temperatura</h1>

    <table>

    <tr>

    <th>Sensor</th>

    <th>Temperatura</th>

    <th>Status</th>

    </tr>

    )rawliteral";

    for(int i=0;i<NUM_SENSORES;i++){

        html += "<tr>";

        html += "<td>";

        html += sensores[i].nome;

        html += "</td>";

        html += "<td>";

        html += String(sensores[i].temperatura,1);

        html += " °C";

        html += "</td>";

        html += "<td>";

        if(sensores[i].online)
            html += "🟢 Online";
        else
            html += "🔴 Offline";

        html += "</td>";

        html += "</tr>";

    }

        html += R"rawliteral(

    </table>

    </body>

    </html>

    )rawliteral";

        return html;

    }

