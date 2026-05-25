# Gestion des Conversations Utilisateur

## 📋 Vue d'ensemble

L'application permet désormais à **chaque utilisateur authentifié** de stocker et gérer ses conversations avec les assistants IA (Gemini ou Llama 3.3).

### Fonctionnalités principales :

✅ **Conversations persistantes** - Chaque conversation est stockée dans Firestore
✅ **Historique par utilisateur** - Chaque utilisateur voit uniquement ses propres conversations
✅ **Multi-modèles** - Chaque conversation peut utiliser Gemini ou Llama
✅ **Gestion de l'historique** - Créer, consulter, sélectionner des conversations
✅ **Sauvegarde automatique** - Les messages sont sauvegardés automatiquement

---

## 🏗️ Architecture

### Modèles

**`ChatConversation`** - Représente une conversation avec :
- `id` : Identifiant unique
- `userId` : Email de l'utilisateur
- `title` : Titre de la conversation
- `messages` : Liste des messages
- `aiModel` : Modèle utilisé ('gemini' ou 'llama')
- `createdAt` / `updatedAt` : Timestamps

**`ChatMessageData`** - Un message avec :
- `id` : Identifiant unique
- `content` : Contenu du message
- `isUser` : Si c'est un message utilisateur
- `timestamp` : Date/heure du message

### Services

**`ChatHistoryService`** - Gestion Firestore :
- `getUserConversations()` - Charger toutes les conversations
- `getLastConversation()` - Dernière conversation
- `createConversation()` - Créer une nouvelle
- `addMessage()` - Ajouter un message
- `deleteConversation()` - Supprimer une conversation

### Providers

**`ChatHistoryProvider`** - État des conversations :
- Gère la liste des conversations
- Conversation actuelle sélectionnée
- Création et suppression de conversations
- Ajout de messages avec sauvegarde auto

### Écrans

**`AIChatScreen`** - Écran principal :
- Affichage des messages
- Envoi de messages
- Boutons : Historique (📜), Nouvelle conv (+), Paramètres (⚙️)

**`ChatHistoryScreen`** - Liste des conversations :
- Vue de toutes les conversations
- Sélection d'une conversation
- Affichage du nombre de messages et de la date

---

## 🔄 Flux de données

### Premier lancement (utilisateur connecté)

```
1. AIChatScreen.initState()
   ↓
2. Charger les conversations depuis Firestore (ChatHistoryService)
   ↓
3. Si conversations existent → charger la dernière
   Sinon → créer une nouvelle conversation
   ↓
4. Afficher les messages de la conversation sélectionnée
```

### Envoi d'un message

```
1. Utilisateur tape et envoie un message
   ↓
2. Message ajouté à la liste UI
   ↓
3. Requête IA (Gemini ou Llama)
   ↓
4. Réponse reçue et ajoutée à la liste UI
   ↓
5. SAVE: ChatHistoryProvider.addMessageToCurrentConversation()
   ↓
6. ChatHistoryService.addMessage() → Firestore
```

### Changement de conversation

```
1. Utilisateur clique sur "Historique" (📜)
   ↓
2. ChatHistoryScreen affiche la liste
   ↓
3. Utilisateur sélectionne une conversation
   ↓
4. _loadConversation() charge les messages
   ↓
5. ChatHistoryProvider.selectConversation()
   ↓
6. Messages affichés à l'écran
```

---

## 🗄️ Structure Firestore

```
chat_conversations/
├── {conversationId1}/
│   ├── id: "conv_abc123"
│   ├── userId: "user@example.com"
│   ├── userEmail: "user@example.com"
│   ├── title: "Chat du 14/4/2026"
│   ├── aiModel: "gemini"
│   ├── messages: [
│   │   {
│   │     id: "msg_1",
│   │     content: "Bonjour l'IA!",
│   │     isUser: true,
│   │     timestamp: 2026-04-14T10:30:00Z
│   │   },
│   │   {
│   │     id: "msg_2",
│   │     content: "Bonjour! Comment puis-je t'aider?",
│   │     isUser: false,
│   │     timestamp: 2026-04-14T10:30:05Z
│   │   }
│   │ ]
│   ├── createdAt: 2026-04-14T10:30:00Z
│   └── updatedAt: 2026-04-14T10:35:00Z
│
└── {conversationId2}/
    └── ...
```

---

## 👤 Utilisateurs anonymes vs authentifiés

### Utilisateurs anonymes (mode invité)

- ❌ Pas d'historique sauvegardé
- ❌ Pas d'accès au bouton "Historique"
- ❌ Pas d'accès au bouton "Nouvelle conversation"
- ✅ Peuvent discuter avec l'IA pendant la session
- ℹ️ Données perdues à la fin de la session

### Utilisateurs authentifiés

- ✅ Historique sauvegardé dans Firestore
- ✅ Accès à toutes les conversations précédentes
- ✅ Peuvent créer de nouvelles conversations
- ✅ Sélection entre Gemini et Llama par conversation
- ✅ Sauvegarde automatique des messages

---

## 🔐 Sécurité et Confidentialité

### Règles Firestore recommandées

```firestore
match /chat_conversations/{conversationId} {
  allow read, write: if request.auth.uid != null 
    && resource.data.userId == request.auth.token.email;
  
  allow create: if request.auth.uid != null 
    && request.resource.data.userId == request.auth.token.email;
}
```

### Points clés

- Les conversations sont associées à l'email utilisateur
- Seul l'utilisateur peut lire/modifier ses conversations
- Les données sont chiffrées en transit (HTTPS)
- Firestore impose l'authentification

---

## 📊 Cas d'usage

### 1. Utilisateur crée une première conversation

```dart
1. Lance l'app et se connecte
2. Va au Chat IA
3. Système crée automatiquement une conversation
4. Utilisateur chatte avec l'IA
5. Messages sauvegardés en temps réel
```

### 2. Utilisateur consulte l'historique

```dart
1. Clique sur 📜 "Historique"
2. Voit toutes ses conversations passées
3. Sélectionne une ancienne conversation
4. Messages chargés et affichés
```

### 3. Utilisateur crée une nouvelle conversation

```dart
1. Clique sur + "Nouvelle conversation"
2. Nouvelle conversation créée
3. Messages précédents effacés de l'UI
4. Nouveau message de bienvenue affiché
5. Prêt pour une nouvelle discussion
```

### 4. Utilisateur change de modèle IA

```dart
1. À tout moment, ouvre Paramètres (⚙️)
2. Sélectionne Gemini ou Llama
3. La conversation actuelle utilise le nouveau modèle
4. Chaque nouvelle conversation enregistre le modèle choisi
```

---

## 🔧 Intégration au projet

### Imports nécessaires

```dart
import 'package:firstapp/models/chat_conversation.dart';
import 'package:firstapp/services/chat_history_service.dart';
import 'package:firstapp/providers/chat_history_provider.dart';
import 'package:firstapp/screene/chat_history_screen.dart';
```

### Utilisation dans les Providers

```dart
// Dans main.dart, ChatHistoryProvider est déjà ajouté
ChangeNotifierProvider(create: (context) => ChatHistoryProvider()),
```

---

## 📈 Améliorations futures

- [ ] Recherche dans l'historique des conversations
- [ ] Export des conversations (PDF, texte)
- [ ] Partage de conversations avec d'autres utilisateurs
- [ ] Suppression en masse des anciennes conversations
- [ ] Tags/catégories pour les conversations
- [ ] Notes personnelles dans les conversations
- [ ] Voir l'utilisation des tokens par conversation
- [ ] Statistiques d'utilisation (temps, modèle préféré, etc.)

---

## 🆘 Dépannage

| Problème | Solution |
|----------|----------|
| Conversation non sauvegardée | Vérifier la connexion Internet et l'authentification Firebase |
| Historique vide | Supprimer l'app et relancer, ou vérifier les permissions Firestore |
| Ancien message dans nouvelle conv | Actualiser l'app ou chercher le bug dans _loadConversation() |
| Lenteur lors du chargement | Vérifier que l'indexation Firestore est bien faite |

