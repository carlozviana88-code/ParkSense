const express = require('express');
const cors = require('cors');

const app = express();

app.use(cors());
app.use(express.json());

let vagas = {
    C01: "LIVRE",
    C02: "LIVRE",
    C03: "LIVRE",
    C04: "LIVRE",
    C05: "LIVRE"
};

app.get('/', (req, res) => {
    res.send('🚗 ParkSense API funcionando!');
});

app.get('/api/vagas', (req, res) => {
    res.json(vagas);
});

app.post('/api/telemetria', (req, res) => {

    const { vaga, status } = req.body;

    vagas[vaga] = status;

    console.log(`Vaga ${vaga} -> ${status}`);

    res.status(200).json({
        mensagem: "Atualizado com sucesso"
    });
});

app.listen(3000, '0.0.0.0', () => {
  console.log("🚗 ParkSense API rodando na porta 3000");
});