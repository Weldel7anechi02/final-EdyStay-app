const express = require('express');
const cors = require('cors');
const helmet = require('helmet');
require('dotenv').config();

const { sequelize } = require('./models');
const authRoutes = require('./routes/auth');
const propertyRoutes = require('./routes/properties');
const aiRoutes = require('./routes/ai');
const matchingRoutes = require('./routes/matching');

const app = express();

app.use(cors());
app.use(helmet());
app.use(express.json());
app.use(express.urlencoded({ extended: true }));

app.use('/api/auth', authRoutes);
app.use('/api/properties', propertyRoutes);
app.use('/api/ai', aiRoutes);
app.use('/api/matching', matchingRoutes);

app.get('/api/health', (req, res) => {
  res.json({ status: 'OK' });
});

const PORT = process.env.PORT || 3000;

async function start() {
  try {
    await sequelize.sync({ alter: true });
    console.log('Database synchronized');
    app.listen(PORT, () => {
      console.log('Server running on port ' + PORT);
    });
  } catch(e) {
    console.error(e);
    process.exit(1);
  }
}

start();
