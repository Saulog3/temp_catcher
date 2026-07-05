#include "paginas.h"

#include "sensores.h"
#include "estatisticas.h"
#include "sistema.h"

String montarPaginaPrincipal()
{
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
    margin-bottom:30px;
}

th{
    background:#333;
    padding:10px;
}

td{
    padding:10px;
    border-bottom:1px solid #444;
}

.footer{
    margin-top:30px;
    color:#999;
}

</style>

</head>

<body>

<h1>Temp Catcher</h1>

<h2>Sensores</h2>

<table>

<tr>

<th>Sensor</th>
<th>Temperatura</th>
<th>Status</th>

</tr>
)rawliteral";

    // ==========================
    // Tabela de sensores
    // ==========================

    for (int i = 0; i < NUM_SENSORES; i++)
    {
        html += "<tr>";

        html += "<td>";
        html += sensores[i].nome;
        html += "</td>";

        html += "<td id='temp_" + sensores[i].nome + "'>";
        html += String(sensores[i].temperatura, 1);
        html += " °C";
        html += "</td>";

        html += "<td id='status_" + sensores[i].nome + "'>";

        if (sensores[i].online)
            html += "🟢 Online";
        else
            html += "🔴 Offline";

        html += "</td>";

        html += "</tr>";
    }

    html += "</table>";

    // ==========================
    // Estatísticas
    // ==========================

    html += "<h2>Estatísticas</h2>";

    html += "<table>";

    html += "<tr>";
    html += "<td>Máxima</td>";
    html += "<td id='maxima'>";
    html += String(estatisticas.maxima,1);
    html += " °C</td>";
    html += "</tr>";

    html += "<tr>";
    html += "<td>Mínima</td>";
    html += "<td id='minima'>";
    html += String(estatisticas.minima,1);
    html += " °C</td>";
    html += "</tr>";

    html += "<tr>";
    html += "<td>Média</td>";
    html += "<td id='media'>";
    html += String(estatisticas.media,1);
    html += " °C</td>";
    html += "</tr>";

    html += "</table>";

    // ==========================
    // Sistema
    // ==========================

    html += "<div class='footer'>";

    html += "Firmware: <span id='versao'>";
    html += sistema.versao;
    html += "</span><br>";

    html += "Serial: <span id='serial'>";
    html += sistema.numeroSerie;
    html += "</span><br>";

    html += "Uptime: <span id='uptime'>";
    html += obterUptimeFormatado();
    html += "</span>";

    html += "</div>";

    html += R"rawliteral(

</body>

</html>

)rawliteral";

    return html;
}