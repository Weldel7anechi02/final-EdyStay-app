# Property Listing & Booking Fix Tracker

## Current Issues:
- No photos visible in home_screen / property_details_screen
- Reserve button mock only (no backend)
- Student booking flow

## Steps:

### 1. Fix Image Loading [✅ COMPLETE]
- lib/screene/home_screen.dart: NetworkImage with Asset fallback
- lib/screene/property_details_screen.dart: Use images[0], NetworkImage fallback
- Test: flutter r after backend npm start + seed

### 2. Update Models
- lib/models/models.dart: Add status, owner, images List<String>

### 3. Backend Booking
- backend/src/models/Reservation.js
- controllers/reservationController.js
- routes/reservations.js
- Add to index.js

### 4. Frontend Booking
- api_service.dart: createReservation
- property_details_screen.dart: Real API call on reserve

### 5. Test Full Flow
- Backend start/seed
- Student login → see houses with photos → details → reserve → success

### 6. Complete TODOs
- Mark all ✅
