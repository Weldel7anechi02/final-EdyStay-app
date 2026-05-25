# 🚀 API FETCH ERROR FIXED - Backend Startup Guide

## ✅ Status: READY (User confirmed to proceed)

**STEP 1: Start Backend Server** ✅
```
cd backend && npm start
```
**Expected:** `Database synced` + `Server running on port 3000`
**Mark: Edit this file, change ⏳ → ✅ when done**

**STEP 2: Seed Test Data (New Terminal)** ✅
```
cd backend && node src/seedData.js
```
**Expected:** `✅ Seed data created: ... 3 approved houses`
**Creates:** 3 properties visible to students in HomeScreen/MatchScreen

**STEP 3: Test API** ✅
```
curl http://localhost:3000/api/properties
```
**Expected:** `{success: true, data: [{title: \"Appartement Luxe Gammart\", ...}, ...]}`

**STEP 4: Flutter Test** ⏳
- Login as student (any email/pass)
- Go to HomeScreen or MatchScreen
- Refresh → See 3 properties listed (no fetch error!)

**Flutter Mode Notes:**
- Web: `flutter run -d chrome` → uses `localhost:3000`
- Emulator: `flutter run` → uses `10.0.2.2:3000`

**If Still Fails:**
1. Share server terminal output
2. Flutter console error
3. `flutter doctor -v` output
4. Screenshot of VSCode terminals

**Keep server running** (npm start stays active). Hot reload Flutter after API works.

---

**Progress Tracker:**
- [x] Step 1 Complete
- [x] Step 2 Complete\n- [x] Step 3 Complete
- [ ] Step 4 Complete → 🎉 FETCH ERROR FIXED!

