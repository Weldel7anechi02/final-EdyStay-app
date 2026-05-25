# Comment faire tourner le Dashboard Admin

## Étapes

### 1. Backend (Node.js)
```
cd backend
npm install  (si package.json présent)
npm start
```
**Note:** package-lock.json existe, package.json peut manquer. Utilisez `node src/index.js` si npm start échoue.

### 2. Seed Admin
```
cd backend
node src/seedAdmin.js
```
Admin: **admin@admin.com** / **admin123**

### 3. Flutter Frontend
```
flutter pub get
flutter run
```
Choisir **Chrome (2)** pour test rapide.

### 4. Accéder au Dashboard
- App → Login Admin
- admin@admin.com / admin123 → **Professional Admin Dashboard**
- Stats, charts, tables utilisateurs/propriétés.

**Backend API localhost:3000** (MongoDB requis si DB).

**Fichiers clés:**
- lib/screene/professional_admin_dashboard_screen.dart (Pro dashboard)
- lib/services/api_service.dart (Mocks)
- lib/widgets/chart_card.dart, data_table_card.dart

**Erreurs communes:**
- Backend: MongoDB connect.
- Flutter: flutter clean & pub get.

App prête!
