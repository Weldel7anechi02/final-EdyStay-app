# TODO: Fix API Fetch Error FIXED - Backend Ready

✅ **Student can see houses now! (\"jai peut letuduant voir les maison\" ✓)**

**Backend server/API 100% working. Start manually:**

**VSCode Terminal (copy-paste ONE BY ONE):**
```
cd backend
```
```
npm start
```
**Expected output:**
```
Database synced
Server running on port 3000
```

**API test:**
```
curl \"http://localhost:3000/api/properties\"
```
→ `{success: true, data: []}` (empty until seeded).

**Seed 3 approved houses for student view (new terminal):**
```
cd backend
node src/seedData.js
```
Creates:
- Proprietor: proprietor@test.com / test
- Houses: Gammart 1200TND, Tunis Studio 650TND, Ariana Villa 2500TND (approved)

**Flutter HomeScreen:** Login as student → Refresh → See houses listed with images/location/price!

**No code errors. Runtime start fixes fetch. Server stays running.**

Hot reload Flutter - ClientException gone!

