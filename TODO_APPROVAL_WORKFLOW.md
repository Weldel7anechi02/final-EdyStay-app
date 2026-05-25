# Property Approval Workflow Implementation TODO

## Steps:

1. **[DONE] Check/create backend controllers**: Created propertyController.js, adminController.js.
2. **[DONE] Implement backend endpoints**: POST /properties, GET /admin/properties/pending, PUT /admin/properties/:id/approve/reject.
3. **[DONE] Update routes**: Created properties.js, admin.js with auth roles.
4. **[DONE] Frontend owner submit**: Updated lib/screene/add_listing_screen.dart with ApiService.createProperty, role check, pending message.
5. **[DONE] Frontend public view**: Updated lib/screene/home_screen.dart to fetch approved properties via API, loading, refresh, filter.

6. **[PENDING] Admin dashboard real data**: Update lib/screene/admin_dashboard_screen.dart and api_service getAdminDashboard.
7. **[PENDING] Test full workflow**: Proprietor create -> admin approve -> visible in home.
8. **[PENDING] Optional**: Add proprietor screen for their listings status, basic notifications.

**Status Legend**: [PENDING] | [DONE]
