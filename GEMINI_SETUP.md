# Configuration de Google Gemini et Meta Llama 3.1

## 📋 Résumé

L'application supporte maintenant deux assistants IA :
- **Google Gemini** - Modèle haute performance avec API officielle
- **Meta Llama 3.1** - Modèle open-source via Groq API (gratuit et rapide)

## 🔧 Instructions de mise en place

### 1. Configuration de Google Gemini

#### Obtenir une clé API Gemini

1. Accédez à [Google AI Studio](https://ai.google.dev)
2. Cliquez sur "Get API Key"
3. Créez une nouvelle clé API ou utilisez une existante
4. Copiez votre clé API

#### Configurer dans l'application

La clé est déjà pré-configurée dans `lib/config/api_keys.dart`.

Pour modifier la clé :
- Via l'interface : Ouvrez l'app → Chat IA → ⚙️ → Entrez votre clé Gemini
- Directement : Modifiez `lib/config/api_keys.dart` et changez `geminiApiKey`

### 2. Configuration de Meta Llama 3.1 (Groq)

Groq offre un **accès gratuit** à Llama 3.1 avec une excellente vitesse.

#### Obtenir une clé API Groq

1. Accédez à [Groq Console](https://console.groq.com)
2. Créez un compte gratuit ou connectez-vous
3. Allez dans "API keys"
4. Créez une nouvelle clé API
5. Copiez votre clé API

#### Configurer dans l'application

- Via l'interface : Ouvrez l'app → Chat IA → ⚙️ → Entrez votre clé Groq
- Directement : Modifiez `lib/config/api_keys.dart` et changez `groqApiKey`

### 3. Sélectionner le modèle actif

1. Ouvrez l'écran Chat IA
2. Cliquez sur ⚙️ (paramètres)
3. En haut, sélectionnez le modèle souhaité :
   - **Gemini** - Pour des réponses nuancées et long format
   - **Llama 3.1** - Pour des réponses rapides et efficaces

## 📁 Structure du projet

```
lib/
├── config/
│   └── api_keys.dart          ← Clés API (ignorée par Git)
├── services/
│   ├── gemini_service.dart    ← Service Gemini
│   └── llama_service.dart     ← Service Llama (Groq)
├── screene/
│   ├── ai_chat_screen.dart    ← Écran chat avec IA
│   └── gemini_config_screen.dart ← Configuration des modèles
└── providers/
    └── gemini_provider.dart   ← Gestion d'état des configurations
```

## 🔑 Modèles utilisés

### Gemini
- **Modèle** : `gemini-pro`
- **Fournisseur** : Google
- **Coût** : Gratuit (50 requêtes/jour), puis payant
- **Vitesse** : Moyenne
- **Qualité** : Excellente

### Llama 3.3 (Groq)
- **Modèle** : `llama-3.3-70b-versatile`
- **Fournisseur** : Groq (utilise les modèles de Meta)
- **Coût** : Gratuit (jusqu'à 30 à 60 requêtes/minute selon le plan)
- **Vitesse** : Très rapide (~50-100ms par requête)
- **Qualité** : Très bonne (amélioré par rapport à 3.1)

## ⚠️ Notes de sécurité

Les clés API sont stockées dans `lib/config/api_keys.dart` qui est **ignorée par Git** pour protéger vos données sensibles.

### Pour un déploiement en production :

1. **Ne commitez jamais vos clés API** dans Git
2. Utilisez des variables d'environnement ou un service de secrets
3. Considérez un backend qui fournit les clés API au client de manière sécurisée
4. Mettez en place une authentification utilisateur

### Exemple avec variables d'environnement (futur) :

```dart
// À implémenter ultérieurement
class ApiKeys {
  static String get geminiApiKey => 
    String.fromEnvironment('GEMINI_API_KEY');
  static String get groqApiKey => 
    String.fromEnvironment('GROQ_API_KEY');
}
```

## 🐛 Dépannage

| Erreur | Solution |
|--------|----------|
| "API key not valid" (Gemini) | Vérifiez la clé et l'accès à Google AI |
| "API key not valid" (Llama) | Vérifiez la clé Groq sur console.groq.com |
| "RESOURCE_EXHAUSTED" | Limite de requêtes atteinte - attendez |
| "Connection timeout" | Vérifiez votre connexion Internet |
| Le modèle ne change pas | Relancez l'application après avoir changé |

## 📚 Documentation officielle

- [Google Generative AI](https://ai.google.dev/docs)
- [Groq API Documentation](https://console.groq.com/docs)
- [Meta Llama](https://www.meta.com/llama/)

## 🚀 Comparaison rapide

```
┌─────────────────┬──────────────┬──────────────┐
│ Critère         │ Gemini       │ Llama (Groq) │
├─────────────────┼──────────────┼──────────────┤
│ Coût            │ Gratuit/    │ Gratuit/     │
│                 │ Payant      │ Payant       │
│ Vitesse         │ Moyenne     │ Très rapide  │
│ Qualité         │ Excellente  │ Très bonne   │
│ Limite gratuite │ 50 req/jour │ 30-60 req/mn │
│ Idéal pour      │ Usage léger │ Usage lourd  │
└─────────────────┴──────────────┴──────────────┘
```
