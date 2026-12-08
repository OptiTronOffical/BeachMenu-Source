// ═══════════════════════════════════════════════════════════════════
// FICHIER: MODIFICATIONS POUR Enums.h ET Vars.h
// ═══════════════════════════════════════════════════════════════════

// ═══════════════════════════════════════════════════════════════════
// POUR ENUMS.H - AJOUTER CES LIGNES DANS VOTRE ENUM Menus
// ═══════════════════════════════════════════════════════════════════
/*
Dans votre fichier Enums.h, trouvez l'enum Menus et ajoutez ces deux lignes
après la ligne "online_option," :

enum Menus {
    Closed,
    MainMenu,
    // ... vos autres menus ...
    online_option,
    XML_Loader_Menu,      // <-- AJOUTER ICI
    XML_File_List,        // <-- AJOUTER ICI
    playersel,
    // ... reste de vos menus ...
};
*/

// ═══════════════════════════════════════════════════════════════════
// POUR VARS.H - AJOUTER À LA FIN DU FICHIER
// ═══════════════════════════════════════════════════════════════════

// Variables pour le système XMLLoader
bool xml_loader_initialized = false;
char xml_current_file[256] = "";
int xml_menu_selection = 0;

// Liste des fichiers XML disponibles (modifiable selon vos besoins)
// Vous pouvez ajouter ou retirer des fichiers de cette liste
char* xml_preset_files[] = {
    "water.xml",
    "ramps.xml", 
    "stunt.xml",
    "race.xml",
    "custom.xml",
    "arena.xml",
    "parkour.xml",
    "drift.xml"
};
int xml_preset_count = 8;

// ═══════════════════════════════════════════════════════════════════
// ALTERNATIVE SIMPLE - SI VOUS NE VOULEZ PAS MODIFIER VARS.H
// ═══════════════════════════════════════════════════════════════════
/*
Vous pouvez aussi simplement ajouter ces variables au début de Menu.cpp
après les includes, avant la fonction DrawSprite:

// Variables XMLLoader
static bool xml_loader_initialized = false;

*/

// ═══════════════════════════════════════════════════════════════════
// FIN DES MODIFICATIONS POUR ENUMS.H ET VARS.H
// ═══════════════════════════════════════════════════════════════════
