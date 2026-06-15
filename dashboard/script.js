async function atualizarVagas() {

    try {

        const resposta =
            await fetch("http://localhost:3000/api/vagas");

        const vagas =
            await resposta.json();

        let html = "";

        let livres = 0;
        let ocupadas = 0;

        for (const vaga in vagas) {

            const status = vagas[vaga];

            const classe =
                status === "LIVRE"
                ? "livre"
                : "ocupada";

            if(status === "LIVRE"){
                livres++;
            }else{
                ocupadas++;
            }

            html += `
                <div class="vaga ${classe}">
                    <div>${vaga}</div>

                    <div class="status">
                        ${status}
                    </div>
                </div>
            `;
        }

        document.getElementById("vagas").innerHTML = html;

        const total = livres + ocupadas;

        const taxa =
            ((ocupadas / total) * 100).toFixed(0);

        document.getElementById("total").innerText =
            total;

        document.getElementById("livres").innerText =
            livres;

        document.getElementById("ocupadas").innerText =
            ocupadas;

        document.getElementById("taxa").innerText =
            taxa + "%";

    } catch (erro) {

        console.error(erro);

        document.getElementById("vagas").innerHTML =
            "<h2>Erro ao conectar à API.</h2>";
    }
}

function atualizarRelogio() {

    const agora = new Date();

    document.getElementById("relogio").innerHTML =
        agora.toLocaleString("pt-BR");
}

setInterval(atualizarVagas, 1000);
setInterval(atualizarRelogio, 1000);

atualizarVagas();
atualizarRelogio();