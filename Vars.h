// ============================================
// BEACH MENU - VARS.H FIXED
// Bugs corrigés, noms originaux gardés
// ============================================

#pragma once

// ============================================
// FORWARD DECLARATIONS (duplications virées)
// ============================================
void DumpAllNativesComplete();
void DumpCrossmapFormat();
void DumpAllNatives8000();
static int flip;
// ============================================
// CONSTANTES
// ============================================
#define MAX_PRESET_MESSAGES 20
#define CHAT_EVENT_ID 0xBEAC0001
#define PRESET_PER_PAGE 8
#define BROADCAST_TEST_COUNT 12
#define PlayersSessionForLoop for(int i = 0; i < 32; i++)
#define PARADISE_REFRESH_INTERVAL 300

// ============================================
// NETWORK CHAT PRESETS
// ============================================
struct PresetMessage {
    char text[128];
    int r, g, b;
};

PresetMessage presetMessages[MAX_PRESET_MESSAGES] = {
    {"Salut !", 0, 255, 0},
    {"GG bro", 255, 255, 0},
    {"On race ?", 0, 255, 255},
    {"Viens ici", 255, 165, 0},
    {"Attends moi", 255, 0, 255},
    {"Je suis la", 0, 255, 0},
    {"LOL", 255, 255, 0},
    {"Nice car", 255, 0, 0},
    {"Follow me", 0, 255, 255},
    {"Bye", 255, 0, 0},
    {"Bravo", 0, 255, 0},
    {"Merci", 255, 255, 255},
    {"Desolé", 255, 100, 100},
    {"Vas-y", 0, 255, 0},
    {"Stop", 255, 0, 0},
    {"Help", 255, 165, 0},
    {"OK", 0, 255, 0},
    {"Non", 255, 0, 0},
    {"Oui", 0, 255, 0},
    {"WTF", 255, 0, 255}
};

int selectedPresetMessage = 0;
int presetMessagePage = 0;
bool sendingNetworkMessage = false;

// ============================================
// NETWORK CHAT STRUCTURES
// ============================================
struct NetworkChatData {
    int playerId;
    int messageId;
    int timestamp;
    bool processed;
};

NetworkChatData networkChatQueue[32];
int networkChatQueueCount = 0;

struct NetworkChatBroadcast {
    int senderId;
    int messageId;
    int timestamp;
    char customText[128];
    int colorR, colorG, colorB;
    bool isActive;
};

NetworkChatBroadcast localChatData;
NetworkChatBroadcast remoteChatData[32];
int lastProcessedTimestamp[32];
bool chatNetworkInitialized = false;

// ============================================
// NATIVE TESTING
// ============================================
bool nativeTesterActive = false;
int nativeTestResults[50];
int nativeTestCount = 0;
char nativeTestMessages[50][256];

const unsigned long long BROADCAST_TEST_HASHES[] = {
    0x4D02279C83BE69FE,
    0x4BCCF5A0,
    0xFAFC23AE,
    0x71B74D2D,
    0x635423D55CA84FC7,
    0x5D10B3795F3FC886,
    0x4451DF6614D33468,
    0x76B203FAA65AB960,
    0x57A3BDDAD8E5AA0A,
    0x0C1F7D49C39D2289,
    0x9D40DF90FAD26098,
    0x4DCDF15F5B88C814,
};

const char* BROADCAST_TEST_NAMES[] = {
    "GET_PLAYER_BROADCAST_DATA",
    "GET_BROADCAST_DATA_ALT",
    "SYNC_PLAYER_DATA",
    "HAS_PLAYER_DATA",
    "GET_NUM_BROADCAST_VARS",
    "HAS_RECEIVED_BROADCAST",
    "GET_BROADCAST_DATA_PTR",
    "GET_PLAYER_INDEX",
    "IS_PLAYER_CONNECTED",
    "IS_PLAYER_TALKING",
    "GET_PLAYER_LOUDNESS",
    "GET_PLAYER_VEHICLE",
};

// ============================================
// MENU SYSTEM
// ============================================
int TitleColor = 1;
int BannersColor = 1;
int BackgroundColor = 1;
int ScrollerColor = 1;
int TitleFont = 6;
int OptionsFont = 0;
int maxTimerCount;
int timer = 0;
int frameCount = 0;
int TextTimer = 0;
int CreditTextTimer = 0;
int lastButtonPress = 0;
int buttonPressDelay = 200;
int NumMenu = 0;
int NumMenuLevel;
int lastNumMenu[20];
int lastOption[20];
int currentOption;
int optionCount;
int buttonID;
int maxOptions = 25;
int player_count = 0;
int timerScrollSpeed;
int nosButtonPress = 0;
int nosbuttonPressDelay = 1000;
int Static_67;

float CenterDraw = 0.26f;
float Menu_X = 0.758;
float Title_X = 0.6350;
float Cunt = 0.648;

bool PressX = false;
bool rightPress = false;
bool leftPress = false;
bool fastRPress = false;
bool fastLPress = false;
bool WhiteColor;
bool WhiteColor_toggle;
bool SelectedItem;
bool testT;

char tolowerBufferrr[255];
char* charsettt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
char* charsettt_l = "abcdefghijklmnopqrstuvwxyz";
char* InfoText;
char* CreditText = " ";

// ============================================
// PLAYER FEATURES
// ============================================
bool init;
bool LevelWanted;
bool ClearWanted;
bool runspeed;
bool SuperJump;
bool superswim;
bool Explosivemelee;
bool INFAmmo;
bool FireAmmo;
bool EXBullets;
bool nightvision;
bool thermalvision;
bool forcegun;
bool Forcefield;
bool Invinsibility;
bool Invisibility;
bool FreezePos;
int vehicle;
int modelVeh;
bool CreateVeh;
bool xInstruction;
bool selfoption[50];

// ============================================
// VEHICLE FEATURES
// ============================================
bool VehTuning;
bool GodModeVeh;
bool weaponsVeh;
bool VehHydrolics;
bool VehTurbo;
bool VehSuperJump;
bool NosBinds;
bool TorqueMultiplier;
bool remove_speed_limit;
bool Brawler;
bool driftmode;
bool driveunderwater;
bool driveonwater;
bool VehInvisible;
bool flycar;
bool maxdrivingability;
int Vehrepear = 0;
bool VehScorched;
bool VehFreeze;
bool gravityveh;
bool vehlaunch;
bool vehphoneexplosive;
bool vehhigher;
bool vehcombat;
bool Vehalarm;
bool Vehalarmplayer;
bool featureVehLocks;
int ownedvehlocked = false;
bool StartVehalarm;
bool featureVehParachute;
bool featureVehsiren;
bool VehSideFlip;
bool VehFrontFlip;
bool VehBackFlip;
bool indicatorleft = false;
bool indicatorright = false;

// ============================================
// VEHICLE WEAPONS
// ============================================
bool VehicleWeapons;
bool VehicleWeapons2;
bool VehicleWeapons3;
bool Damageweapons;
bool VehicleWeaponsBool = false;
bool WeaponsLaser = false;
bool UnlimitedRocketBoost;
int VehicleWeapons_LastTick = 0;
bool VehicleWeapons_TankRounds = true;
bool VehicleWeapons_VehicleRockets = true;
bool VehicleWeapons_Fireworks = true;
bool VehicleWeapons_DrawLaser = true;
static bool SelectedVehWeapon[20], StoredSelectedVehWeapon[20];
bool vehWeaponsCheck = 0;

// ============================================
// DISPLAY
// ============================================
bool drawFPS;
bool SpeedoMeter;
bool SpeedometerSkin;
float menuPos = 0, OptionY;

// ============================================
// SPECIAL MODES
// ============================================
bool BigfootMode;
int bigfoot = 0;
bool BigfootModebis = false;
bool ZombieMode;
int zombie = 0;
bool ZombieModebis = false;
bool AlienMode;
int alien = 0;
bool GhostCarMode = false;
bool FireCarMode = false;
bool GangModebis = false;
bool ghostModebis = false;
bool Ghost_Rider;
bool DragonMode;
bool DragonMode2;
bool DragonMode3;

// ============================================
// HOSTILE SPAWNS
// ============================================
bool hostiletankmod = false;
bool hostilehydramod = false;
bool hostilesavagemod = false;
bool hostileinsurgentmod = false;
bool hostilevalkyriemod = false;
bool deleteallHostile;

// ============================================
// WORLD / ENVIRONMENT
// ============================================
float zz;
int LoadOrUnloadMPData = 0;
bool blackout;
bool slowmotion;
bool watergod;
bool Killnearbypeds = false;
bool notraffic;
bool trafficdensity;
bool snow;
bool SuperBrakes;
float _globalSnowFXIntensity;
bool SNOWROAD;
bool loadperico2;
bool Fullmap;
bool rmWater;
bool Removewater;
bool Tsunamiwater;
bool Normalwater;
bool partWater;
unsigned long long RemovePointer;
unsigned long long TsunamiPointer;
unsigned long long NormalPointer;
bool pauseclock;
bool isTimeFrozen;

// ============================================
// WEAPONS
// ============================================
bool OneHitKill;
bool OneHitKillWasEnabled = false;
bool airstrikegun;
bool gunbang;
bool gunbang1;
bool gunbang2;
bool gunbang3;
bool moneygun;
bool pedgun;
bool watergun;
bool CloneGun;
bool DeleteEntityGun;
bool shrinkgun;
bool rapidfire;
bool gustfire;
bool explosiveAmmo;
bool ammoSpeed;
bool autoshoot;
bool switchgun;
bool DeleteGodmod;

// ============================================
// ONLINE
// ============================================
bool keyboardActive = false;
int keyboardAction;
int AddMoney = 1000000000;
bool FreeShopping = false;
bool AddOnlineCar;

// ============================================
// PLAYER ESP / COMBAT
// ============================================
bool PlayerESP;
bool Triggerbot;
bool IsCopPed = false;
bool IsCombatPed = false;
bool handcuff;

// ============================================
// PLAYER MISC
// ============================================
bool SuperCheck;
bool flash;
bool ninjajump;
bool set_ped_no_ragdoll_on;
bool noragdollplayer;
bool SuperMan;
bool super_check;
bool Nocliploop;
bool HandTrails = false;
bool JumpAroundMode;
bool superboost;

// ============================================
// MESSAGES
// ============================================
bool featureBigMPMessge;
int SFBigMPMessage;
int featureTimeMPMessage = 0;
int _BigMPMessagetime = 0;
char* BigMPMessagemgs;
char* BigMPMessagedesc;
bool firstopenmenu = false;

// ============================================
// NPC SPAWNER
// ============================================
int GuardModel, guard;
bool CreateGuard;
int GuardModel2, guard2;
bool CreateGuard2;
int Agroup;
int Bgroup;
int test;
int test1;
int guards;
int animals;
int animalped[6];
int Dog = 0;
int OutEntity = 0;
bool AnimalAttack;
bool EnableDogAttack;
bool DogAttack;
int modelanimal, animal;
bool CreateDog;
bool RandomComponents;
bool GodModeG;
bool GodModeCG;
bool ChangeModel;
char* MODEL_STRING;
bool UseComponent;
int attach = 0;
int attach2 = 0;
int Closest;

// ============================================
// OBJECT SPAWNER
// ============================================
bool ObjectSlotUsed[2048];
Object ObjectSlots[2048];
char* ObjectSlotsName[2048];
int ObjectSpawnerslots = 2048;
bool deleteall;
bool deleteallramp;
int Entityout;

// ============================================
// ANIMATIONS
// ============================================
int AnimsCat = 1;
int AnimsChop = 1;
int AnimsMonkey = 1;
int AnimsPug = 1;
int AnimsRabbit = 1;
int LayDown = 1;
int NerLayDown = 1;
int AnimsBgDance = 1;
int AnimsBgStripper = 1;
int AnimsBgWave = 1;
int AnimsBgWalk = 1;
int AnimationsWalk = 1;
int NerAnimationsWalk = 1;
bool BgAniamtions;
bool AnAniamtions;
char* animdictbg;
char* animidbg;
char* animdictAn;
char* animidAn;
int AnimType;
int AnimTypeAn;
bool Movement;
char* MOVEMENT;
bool StartAnim;
int MovePed;
int MovePed1;
int MovePed2;
int AnimPed;
int AnimTypeMe = 1;
char* ANIM_STRING;
char* ANIMID_STRING;
int StripperDances = 1;
int NerStripperDances = 1;
int TapDanceing = 1;
int NerTapDanceing = 1;
int MiscAnimations = 1;
int NerMiscAnimations = 1;
int Workouts = 1;
int NerWorkouts = 1;
int SettingAnimations = 1;
int NerSettingAnimations = 1;

// ============================================
// TELEPORT
// ============================================
bool TeleportWPLoop;
bool TeleportplayerLoop;
bool TeleportplayerTome;
bool ContinueWP;
int selectedPlayerTp;
bool AutoTeleportWPLoop;
int _x = 1000000000;
int _y = 1000000000;
int _z = 1000000000;

// ============================================
// PROTECTIONS
// ============================================
bool PROTECTION;
bool DisableRestrictedZones;
bool airdeff;
bool saveingarage;
bool SnowAddresses = false;
bool ProtectionAddresses = false;
bool Addressesfound = false;
bool FPSPATCH;
bool fpsenable;
bool FPSBYPASS;
bool NoIdleKick = false;
bool trap_cage_enabled = false;
bool xml_loader_initialized;
bool showDebug = false;

// ============================================
// NITRO SYSTEM (TYPE CORRIGÉ)
// ============================================
char* MapType = "SP";
char* exhaustName = "exhaust";
int nitro_duration = 5000;  // FIXED: était bool avant
bool nitrotime = true;
int durationMod = 1000;
int nitro_power = 2000;
long long rechargeMod = 99999999999LL;  // FIXED: int overflow, maintenant long long
bool unlockBias;
bool trytofind;
bool nitroor;

// ============================================
// VEHICLE EFFECTS
// ============================================
int NeonNum = 0;
bool FlashNeon;
bool MTaxiCreated = 0;

// ============================================
// CUSTOM PLATE
// ============================================
bool g_inPlateMenu = false;
char g_customPlateInput[9] = "BEACH   ";
int g_currentCharIndex = 0;
bool g_waitingForKeyboard = false;
int g_keyboardStatus = 0;

// ============================================
// FPS COUNTER
// ============================================
float fps_posX = 0.92f;
float fps_posY = 0.02f;
float fps_scale = 0.35f;
int fps_r = 0;
int fps_g = 255;
int fps_b = 0;
int fps_a = 255;
bool fps_show_avg;

int v_ctime = 0, v_frames = 0, v_prevtime = 0, v_prevframes = 0, g_fps = 60, g_prevfps = 60, v_max = 120;

int getFPS() {
    v_ctime = GET_GAME_TIMER();
    v_frames = GET_FRAME_COUNT();
    
    if ((v_ctime - v_prevtime) >= 1000) {
        int frameDiff = v_frames - v_prevframes;
        
        if (frameDiff > 0 && frameDiff <= v_max) {
            g_prevfps = g_fps;
            g_fps = frameDiff;
        } else {
            g_fps = g_prevfps;
        }
        
        v_prevtime = v_ctime;
        v_prevframes = v_frames;
    }
    
    return g_fps;
}

// ============================================
// CHAT SYSTEM
// ============================================
bool chatEnabled = false;
bool chatVisible = false;
int chatMaxMessages = 10;
float chatPosX = 0.01f;
float chatPosY = 0.40f;
float chatScale = 0.35f;
int chatDisplayTime = 8000;

int chat_bg_r = 0;
int chat_bg_g = 0;
int chat_bg_b = 0;
int chat_bg_a = 150;
int chat_text_r = 255;
int chat_text_g = 255;
int chat_text_b = 255;
int chat_text_a = 255;

bool chatInputActive = false;
char chatInputBuffer[256] = "";
int chatInputMaxLength = 128;

struct ChatMessage {
    char text[256];
    char author[64];
    int timestamp;
    int r, g, b, a;
};

ChatMessage chatMessages[50];
int chatMessageCount = 0;
int chatCurrentIndex = 0;
bool chatWaitingForKeyboard = false;
int chatKeyboardStatus = 0;
bool chatMenuOpen = false;
int chatMenuSelected = 0;
int chatMenuPage = 0;

// ============================================
// PARADISE CHAT
// ============================================
bool paradiseChatEnabled = true;
char paradisePSNName[64] = "";
int paradiseRefreshTimer = 0;
bool psnDetected = false;
bool paradiseSending = false;