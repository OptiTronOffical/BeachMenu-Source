#include <fstream>
#include <sstream>
#define CONFIG_PATH "/data/bluesphere/BeachConf.ini"

// DÃ©clarations extern pour les variables FPS (dÃ©finies dans Vars.h)
extern float fps_posX;
extern float fps_posY;
extern float fps_scale;
extern int fps_r;
extern int fps_g;
extern int fps_b;
extern int fps_a;
extern bool fps_show_avg;

int SelClrR = 0;
int SelClrG = 180;
int SelClrB = 255;
int scalex_ = 0;
int scaley_ = 0;
int SRL_R = 0;
int SRL_G = 180;
int SRL_B = 255;
int BKG_R = 25;
int BKG_G = 25;
int BKG_B = 35;
int TITLE_R = 255;
int TITLE_G = 255;
int TITLE_B = 255;
int BannerR = 15;
int BannerG = 15;
int BannerB = 25;
static bool config_loaded = false;
void BannerR1(){
	 for(int i=0;i<=255;i++) {	 
	 if(BannerR == i){PRINT("Given", 2000);}
   }
}
void BannerG1(){
	 for(int i=0;i<=255;i++) {	 
	 if(BannerG == i){PRINT("Given", 2000);}
   }
}
void BannerB1(){
	 for(int i=0;i<=255;i++) {	 
	 if(BannerB == i){PRINT("Given", 2000);}
   }
}
void TITLE_R1(){
	 for(int i=0;i<=255;i++) {	 
	 if(TITLE_R == i){PRINT("Given", 2000);}
   }
}
void TITLE_G1(){
	 for(int i=0;i<=255;i++) {	 
	 if(TITLE_G == i){PRINT("Given", 2000);}
   }
}
void TITLE_B1(){
	 for(int i=0;i<=255;i++) {	 
	 if(TITLE_B == i){PRINT("Given", 2000);}
   }
}
void SRL_R1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SRL_R == i){PRINT("Given", 2000);}
   }
}
void SRL_G1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SRL_G == i){PRINT("Given", 2000);}
   }
}
void SRL_B1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SRL_B == i){PRINT("Given", 2000);}
   }
}
void SelClrR1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SelClrR == i){PRINT("Given", 2000);}
   }
}
void SelClrG1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SelClrG == i){PRINT("Given", 2000);}
   }
}
void SelClrB1(){
	 for(int i=0;i<=255;i++) {	 
	 if(SelClrB == i){PRINT("Given", 2000);}
   }
}

void LoadConfig() {
    if (config_loaded) return;
    std::ifstream file(CONFIG_PATH);
    if (!file.is_open()) {
        config_loaded = true;
        return;
    }
    std::string line, key;   
    while (std::getline(file, line)) {
        std::istringstream iss(line);
        if (line.empty() || line[0] == ';' || line[0] == '#') continue;
        iss >> key;
        if (key.empty()) continue;
        
        // Gestion des couleurs (int)
        if (key == "BKG_R" || key == "BKG_G" || key == "BKG_B" || key == "SelClrR" || key == "SelClrG" || key == "SelClrB" || 
            key == "SRL_R" || key == "SRL_G" || key == "SRL_B" || key == "TITLE_R" || key == "TITLE_G" || key == "TITLE_B" || 
            key == "BannerR" || key == "BannerG" || key == "BannerB" ||
            key == "fps_r" || key == "fps_g" || key == "fps_b" || key == "fps_a") {
            int value;
            if (iss.ignore(3) >> value) {
                if (key == "BKG_R") BKG_R = value;
                else if (key == "BKG_G") BKG_G = value;
                else if (key == "BKG_B") BKG_B = value;
                else if (key == "SelClrR") SelClrR = value;
                else if (key == "SelClrG") SelClrG = value;
                else if (key == "SelClrB") SelClrB = value;            
                else if (key == "SRL_R") SRL_R = value;
                else if (key == "SRL_G") SRL_G = value;
                else if (key == "SRL_B") SRL_B = value;            
                else if (key == "TITLE_R") TITLE_R = value;
                else if (key == "TITLE_G") TITLE_G = value;
                else if (key == "TITLE_B") TITLE_B = value;
                else if (key == "BannerR") BannerR = value;
                else if (key == "BannerG") BannerG = value;
                else if (key == "BannerB") BannerB = value;
                else if (key == "fps_r") fps_r = value;
                else if (key == "fps_g") fps_g = value;
                else if (key == "fps_b") fps_b = value;
                else if (key == "fps_a") fps_a = value;
            }
        }
        // Gestion des float (FPS counter position/scale depuis Vars.h)
        else if (key == "fps_posX" || key == "fps_posY" || key == "fps_scale") {
            std::string value_str;
            if (iss.ignore(3) >> value_str) {
                float value = std::stof(value_str);
                if (key == "fps_posX") fps_posX = value;
                else if (key == "fps_posY") fps_posY = value;
                else if (key == "fps_scale") fps_scale = value;
            }
        } else {
            // Gestion des booléens
            std::string value_str;
            if (iss.ignore(3) >> value_str) {
                bool value = (value_str == "true" || value_str == "1" || value_str == "True");
                
                // Booléens existants
                if (key == "Invinsibility") Invinsibility = value;
                else if (key == "selfoption[16]") selfoption[16] = value;
                else if (key == "runspeed") runspeed = value;
                else if (key == "SuperJump") SuperJump = value;
                else if (key == "SuperMan") SuperMan = value;
                else if (key == "rapidfire") rapidfire = value;
                else if (key == "selfoption[10]") selfoption[10] = value;  
                else if (key == "INFAmmo") INFAmmo = value;
                else if (key == "SpeedometerSkin") SpeedometerSkin = value;
                else if (key == "GodModeVeh") GodModeVeh = value;
                else if (key == "drawFPS") drawFPS = value;
                else if (key == "fps_show_avg") fps_show_avg = value;
                
                // Tous les autres booléens de Vars.h
                else if (key == "LevelWanted") LevelWanted = value;
                else if (key == "ClearWanted") ClearWanted = value;
                else if (key == "superswim") superswim = value;
                else if (key == "Explosivemelee") Explosivemelee = value;
                else if (key == "FireAmmo") FireAmmo = value;
                else if (key == "EXBullets") EXBullets = value;
                else if (key == "nightvision") nightvision = value;
                else if (key == "thermalvision") thermalvision = value;
                else if (key == "forcegun") forcegun = value;
                else if (key == "Forcefield") Forcefield = value;
                else if (key == "Invisibility") Invisibility = value;
                else if (key == "FreezePos") FreezePos = value;
                else if (key == "VehTuning") VehTuning = value;
                else if (key == "weaponsVeh") weaponsVeh = value;
                else if (key == "VehHydrolics") VehHydrolics = value;
                else if (key == "VehTurbo") VehTurbo = value;
                else if (key == "VehSuperJump") VehSuperJump = value;
                else if (key == "NosBinds") NosBinds = value;
                else if (key == "TorqueMultiplier") TorqueMultiplier = value;
                else if (key == "remove_speed_limit") remove_speed_limit = value;
                else if (key == "Brawler") Brawler = value;
                else if (key == "driftmode") driftmode = value;
                else if (key == "driveunderwater") driveunderwater = value;
                else if (key == "driveonwater") driveonwater = value;
                else if (key == "VehInvisible") VehInvisible = value;
                else if (key == "flycar") flycar = value;
                else if (key == "maxdrivingability") maxdrivingability = value;
                else if (key == "BigfootMode") BigfootMode = value;
                else if (key == "ZombieMode") ZombieMode = value;
                else if (key == "AlienMode") AlienMode = value;
                else if (key == "blackout") blackout = value;
                else if (key == "slowmotion") slowmotion = value;
                else if (key == "watergod") watergod = value;
                else if (key == "Killnearbypeds") Killnearbypeds = value;
                else if (key == "notraffic") notraffic = value;
                else if (key == "trafficdensity") trafficdensity = value;
                else if (key == "indicatorleft") indicatorleft = value;
                else if (key == "indicatorright") indicatorright = value;
                else if (key == "IsCopPed") IsCopPed = value;
                else if (key == "handcuff") handcuff = value;
                else if (key == "autoshoot") autoshoot = value;
                else if (key == "switchgun") switchgun = value;
                else if (key == "IsCombatPed") IsCombatPed = value;
                else if (key == "SuperCheck") SuperCheck = value;
                else if (key == "flash") flash = value;
                else if (key == "ninjajump") ninjajump = value;
                else if (key == "set_ped_no_ragdoll_on") set_ped_no_ragdoll_on = value;
                else if (key == "CreateGuard") CreateGuard = value;
                else if (key == "CreateGuard2") CreateGuard2 = value;
                else if (key == "AnimalAttack") AnimalAttack = value;
                else if (key == "EnableDogAttack") EnableDogAttack = value;
                else if (key == "DogAttack") DogAttack = value;
                else if (key == "CreateDog") CreateDog = value;
                else if (key == "RandomComponents") RandomComponents = value;
                else if (key == "GodModeG") GodModeG = value;
                else if (key == "GodModeCG") GodModeCG = value;
                else if (key == "airstrikegun") airstrikegun = value;
                else if (key == "gunbang") gunbang = value;
                else if (key == "gunbang1") gunbang1 = value;
                else if (key == "gunbang2") gunbang2 = value;
                else if (key == "gunbang3") gunbang3 = value;
                else if (key == "moneygun") moneygun = value;
                else if (key == "pedgun") pedgun = value;
                else if (key == "watergun") watergun = value;
                else if (key == "JumpAroundMode") JumpAroundMode = value;
                else if (key == "PlayerESP") PlayerESP = value;
                else if (key == "Triggerbot") Triggerbot = value;
                else if (key == "vehWeaponsCheck") vehWeaponsCheck = value;
                else if (key == "UnlimitedRocketBoost") UnlimitedRocketBoost = value;
                else if (key == "VehicleWeapons_TankRounds") VehicleWeapons_TankRounds = value;
                else if (key == "VehicleWeapons_VehicleRockets") VehicleWeapons_VehicleRockets = value;
                else if (key == "VehicleWeapons_Fireworks") VehicleWeapons_Fireworks = value;
                else if (key == "VehicleWeapons_DrawLaser") VehicleWeapons_DrawLaser = value;
                else if (key == "VehicleWeaponsBool") VehicleWeaponsBool = value;
                else if (key == "VehicleWeapons") VehicleWeapons = value;
                else if (key == "WeaponsLaser") WeaponsLaser = value;
                else if (key == "OneHitKill") OneHitKill = value;
                else if (key == "OneHitKillWasEnabled") OneHitKillWasEnabled = value;
                else if (key == "superboost") superboost = value;
                else if (key == "unlockBias") unlockBias = value;
                else if (key == "snow") snow = value;
                else if (key == "SuperBrakes") SuperBrakes = value;
                else if (key == "SNOWROAD") SNOWROAD = value;
                else if (key == "fpsenable") fpsenable = value;
                else if (key == "loadperico2") loadperico2 = value;
                else if (key == "CloneGun") CloneGun = value;
                else if (key == "Fullmap") Fullmap = value;
                else if (key == "rmWater") rmWater = value;
                else if (key == "Removewater") Removewater = value;
                else if (key == "Tsunamiwater") Tsunamiwater = value;
                else if (key == "Normalwater") Normalwater = value;
                else if (key == "partWater") partWater = value;
                else if (key == "Ghost_Rider") Ghost_Rider = value;
                else if (key == "DragonMode") DragonMode = value;
                else if (key == "DragonMode2") DragonMode2 = value;
                else if (key == "DragonMode3") DragonMode3 = value;
                else if (key == "noragdollplayer") noragdollplayer = value;
                else if (key == "BgAniamtions") BgAniamtions = value;
                else if (key == "AnAniamtions") AnAniamtions = value;
                else if (key == "Movement") Movement = value;
                else if (key == "StartAnim") StartAnim = value;
                else if (key == "Vehalarm") Vehalarm = value;
                else if (key == "Vehalarmplayer") Vehalarmplayer = value;
                else if (key == "StartVehalarm") StartVehalarm = value;
                else if (key == "VehicleWeapons2") VehicleWeapons2 = value;
                else if (key == "VehicleWeapons3") VehicleWeapons3 = value;
                else if (key == "Damageweapons") Damageweapons = value;
                else if (key == "VehSideFlip") VehSideFlip = value;
                else if (key == "VehFrontFlip") VehFrontFlip = value;
                else if (key == "VehBackFlip") VehBackFlip = value;
                else if (key == "AutoTeleportWPLoop") AutoTeleportWPLoop = value;
                else if (key == "DisableRestrictedZones") DisableRestrictedZones = value;
                else if (key == "ammoSpeed") ammoSpeed = value;
                else if (key == "airdeff") airdeff = value;
                else if (key == "DeleteEntityGun") DeleteEntityGun = value;
                else if (key == "DeleteGodmod") DeleteGodmod = value;
                else if (key == "saveingarage") saveingarage = value;
                else if (key == "deleteallramp") deleteallramp = value;
                else if (key == "gustfire") gustfire = value;
                else if (key == "shrinkgun") shrinkgun = value;
                else if (key == "isTimeFrozen") isTimeFrozen = value;
                else if (key == "super_check") super_check = value;
                else if (key == "VehScorched") VehScorched = value;
                else if (key == "VehFreeze") VehFreeze = value;
                else if (key == "gravityveh") gravityveh = value;
                else if (key == "vehlaunch") vehlaunch = value;
                else if (key == "vehphoneexplosive") vehphoneexplosive = value;
                else if (key == "vehhigher") vehhigher = value;
                else if (key == "vehcombat") vehcombat = value;
                else if (key == "Nocliploop") Nocliploop = value;
                else if (key == "pauseclock") pauseclock = value;
                else if (key == "NoIdleKick") NoIdleKick = value;
                else if (key == "showDebug") showDebug = value;                
                else if (key == "FreeShopping") FreeShopping = value;
                else if (key == "explosiveAmmo") explosiveAmmo = value;                
                else if (key == "selfoption[5]") selfoption[5] = value; 
                else if (key == "selfoption[6]") selfoption[6] = value;
                else if (key == "selfoption[7]") selfoption[7] = value;                                               
                else if (key == "selfoption[8]") selfoption[8] = value;
                else if (key == "selfoption[9]") selfoption[9] = value;
                else if (key == "selfoption[10]") selfoption[10] = value;
                else if (key == "selfoption[11]") selfoption[11] = value;
                else if (key == "selfoption[12]") selfoption[12] = value;
                else if (key == "selfoption[13]") selfoption[13] = value;
                else if (key == "selfoption[14]") selfoption[14] = value;                                                                                                
                else if (key == "selfoption[15]") selfoption[15] = value;
                else if (key == "selfoption[17]") selfoption[17] = value;
                else if (key == "selfoption[18]") selfoption[18] = value;
                else if (key == "selfoption[20]") selfoption[20] = value;                                
                else if (key == "selfoption[21]") selfoption[21] = value;
                else if (key == "selfoption[22]") selfoption[22] = value;
                else if (key == "selfoption[23]") selfoption[23] = value;
                else if (key == "selfoption[23]") selfoption[23] = value;
                else if (key == "PROTECTION") PROTECTION = value;
            }
        }
    }
    file.close();
    config_loaded = true;
}

void SaveConfig() {
    std::ofstream file(CONFIG_PATH);
    if (!file.is_open()) return;
    
    // Section couleurs
    file << "; Menu Colors\n";
    file << "BKG_R = " << BKG_R << "\n";
    file << "BKG_G = " << BKG_G << "\n";
    file << "BKG_B = " << BKG_B << "\n";
    file << "SelClrR = " << SelClrR << "\n";
    file << "SelClrG = " << SelClrG << "\n";
    file << "SelClrB = " << SelClrB << "\n";
    file << "SRL_R = " << SRL_R << "\n";
    file << "SRL_G = " << SRL_G << "\n";
    file << "SRL_B = " << SRL_B << "\n";
    file << "TITLE_R = " << TITLE_R << "\n";
    file << "TITLE_G = " << TITLE_G << "\n";
    file << "TITLE_B = " << TITLE_B << "\n";
    file << "BannerR = " << BannerR << "\n";
    file << "BannerG = " << BannerG << "\n";
    file << "BannerB = " << BannerB << "\n\n";
    
    // Section Interface
    file << "; Interface Settings\n";
    file << "drawFPS = " << (drawFPS ? "true" : "false") << "\n";
    file << "SpeedometerSkin = " << (SpeedometerSkin ? "true" : "false") << "\n";
    
    // Section Player Cheats
    file << "; Player Cheats\n";
    file << "Invinsibility = " << (Invinsibility ? "true" : "false") << "\n";
    file << "Invisibility = " << (Invisibility ? "true" : "false") << "\n";
    file << "runspeed = " << (runspeed ? "true" : "false") << "\n";
    file << "SuperJump = " << (SuperJump ? "true" : "false") << "\n";
    file << "SuperMan = " << (SuperMan ? "true" : "false") << "\n";
    file << "superswim = " << (superswim ? "true" : "false") << "\n";
    file << "super_check = " << (super_check ? "true" : "false") << "\n";
    file << "SuperCheck = " << (SuperCheck ? "true" : "false") << "\n";
    file << "ninjajump = " << (ninjajump ? "true" : "false") << "\n";
    file << "flash = " << (flash ? "true" : "false") << "\n";
    file << "FreezePos = " << (FreezePos ? "true" : "false") << "\n";
    file << "set_ped_no_ragdoll_on = " << (set_ped_no_ragdoll_on ? "true" : "false") << "\n";
    file << "noragdollplayer = " << (noragdollplayer ? "true" : "false") << "\n";
    file << "Nocliploop = " << (Nocliploop ? "true" : "false") << "\n";
    
    // Section Weapons
    file << "; Weapons\n";
    file << "INFAmmo = " << (INFAmmo ? "true" : "false") << "\n";
    file << "rapidfire = " << (rapidfire ? "true" : "false") << "\n";
    file << "FireAmmo = " << (FireAmmo ? "true" : "false") << "\n";
    file << "explosiveAmmo = " << (explosiveAmmo ? "true" : "false") << "\n";
    file << "EXBullets = " << (EXBullets ? "true" : "false") << "\n";
    file << "Explosivemelee = " << (Explosivemelee ? "true" : "false") << "\n";
    file << "OneHitKill = " << (OneHitKill ? "true" : "false") << "\n";
    file << "OneHitKillWasEnabled = " << (OneHitKillWasEnabled ? "true" : "false") << "\n";
    file << "ammoSpeed = " << (ammoSpeed ? "true" : "false") << "\n";
    file << "WeaponsLaser = " << (WeaponsLaser ? "true" : "false") << "\n";
    file << "Damageweapons = " << (Damageweapons ? "true" : "false") << "\n\n";
    
    // Section Special Guns
    file << "; Special Guns\n";
    file << "forcegun = " << (forcegun ? "true" : "false") << "\n";
    file << "airstrikegun = " << (airstrikegun ? "true" : "false") << "\n";
    file << "gunbang = " << (gunbang ? "true" : "false") << "\n";
    file << "gunbang1 = " << (gunbang1 ? "true" : "false") << "\n";
    file << "gunbang2 = " << (gunbang2 ? "true" : "false") << "\n";
    file << "gunbang3 = " << (gunbang3 ? "true" : "false") << "\n";
    file << "moneygun = " << (moneygun ? "true" : "false") << "\n";
    file << "pedgun = " << (pedgun ? "true" : "false") << "\n";
    file << "watergun = " << (watergun ? "true" : "false") << "\n";
    file << "CloneGun = " << (CloneGun ? "true" : "false") << "\n";
    file << "DeleteEntityGun = " << (DeleteEntityGun ? "true" : "false") << "\n";
    file << "shrinkgun = " << (shrinkgun ? "true" : "false") << "\n";
    file << "gustfire = " << (gustfire ? "true" : "false") << "\n";
    file << "switchgun = " << (switchgun ? "true" : "false") << "\n\n";
    
    // Section Vision
    file << "; Vision Modes\n";
    file << "nightvision = " << (nightvision ? "true" : "false") << "\n";
    file << "thermalvision = " << (thermalvision ? "true" : "false") << "\n\n";
    
    // Section Vehicle
    file << "; Vehicle Cheats\n";
    file << "GodModeVeh = " << (GodModeVeh ? "true" : "false") << "\n";
    file << "VehTuning = " << (VehTuning ? "true" : "false") << "\n";
    file << "weaponsVeh = " << (weaponsVeh ? "true" : "false") << "\n";
    file << "VehHydrolics = " << (VehHydrolics ? "true" : "false") << "\n";
    file << "VehTurbo = " << (VehTurbo ? "true" : "false") << "\n";
    file << "VehSuperJump = " << (VehSuperJump ? "true" : "false") << "\n";
    file << "NosBinds = " << (NosBinds ? "true" : "false") << "\n";
    file << "TorqueMultiplier = " << (TorqueMultiplier ? "true" : "false") << "\n";
    file << "remove_speed_limit = " << (remove_speed_limit ? "true" : "false") << "\n";
    file << "Brawler = " << (Brawler ? "true" : "false") << "\n";
    file << "driftmode = " << (driftmode ? "true" : "false") << "\n";
    file << "driveunderwater = " << (driveunderwater ? "true" : "false") << "\n";
    file << "driveonwater = " << (driveonwater ? "true" : "false") << "\n";
    file << "VehInvisible = " << (VehInvisible ? "true" : "false") << "\n";
    file << "flycar = " << (flycar ? "true" : "false") << "\n";
    file << "maxdrivingability = " << (maxdrivingability ? "true" : "false") << "\n";
    file << "superboost = " << (superboost ? "true" : "false") << "\n";
    file << "UnlimitedRocketBoost = " << (UnlimitedRocketBoost ? "true" : "false") << "\n";
    file << "SuperBrakes = " << (SuperBrakes ? "true" : "false") << "\n";
    file << "VehScorched = " << (VehScorched ? "true" : "false") << "\n";
    file << "VehFreeze = " << (VehFreeze ? "true" : "false") << "\n";
    file << "gravityveh = " << (gravityveh ? "true" : "false") << "\n";
    file << "vehlaunch = " << (vehlaunch ? "true" : "false") << "\n";
    file << "vehphoneexplosive = " << (vehphoneexplosive ? "true" : "false") << "\n";
    file << "vehhigher = " << (vehhigher ? "true" : "false") << "\n";
    file << "vehcombat = " << (vehcombat ? "true" : "false") << "\n";
    file << "VehSideFlip = " << (VehSideFlip ? "true" : "false") << "\n";
    file << "VehFrontFlip = " << (VehFrontFlip ? "true" : "false") << "\n";
    file << "VehBackFlip = " << (VehBackFlip ? "true" : "false") << "\n";
    file << "indicatorleft = " << (indicatorleft ? "true" : "false") << "\n";
    file << "indicatorright = " << (indicatorright ? "true" : "false") << "\n";
    file << "Vehalarm = " << (Vehalarm ? "true" : "false") << "\n";
    file << "Vehalarmplayer = " << (Vehalarmplayer ? "true" : "false") << "\n";
    file << "StartVehalarm = " << (StartVehalarm ? "true" : "false") << "\n";
    
    // Section Vehicle Weapons
    file << "; Vehicle Weapons\n";
    file << "VehicleWeapons = " << (VehicleWeapons ? "true" : "false") << "\n";
    file << "VehicleWeapons2 = " << (VehicleWeapons2 ? "true" : "false") << "\n";
    file << "VehicleWeapons3 = " << (VehicleWeapons3 ? "true" : "false") << "\n";
    file << "VehicleWeaponsBool = " << (VehicleWeaponsBool ? "true" : "false") << "\n";
    file << "VehicleWeapons_TankRounds = " << (VehicleWeapons_TankRounds ? "true" : "false") << "\n";
    file << "VehicleWeapons_VehicleRockets = " << (VehicleWeapons_VehicleRockets ? "true" : "false") << "\n";
    file << "VehicleWeapons_Fireworks = " << (VehicleWeapons_Fireworks ? "true" : "false") << "\n";
    file << "VehicleWeapons_DrawLaser = " << (VehicleWeapons_DrawLaser ? "true" : "false") << "\n";
    file << "vehWeaponsCheck = " << (vehWeaponsCheck ? "true" : "false") << "\n\n";
    
    // Section World
    file << "; World Settings\n";
    file << "selfoption[3] = " << (selfoption[3] ? "true" : "false") << "\n";
    file << "selfoption[16] = " << (selfoption[16] ? "true" : "false") << "\n";       
    file << "Killnearbypeds = " << (Killnearbypeds ? "true" : "false") << "\n";
    file << "notraffic = " << (notraffic ? "true" : "false") << "\n";
    file << "trafficdensity = " << (trafficdensity ? "true" : "false") << "\n";
    file << "blackout = " << (blackout ? "true" : "false") << "\n";
    file << "slowmotion = " << (slowmotion ? "true" : "false") << "\n";
    file << "pauseclock = " << (pauseclock ? "true" : "false") << "\n";
    file << "isTimeFrozen = " << (isTimeFrozen ? "true" : "false") << "\n";
    file << "SNOWROAD = " << (SNOWROAD ? "true" : "false") << "\n";
    file << "DisableRestrictedZones = " << (DisableRestrictedZones ? "true" : "false") << "\n";
    
    // Section Water
    file << "; Water Settings\n";
    file << "watergod = " << (watergod ? "true" : "false") << "\n";
    file << "Removewater = " << (Removewater ? "true" : "false") << "\n";
    file << "Tsunamiwater = " << (Tsunamiwater ? "true" : "false") << "\n";
    file << "Normalwater = " << (Normalwater ? "true" : "false") << "\n";
    
    // Section Special Modes
    file << "; Special Modes\n";
    file << "BigfootMode = " << (BigfootMode ? "true" : "false") << "\n";
    file << "ZombieMode = " << (ZombieMode ? "true" : "false") << "\n";
    file << "AlienMode = " << (AlienMode ? "true" : "false") << "\n";
    file << "Ghost_Rider = " << (Ghost_Rider ? "true" : "false") << "\n";
    file << "DragonMode = " << (DragonMode ? "true" : "false") << "\n";
    file << "DragonMode2 = " << (DragonMode2 ? "true" : "false") << "\n";
    file << "DragonMode3 = " << (DragonMode3 ? "true" : "false") << "\n";
    file << "JumpAroundMode = " << (JumpAroundMode ? "true" : "false") << "\n\n";
    
    // Section NPCs/Peds
    file << "; NPCs and Peds\n";
    file << "IsCopPed = " << (IsCopPed ? "true" : "false") << "\n";
    file << "IsCombatPed = " << (IsCombatPed ? "true" : "false") << "\n";
    file << "handcuff = " << (handcuff ? "true" : "false") << "\n";
    file << "autoshoot = " << (autoshoot ? "true" : "false") << "\n";
    file << "CreateGuard = " << (CreateGuard ? "true" : "false") << "\n";
    file << "CreateGuard2 = " << (CreateGuard2 ? "true" : "false") << "\n";
    file << "GodModeG = " << (GodModeG ? "true" : "false") << "\n";
    file << "GodModeCG = " << (GodModeCG ? "true" : "false") << "\n";
    
    // Section Animals
    file << "; Animals\n";
    file << "AnimalAttack = " << (AnimalAttack ? "true" : "false") << "\n";
    file << "EnableDogAttack = " << (EnableDogAttack ? "true" : "false") << "\n";
    file << "DogAttack = " << (DogAttack ? "true" : "false") << "\n";
    file << "CreateDog = " << (CreateDog ? "true" : "false") << "\n\n";
    
    // Section Teleport
    file << "; Teleport\n";
    file << "AutoTeleportWPLoop = " << (AutoTeleportWPLoop ? "true" : "false") << "\n\n";
    
    // Section Online/Multiplayer
    file << "; Online/Multiplayer\n";
    file << "PlayerESP = " << (PlayerESP ? "true" : "false") << "\n";
    file << "Triggerbot = " << (Triggerbot ? "true" : "false") << "\n";
        
    // Section Effects
    file << "; Effects\n";
    file << "Forcefield = " << (Forcefield ? "true" : "false") << "\n";
    file << "NoIdleKick = " << (NoIdleKick ? "true" : "false") << "\n";
    file << "showDebug = " << (showDebug ? "true" : "false") << "\n";
        
    // Section Effects Bullets
    file << "; Effects Bullets\n";  
    file << "selfoption[5] = " << (selfoption[5] ? "true" : "false") << "\n";
    file << "selfoption[6] = " << (selfoption[5] ? "true" : "false") << "\n";
    file << "selfoption[7] = " << (selfoption[7] ? "true" : "false") << "\n"; 
    file << "selfoption[8] = " << (selfoption[8] ? "true" : "false") << "\n";
    file << "selfoption[9] = " << (selfoption[9] ? "true" : "false") << "\n";            
    file << "selfoption[10] = " << (selfoption[10] ? "true" : "false") << "\n";
    file << "selfoption[11] = " << (selfoption[11] ? "true" : "false") << "\n";      
    file << "selfoption[12] = " << (selfoption[12] ? "true" : "false") << "\n"; 
    file << "selfoption[13] = " << (selfoption[13] ? "true" : "false") << "\n";        
    file << "selfoption[14] = " << (selfoption[14] ? "true" : "false") << "\n"; 
    file << "selfoption[15] = " << (selfoption[15] ? "true" : "false") << "\n";           
    file << "selfoption[17] = " << (selfoption[17] ? "true" : "false") << "\n"; 
    file << "selfoption[18] = " << (selfoption[18] ? "true" : "false") << "\n"; 
    file << "selfoption[20] = " << (selfoption[20] ? "true" : "false") << "\n";
    file << "selfoption[21] = " << (selfoption[21] ? "true" : "false") << "\n";
    file << "selfoption[22] = " << (selfoption[22] ? "true" : "false") << "\n";
    file << "selfoption[23] = " << (selfoption[23] ? "true" : "false") << "\n";

    // protection
    file << "PROTECTION = " << (PROTECTION ? "true" : "false") << "\n";
    
    // Section FPS Counter
    file << "\n; FPS Counter Settings\n";
    file << "fps_posX = " << fps_posX << "\n";
    file << "fps_posY = " << fps_posY << "\n";
    file << "fps_scale = " << fps_scale << "\n";
    file << "fps_r = " << fps_r << "\n";
    file << "fps_g = " << fps_g << "\n";
    file << "fps_b = " << fps_b << "\n";
    file << "fps_a = " << fps_a << "\n";
    file << "fps_show_avg = " << (fps_show_avg ? "true" : "false") << "\n";
                        
    file.close();
}