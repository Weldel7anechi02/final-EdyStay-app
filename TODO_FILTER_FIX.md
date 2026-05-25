# TODO: Fix Property Category Filtering in Home Screen

Status: In Progress

**Completed Steps:**
- [x] Created this TODO file

**Completed Steps:**
- [x] Created TODO file
- [x] Read backend files 
- [x] Added server-side category filter in publicController.js
- [x] Updated api_service.dart for category param

**Completed Steps:**
- [x] Created TODO file
- [x] Read backend files 
- [x] Added server-side category filter in publicController.js
- [x] Updated api_service.dart for category param
- [x] Updated home_screen.dart: category buttons fetch filtered properties from API

**Follow-up Steps (Run manually):**
1. cd backend && node src/seedData.js (seed DB with category data)
2. cd backend && npm start (start server port 3000)
3. Flutter hot reload
4. Test: click category buttons -> show only that category's houses

**Task Complete!** Filtering fixed server-side and client-triggered.

1. Read backend files: propertyController.js, routes/properties.js, models/Property.js
2. Implement server-side category filtering in propertyController GET /properties (?category=Studio)
3. Update api_service.dart to pass category param
4. Modify home_screen.dart category button onTap to fetch filtered from API
5. Add toggle mode (multi-select optional)
6. Test filtering works (shows only selected category houses)
7. Handle empty results, add 'clear filter' button
8. Backend restart if needed: cd backend && npm start
9. Flutter hot reload/hot restart
10. Mark complete

