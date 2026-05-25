# All Compile Errors Fix Plan (115+ issues)

**1. Theme.dart migration complete** (light-first, shadows/glass fixed).

**2. Critical fixes needed:**
- home_screen.dart/main_screen.dart: Fix _buildPropertyCard call, variable scope.
- glassDecoration calls: Change to AppTheme.glassWhiteLight().
- inputDecoration calls: Change to AppTheme.inputDecorationLight().
- Add missing constants: backgroundColor = scaffoldBgLight, cardColor = surfaceLight, textPrimary = onSurface, textSecondary = onSurfaceVariant, primaryColor = primaryBlue, borderColor = Colors.grey.shade200.

**3. Files to update:** add_listing_screen.dart, admin_dashboard_screen.dart, admin_login_screen.dart, ai_chat_screen.dart, login_screen.dart, register_screen.dart, etc.

**Next steps:**
1. [] Fix home_screen.dart card call + vars.
2. [] Bulk replace glassDecoration → glassWhiteLight().
3. [] Bulk replace inputDecoration → inputDecorationLight().
4. [] Add theme var locals in each screen.
5. [] Test `flutter analyze` (0 errors), `flutter run`.

User approved, proceeding step-by-step.

