/*
	MOD_SPOILERS = 0
	MOD_FRONTBUMPER = 1
	MOD_REARBUMPER = 2
	MOD_SIDESKIRT = 3
	MOD_EXHAUST = 4
	MOD_FRAME = 5 MOD_CHASSIS = 5, --Or roll cage
	MOD_GRILLE = 6
	MOD_HOOD,7
	MOD_FENDER,8
	MOD_RIGHTFENDER,9
	MOD_ROOF,10
	MOD_ENGINE,11
	MOD_BRAKES,12
	MOD_TRANSMISSION = 13
	MOD_HORNS = 14
	MOD_SUSPENSION = 15
	MOD_ARMOR = 16
	MOD_NITROUS      = 17,
	MOD_TURBO        = 18,
	MOD_SUBWOOFER    = 19,
	MOD_TYRE_SMOKE   = 20,
	MOD_HYDRAULICS   = 21,
	MOD_XENON_LIGHTS = 22,
	MOD_FRONTWHEEL   = 23,
	MOD_REARWHEEL, 24
	-- Benny's
	MOD_PLATEHOLDER, 25 //
	MOD_VANITYPLATES, 26 //
	MOD_TRIMDESIGN, 27 //
	MOD_ORNAMENTS, 28 //
	MOD_DASHBOARD, 29 //
	MOD_DIALDESIGN, 30 //
	MOD_DOORSPEAKERS, 31 //
	MOD_SEATS, 32 //
	MOD_STEERINGWHEELS, 33 //
	MOD_COLUMNSHIFTERLEVERS, 34 //
	MOD_PLAQUES, 35 //
	MOD_SPEAKERS, 36 //
	MOD_TRUNK, 37 //
	MOD_HYDRO, 38 //
	MOD_ENGINEBLOCK, 39 //
	MOD_AIRFILTER, 40 //
	MOD_STRUTS, 41 //
	MOD_ARCHCOVER, 42 //
	MOD_AERIALS, 43 //
	MOD_TRIM, 44 //
	MOD_TANK, 45 //
	MOD_WINDOWS, 46 //
	MOD_DOORS, 47 //
	MOD_LIVERY, 48 //
	MOD_LIGHTBAR, 49 //
  mod_plate= 53,
  mod_lowering= 54,
  mod_window_tint= 55,
  MOD_SPECIAL_FRONT_RIMS = 62,
	MOD_SPECIAL_REAR_RIMS = 63,
	      
        MOD_SPOILER = 0,
        MOD_FRONTBUMPER = 1,
        MOD_REARBUMPER = 2,
        MOD_SIDESKIRT = 3,
        MOD_EXHAUST = 4,
        MOD_CHASSIS = 5, --Or roll cage
        MOD_GRILLE = 6,
        MOD_HOOD = 7,
        MOD_FENDER = 8,
        MOD_RIGHTFENDER = 9,
        MOD_ROOF = 10,
        MOD_ENGINE = 11,
        MOD_BRAKES = 12,
        MOD_TRANSMISSION = 13,
        MOD_HORNS = 14,
        MOD_SUSPENSION = 15,
        MOD_ARMOR = 16,
        MOD_UNK17 = 17,
        MOD_TURBO = 18,
        MOD_UNK19 = 19,
        MOD_TIRESMOKE = 20,
        MOD_UNK21 = 21,
        MOD_XENONLIGHTS = 22,
        MOD_FRONTWHEELS = 23,
        MOD_BACKWHEELS = 24, --Bikes only    
        -- Benny's
        MOD_PLATEHOLDER = 25,
        MOD_VANITY_PLATES  = 26,
        MOD_TRIM = 27,
        MOD_ORNAMENTS = 28,
        MOD_DASHBOARD = 29,
        MOD_DIAL = 30,
        MOD_DOOR_SPEAKER = 31,
        MOD_SEATS = 32,
        MOD_STEERINGWHEEL = 33,
        MOD_SHIFTER_LEAVERS = 34,
        MOD_PLAQUES = 35,
        MOD_SPEAKERS = 36,
        MOD_TRUNK = 37,
        MOD_HYDRULICS = 38,
        MOD_ENGINE_BLOCK = 39,
        MOD_AIR_FILTER = 40,
        MOD_STRUTS = 41,
        MOD_ARCH_COVER = 42,
        MOD_AERIALS = 43,
        MOD_TRIM = 44,
        MOD_TANK = 45,
        MOD_WINDOWS = 46,
        MOD_UNK47 = 47,
        MOD_LIVERY = 48 , 
        mod_plate= 53,
        mod_window_tint= 55,
        MOD_SPECIAL_FRONT_RIMS = 62,
	      MOD_SPECIAL_REAR_RIMS = 63,
	      -- Hao's
	      test = 64,
	      test = 65,
	      
*/
/*enum eVehicleModType
{
	VMT_SPOILER = 0,
	VMT_BUMPER_F = 1,
	VMT_BUMPER_R = 2,
	VMT_SKIRT = 3,
	VMT_EXHAUST = 4,
	VMT_CHASSIS = 5,
	VMT_GRILL = 6,
	VMT_BONNET = 7,
	VMT_WING_L = 8,
	VMT_WING_R = 9,
	VMT_ROOF = 10,
	VMT_ENGINE = 11,
	VMT_BRAKES = 12,
	VMT_GEARBOX = 13,
	VMT_HORN = 14,
	VMT_SUSPENSION = 15,
	VMT_ARMOUR = 16,
	VMT_NITROUS = 17,
	VMT_TURBO = 18,
	VMT_SUBWOOFER = 19,
	VMT_TYRE_SMOKE = 20,
	VMT_HYDRAULICS = 21,
	VMT_XENON_LIGHTS = 22,
	VMT_WHEELS = 23,
	VMT_WHEELS_REAR_OR_HYDRAULICS = 24,
	VMT_PLTHOLDER = 25,
	VMT_PLTVANITY = 26,
	VMT_INTERIOR1 = 27,
	VMT_INTERIOR2 = 28,
	VMT_INTERIOR3 = 29,
	VMT_INTERIOR4 = 30,
	VMT_INTERIOR5 = 31,
	VMT_SEATS = 32,
	VMT_STEERING = 33,
	VMT_KNOB = 34,
	VMT_PLAQUE = 35,
	VMT_ICE = 36,
	VMT_TRUNK = 37,
	VMT_HYDRO = 38,
	VMT_ENGINEBAY1 = 39,
	VMT_ENGINEBAY2 = 40,
	VMT_ENGINEBAY3 = 41,
	VMT_CHASSIS2 = 42,
	VMT_CHASSIS3 = 43,
	VMT_CHASSIS4 = 44,
	VMT_CHASSIS5 = 45,
	VMT_DOOR_L = 46,
	VMT_DOOR_R = 47,
	VMT_LIVERY_MOD = 48,
	VMT_LIGHTBAR = 49,
};*/
int bennystrimdesignmod = -1; int bennystrimmod = -1; int bennysshiftermod = -1; int bennystankmod = -1; int bennyssteeringmod = -1; int wheelstype = -1; int wheelslowrider = -1; int wheelsmuscle = -1; int wheelstop = -1; int wheelstop1 = 1; int wheelstop2 = 1; int wheelstop3 = 1; int wheelsterrain = -1; int wheelssport = -1; int wheelssuv = -1; int wheelstuning = -1; int wheelsrace = -1; int kitSpoiler = -1; int kitFront = -1; int kitRear = -1; int kitSide	= -1; int kit2 = -1; int horn = -1; int wheelssizemod = -1; int opendoormod = -1; int decals = -1; int neon = -1; int kitmod = -1; int roof = -1; int Grille = -1; int VehWeapon = -1; int gameped[7]; int gameped2[7]; int gameped3[7];
int bennysmodType1 = -1; int bennysmodType2 = -1; int bennysmodType3 = -1; int bennysmodType4 = -1; int bennysmodType5 = -1;
int bennysliverymod1 = -1;int bennysliverymod2 = -1;int bennysliverymod3 = -1;int bennysliverymod4 = -1;int bennysliverymod5 = -1;int bennysliverymod6 = -1;int bennysliverymod7 = -1;int wheelssizemod1 = -1;
int plate1 = 0; int plate2 = -1;
int moc = -1; int moc1 = -1; int moc2 = -1; int moc3 = -1; int moc4 = -1; int moc5 = -1; int moc6 = -1; int moc7 = -1; int moc8 = -1; int moc9 = -1; int moc10 = -1; int moc11 = -1; int moc12 = -1; int moc13 = -1;
int moc14 = -1; int moc15 = -1; int moc16 = -1; int moc17 = -1;int moc18 = -1;int moc19 = -1;int moc20 = -1;int moc21 = 0;int moc22 = -1;int moc23 = -1;int moc24 = -1;int moc25 = -1;int moc26 = -1;int moc27 = -1;
int moc28 = -1;int moc29 = -1;int moc30 = -1;int moc31 = -1;int moc32 = -1;int moc33 = -1;
int moc34 = 0;
int moc35 = 0;int moc36 = 0;int moc37 = -1;
int armour = -1;int xenon = -1;
int second21 = 0;int second22 = 0;
int red = 0;int green = 0;int blue = 0;
int red1 = 0;int green1 = 0;int blue1 = 0;
int paintType = 0; int paintType1 = 0; int color = 0;int color1 = 0; int Pearlescent = 0;int Pearlescent1 = 0;
int paintNormal = 0; int paintMetallic = 0; int paintPearl = 0; int paintMatte = 0; int paintMetal = 0; int paintChrome = 0; int paintNormal1 = 0; int paintMetallic1 = 0; int paintPearl1 = 0; int paintMatte1 = 0; int paintMetal1 = 0; int paintChrome1 = 0;
void PRINT(char* Text, int MS)
{
  BEGIN_TEXT_COMMAND_PRINT("STRING");
  ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(Text);
  END_TEXT_COMMAND_PRINT(MS, true);
}
void performancemod()
{
  int pPlayer = PLAYER_PED_ID();
  if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){
  int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);
  SET_VEHICLE_TYRE_SMOKE_COLOR(pveh, 226, 6, 6);
  TOGGLE_VEHICLE_MOD(pveh, 20, 1); //--Tire Smoke	
  SET_VEHICLE_MOD_KIT(pveh, 0);
  SET_VEHICLE_NUMBER_PLATE_TEXT(pveh, "Perfmod");
  SET_VEHICLE_NUMBER_PLATE_TEXT_INDEX(pveh, 1);
  TOGGLE_VEHICLE_MOD(pveh, 17, true);
  TOGGLE_VEHICLE_MOD(pveh, 18, 1);//--turbo
  TOGGLE_VEHICLE_MOD(pveh, 22, 1);//--xenon  
  SET_VEHICLE_WINDOW_TINT(pveh, 5);
  SET_VEHICLE_MOD(pveh, 11, 3, 0); //MOD_ENGINE = 11
  SET_VEHICLE_MOD(pveh, 12, 2, 0); //MOD_BRAKES = 12
  SET_VEHICLE_MOD(pveh, 13, 2, 0); //MOD_TRANSMISSION = 13
  SET_VEHICLE_MOD(pveh, 15, 3, 0); //MOD_SUSPENSION = 15
  SET_VEHICLE_MOD(pveh, 16, 4, 0); //MOD_ARMOR = 16
  //SET_VEHICLE_MOD(pveh, 24, 12, 0);
  //SET_VEHICLE_MOD(pveh, 39, 1, 1);
  //SET_VEHICLE_MOD(pveh, 40, 1, 1);
  SET_VEHICLE_NEON_ENABLED(pveh, 0, true);
  SET_VEHICLE_NEON_ENABLED(pveh, 1, true);
  SET_VEHICLE_NEON_ENABLED(pveh, 2, true);
  SET_VEHICLE_NEON_ENABLED(pveh, 3, true);
  SET_VEHICLE_CAN_LEAK_OIL(pveh, 0);
  SET_VEHICLE_CAN_LEAK_PETROL(pveh, 0);
  SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(pveh, 0, false);
  SET_VEHICLE_TYRES_CAN_BURST(pveh, false);
  SET_VEHICLE_HAS_STRONG_AXLES(pveh, true);
  PRINT("Performance vehicle activate", 2000);
}}
void plates(){
	 for(int i=0;i<=5;i++) {
	 if(plate1 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NUMBER_PLATE_TEXT_INDEX(pveh, i);PRINT("PLATES Given", 2000);}}
   } 
}
void vanityplate(){
	 for(int i=-1;i<=9;i++) {
	 if(plate2 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 26, i, 1);PRINT("PLATES Given", 2000);}}
   }  
}
void Givedecals(){
	 for(int i=-1;i<=30;i++) {
	 if(decals == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 48, i, 0);PRINT("Decals Given", 2000);}}
   }
}
void Exhaustmod(){
	 for(int i=-1;i<=10;i++) {
	 if(wheelssizemod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 4, i, 1);PRINT("Exhaust Given", 2000);}}
   }
}
void Chassismod(){
	 for(int i=-1;i<=7;i++) {
	 if(wheelssizemod1 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 5, i, 1);PRINT("Chassis Given", 2000);}}
   }
}
void RollCage(){
	 for(int i=-1;i<=6;i++) {
	 if(bennysliverymod1 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 9, i, 1);PRINT("Fender R Given", 2000);}}
   }
}
void Fender(){
	 for(int i=-1;i<=6;i++) {
	 if(bennysliverymod2 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 8, i, 1);PRINT("Fender Given", 2000);}}
   }
}
void dooropen(){
	 if(opendoormod == 1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) {	int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 0, 0, 1); SET_VEHICLE_DOOR_OPEN(pveh, 1, 0, 1);	SET_VEHICLE_DOOR_OPEN(pveh, 2, 0, 1); SET_VEHICLE_DOOR_OPEN(pveh, 3, 0, 1); SET_VEHICLE_DOOR_OPEN(pveh, 4, 0, 1); SET_VEHICLE_DOOR_OPEN(pveh, 5, 0, 1); PRINT("Open All Door", 2000);}}    
	 if(opendoormod == 2){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) { int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 0, 0, 1);	PRINT("Open Door Right", 2000);}}  
	 if(opendoormod == 3){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) { int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 1, 0, 1); PRINT("Open Door Rear Left", 2000);}} 
	 if(opendoormod == 4){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) { int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 2, 0, 1); PRINT("Open Door Rear Right", 2000);}}
	 if(opendoormod == 5){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) { int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 3, 0, 1);	PRINT("Open Door Front", 2000);}}
	 if(opendoormod == 6){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) {	int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 4, 0, 1); PRINT("Open Door Rear", 2000);}} 
	 if(opendoormod == 7){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)) { int pveh = GET_VEHICLE_PED_IS_USING(pPlayer); SET_VEHICLE_DOOR_OPEN(pveh, 5, 0, 1); PRINT("Open Door Left", 2000);}}                           
}
void Speakers(){
	 for(int i=-1;i<=5;i++) {
	 if(bennysliverymod4 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 36, i, 1);PRINT("Speakers Given", 2000);}}
   }
}
void SpeakersDoor(){
	 for(int i=-1;i<=5;i++) {
	 if(bennysliverymod5 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 31, i, 1);PRINT("Speakers Door Given", 2000);}}
   }
}
void Trunks(){
	 for(int i=-1;i<=5;i++) {
	 if(bennysliverymod6 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 37, i, 1);PRINT("Trunks Given", 2000);}}
   }        
}
void Seats(){
	 for(int i=-1;i<=6;i++) {
	 if(bennysliverymod7 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 32, i, 1);PRINT("Seats Given", 2000);}}
   }       
}
void Bennyslivery(){
	 for(int i=-1;i<=6;i++) {
	 if(bennysliverymod3 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 42, i, 1);PRINT("Benny's Arch Cover Given", 2000);}}
   } 
}
void BennysTrimDesign(){
	 for(int i=-1;i<=4;i++) {
	 if(bennystrimdesignmod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 27, i, 1);PRINT("Benny's Trim Design Given", 2000);}}
   }      
}
void BennysTrim(){
	 for(int i=-1;i<=4;i++) {
	 if(bennystrimmod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 44, i, 1);PRINT("Benny's Trim Given", 2000);}}
   }     
}
void BennysShifter(){
	 for(int i=-1;i<=6;i++) {
	 if(bennysshiftermod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 34, i, 1);PRINT("Benny's Column Shifter Levers Given", 2000);}}
   }        
}
void BennysTank(){
	 for(int i=-1;i<=4;i++) {
	 if(bennystankmod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 45, i, 1);PRINT("Benny's tank Given", 2000);}}
   }     
}
void BennysSteering(){
	 for(int i=-1;i<=6;i++) {
	 if(bennyssteeringmod == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 33, i, 1);PRINT("Benny's Steering Wheels Given", 2000);}}
   }      
}
void Giveneon(){
	 if(neon == -1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 255, 1, 1);	PRINT("Neon Red Given", 2000);}}
	 if(neon == 0){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 0, 0, 0);PRINT("Neon Black Given", 2000);}}
	 if(neon == 1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 255, 255, 255);PRINT("Neon White Given", 2000);}}
	 if(neon == 2){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 0, 255, 0);	PRINT("Neon Lime Green Given", 2000);}}
	 if(neon == 3){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 0, 0, 255);PRINT("Neon Blue Given", 2000);}}
	 if(neon == 4){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 255, 255, 0);PRINT("Neon Yellow Given", 2000);}}
	 if(neon == 5){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 0, 255, 255);PRINT("Neon Cyan Given", 2000);}}
	 if(neon == 6){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, 255, 0, 255);	PRINT("Neon Magenta Given", 2000);}}
	 if(neon == 7){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_NEON_COLOUR(pveh, GET_RANDOM_INT_IN_RANGE(0, 255), GET_RANDOM_INT_IN_RANGE(0, 255), GET_RANDOM_INT_IN_RANGE(0, 255));PRINT("Neon Random Color Given", 2000);}}
}
void Giveroof(){
	 if(roof == -1){int pPlayer = PLAYER_PED_ID();REMOVE_VEHICLE_MOD(GET_VEHICLE_PED_IS_USING(pPlayer), 6);PRINT("stock roof Given", 2000);}
	 if(roof == 0){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, -1, 0);PRINT("Roof Given", 2000);}}		 	
	 if(roof == 1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 0, 0);PRINT("Roof Given", 2000);}}
	 if(roof == 2){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 1, 0);PRINT("Roof Given", 2000);}}		 	
	 if(roof == 3){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 2, 0);PRINT("Roof Given", 2000);}}
	 if(roof == 4){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 3, 0);PRINT("Roof Given", 2000);}}
	 if(roof == 5){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 4, 0);PRINT("Roof Given", 2000);}}
	 if(roof == 6){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 10, 5, 0);PRINT("Roof Given", 2000);}}

}
void GiveGrille(){
	 if(Grille == -1){int pPlayer = PLAYER_PED_ID();REMOVE_VEHICLE_MOD(GET_VEHICLE_PED_IS_USING(pPlayer), 6);PRINT("Stock Grille Given", 2000);}
	 if(Grille == 0){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 0, 0);PRINT("Grille Given", 2000);}}		 	
	 if(Grille == 1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 1, 0);PRINT("Grille Given", 2000);}}
	 if(Grille == 2){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 2, 0);PRINT("Grille Given", 2000);}}		 	
	 if(Grille == 3){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 3, 0);PRINT("Grille Given", 2000);}}		 	
	 if(Grille == 4){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 4, 0);PRINT("Grille Given", 2000);}}
	 if(Grille == 5){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 5, 0);PRINT("Grille Given", 2000);}}	
	 if(Grille == 6){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 6, 0);PRINT("Grille Given", 2000);}}	
	 if(Grille == 7){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 7, 0);PRINT("Grille Given", 2000);}}	
	 if(Grille == 8){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 8, 0);PRINT("Grille Given", 2000);}}	
	 if(Grille == 9){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 9, 0);PRINT("Grille Given", 2000);}}	
	 if(Grille == 10){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 6, 10, 0);PRINT("Grille Given", 2000);}}	
	}
void Givehorn(){
	 for(int i=-1;i<=34;i++) {
	 if(horn == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 14, i, 0);PRINT("Mod Horn Given", 2000);}}
   }  	 	 
}
void Givekit(){
	 if(kitmod == -1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, 0, 0);SET_VEHICLE_MOD(pveh, 1, 0, 0);SET_VEHICLE_MOD(pveh, 2, 0, 0);SET_VEHICLE_MOD(pveh, 3, 0, 0);SET_VEHICLE_MOD(pveh, 7, 0, 0);PRINT("Mod Kit Given", 2000);}}
	 if(kitmod == 0){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, 1, 0);SET_VEHICLE_MOD(pveh, 1, 1, 0);SET_VEHICLE_MOD(pveh, 2, 1, 0);SET_VEHICLE_MOD(pveh, 3, 1, 0);SET_VEHICLE_MOD(pveh, 7, 2, 0);PRINT("Mod Kit Given", 2000);}}
	 if(kitmod == 1){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, 1, 0);SET_VEHICLE_MOD(pveh, 1, 2, 0);SET_VEHICLE_MOD(pveh, 2, 2, 0);SET_VEHICLE_MOD(pveh, 3, 2, 0);SET_VEHICLE_MOD(pveh, 7, 2, 0);PRINT("Mod Kit Given", 2000);}}
	 if(kitmod == 2){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, 1, 0);SET_VEHICLE_MOD(pveh, 1, 2, 0);SET_VEHICLE_MOD(pveh, 2, 1, 0);SET_VEHICLE_MOD(pveh, 3, 2, 0);SET_VEHICLE_MOD(pveh, 7, 3, 0);PRINT("Mod Kit Given", 2000);}}
	 if(kitmod == 3){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, 1, 0);SET_VEHICLE_MOD(pveh, 1, 1, 0);SET_VEHICLE_MOD(pveh, 2, 2, 0);SET_VEHICLE_MOD(pveh, 3, 1, 0);SET_VEHICLE_MOD(pveh, 7, 3, 0);PRINT("Mod Kit Given", 2000);}} 
}	
void GiveSpoiler(){
	 for(int i=-1;i<=18;i++) {
	 if(kitSpoiler == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 0, i, 0);PRINT("Mod Kit Spoiler Given", 2000);}}
   } 
}	
void GiveFront(){
	 for(int i=-1;i<=12;i++) {
	 if(kitFront == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 1, i, 0);PRINT("Mod Kit Front Bumper Given", 2000);}}
   } 
}	
void GiveRear(){
	 for(int i=-1;i<=12;i++) {
	 if(kitRear == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 2, i, 0);PRINT("Mod Kit Rear Bumper Given", 2000);}}
   }
}
void GiveSide(){
	 for(int i=-1;i<=2;i++) {
	 if(kitSide == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 3, i, 0);PRINT("Mod Side Skirts Given", 2000);}}
   }
}
void Givekit2(){
	 for(int i=-1;i<=18;i++) {
	 if(kit2 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 7, i, 0);PRINT("Mod Kit Given", 2000);}}
   }
}
void Givevehweap(){
	 if(wheelstop1 == 1){for(int i = 0; i< 6; i++){SET_PED_FIRING_PATTERN(gameped2[i], FIRING_PATTERN_FULL_AUTO);PRINT("AUTO Given", 2000);}} 
	 if(wheelstop1 == 2){for(int i = 0; i< 6; i++){SET_PED_FIRING_PATTERN(gameped2[i], FIRING_PATTERN_SHORT_BURSTS);PRINT("SHORT BURSTS Given", 2000);}	}	
	 if(wheelstop1 == 3){for(int i = 0; i< 6; i++){SET_PED_FIRING_PATTERN(gameped2[i], FIRING_PATTERN_BURST_FIRE);PRINT("BURST FIRE Given", 2000);}}
	 if(wheelstop1 == 4){for(int i = 0; i< 6; i++){SET_PED_FIRING_PATTERN(gameped2[i], FIRING_PATTERN_SINGLE_SHOT);PRINT("SINGLE SHOT Given", 2000);}}     
}
void CombatMovement(){
	 if(wheelstop2 == 1){for(int i = 0; i< 6; i++){SET_PED_COMBAT_MOVEMENT(gameped2[i], 0);PRINT("Stationary Given", 2000);}} 	
	 if(wheelstop2 == 2){for(int i = 0; i< 6; i++){SET_PED_COMBAT_MOVEMENT(gameped2[i], 1);PRINT("Defensive Given", 2000);}}
	 if(wheelstop2 == 3){for(int i = 0; i< 6; i++){SET_PED_COMBAT_MOVEMENT(gameped2[i], 2);PRINT("Offensive Given", 2000);}}
 	 if(wheelstop2 == 4){for(int i = 0; i< 6; i++){SET_PED_COMBAT_MOVEMENT(gameped2[i], 3);PRINT("Suicidal Offensive Given", 2000);}}   
}
void CombatRange(){
	 if(wheelstop3 == 1){for(int i = 0; i< 6; i++){SET_PED_COMBAT_RANGE(gameped2[i], 0);PRINT("Near Given", 2000);}	} 	
	 if(wheelstop3 == 2){for(int i = 0; i< 6; i++){SET_PED_COMBAT_RANGE(gameped2[i], 1);PRINT("Medium Given", 2000);}}
	 if(wheelstop3 == 3){for(int i = 0; i< 6; i++){SET_PED_COMBAT_RANGE(gameped2[i], 2);PRINT("Far Given", 2000);}}     
}
void Givetop(){//20
	 for(int i=-1;i<=40;i++) {
	 if(wheelstop == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 7);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels top Given", 2000);}}
   }
}
void Givelowrider(){//15
	 for(int i=-1;i<=30;i++) {
	 if(wheelslowrider == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 2);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels lowrider Given", 2000);}}
   }
}
void Givemuscle(){//18
	 for(int i=-1;i<=36;i++) {
	 if(wheelsmuscle == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 1);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Muscle Given", 2000);}}
   }
}
void Giveterrain(){//10
	 for(int i=-1;i<=35;i++) {
	 if(wheelsterrain == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 4);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels OffRoad Given", 2000);}}
   }	 	 	 	 
}	
void Givesport(){
	 for(int i=-1;i<=50;i++) {
	 if(wheelssport == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 0);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Sport Given", 2000);}}
   }
}
void Givesuv(){//19
	 for(int i=-1;i<=38;i++) {
	 if(wheelssuv == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 3);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Suv Given", 2000);}}
   }
}
void Givetuning(){//24
	 for(int i=-1;i<=50;i++) {
	 if(wheelstuning == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 5);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Tuning Given", 2000);}}
   }
}
void BennysMods(){
 	 for(int i=-1;i<=50;i++) {  
	 if(bennysmodType1 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 8);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Benny's Originals Given", 2000);}}
   }
}
void BennysMods1(){
	 for(int i=-1;i<=50;i++) {
	 if(bennysmodType2 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 9);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Benny's Bespoke Given", 2000);}}
   }
}
void BennysModsRacing(){
	 for(int i=-1;i<=50;i++) {
	 if(bennysmodType3 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 10);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Benny's Racing 1 Given", 2000);}}
   }
}
void BennysModsStreet(){ 
	 for(int i=-1;i<=50;i++) {
	 if(bennysmodType4 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 11);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Benny's Street Given", 2000);}}
   }
}
void BennysModsTrack(){ 
	 for(int i=-1;i<=50;i++) {
	 if(bennysmodType5 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 12);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Benny's Track Given", 2000);}}
   }
}
//WINDOWS
void shit(){
	 for(int i=-1;i<=6;i++) {
	 if(moc == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 46, i, 1);PRINT("WINDOWS Given", 2000);}}
   }  
}
void shit1(){
	 for(int i=-1;i<=6;i++) {
	 if(moc1 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 43, i, 1);PRINT("Aerials Given", 2000);}}
   }  
}
void shit2(){
	 for(int i=-1;i<=6;i++) {
	 if(moc2 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 30, i, 1);PRINT("Dial Design 1 Given", 2000);}}
   } 
}
void shit3(){
	 for(int i=-1;i<=6;i++) {
	 if(moc3 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 39, i, 1);PRINT("Engine Block Given", 2000);}}
   } 
}
void shit4(){
	 for(int i=-1;i<=6;i++) {
	 if(moc4 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 40, i, 1);PRINT("Air Filter Given", 2000);}}
   }   
}
void shit5(){
	 for(int i=-1;i<=18;i++) {
	 if(moc5 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 62, i, 1);PRINT("Benny's Spesial Wheels's Given", 2000);}}
   }
}
void bennysfrontwheels(){
	 for(int i=-1;i<=18;i++) {
	 if(moc27 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 62, i, 1);PRINT("Benny's Front Wheels's Given", 2000);}}
   }
}
void shit6(){
	 for(int i=-1;i<=13;i++) {
	 if(moc6 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 63, i, 1);PRINT("Benny's Rear Wheels Given", 2000);}}
   }
}
void frontwheels(){
	 for(int i=-1;i<=13;i++) {
	 if(moc25 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Los Santos Front Wheels Given", 2000);}}
   }
}
void rearwheels(){
	 for(int i=-1;i<=13;i++) {
	 if(moc26 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 24, i, 1);PRINT("Los Santos Rear Wheels Given", 2000);}}
   }
}
//arena
//auther de caise 
void shit7(){
	 for(int i=-1;i<=3;i++) {
	 if(moc7 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 54, i, 1);PRINT("lowering Given", 2000);}}
   }
}
//lightbar
void shit8(){
	 for(int i=-1;i<=6;i++) {
	 if(moc8 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 49, i, 1);PRINT("lightbar's Given", 2000);}}
   }  
}
void shit9(){
	 for(int i=-1;i<=6;i++) {
	 if(moc9 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 28, i, 1);PRINT("Ornements Given", 2000);}}
   } 
}
void shit10(){
	 for(int i=-1;i<=6;i++) {
	 if(moc10 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 29, i, 1);PRINT("DashBoard Given", 2000);}}
   }  
}
void shit11(){
	 for(int i=-1;i<=6;i++) {
	 if(moc11 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 35, i, 1);PRINT("Plaques Given", 2000);}}
   } 
}
void shit12(){
	 for(int i=-1;i<=6;i++) {
	 if(moc12 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 25, i, 1);PRINT("PlateHolder Given", 2000);}}
   }  
}
void shit13(){
	 for(int i=-1;i<=6;i++) {
	 if(moc13 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 26, i, 1);PRINT("VanityPlates Given", 2000);}}
   }  
}
void shit14(){
	 for(int i=-1;i<=6;i++) {
	 if(moc14 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 38, i, 1);PRINT("HYDRO Given", 2000);}}
   } 
}
void shit15(){
	 for(int i=-1;i<=6;i++) {
	 if(moc15 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 41, i, 1);PRINT("STRUT Given", 2000);}}
   } 
}
void shit16(){
	 for(int i=-1;i<=6;i++) {
	 if(moc16 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 47, i, 1);PRINT("DOORS Given", 2000);}}
   }  
}
void shit17(){
	 for(int i=-1;i<=6;i++) {
	 if(moc17 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 53, i, 1);PRINT("PLATES Given", 2000);}}
   } 
}
void shit18(){
	 for(int i=-1;i<=3;i++) {
	 if(moc18 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);TOGGLE_VEHICLE_MOD(pveh, 17, 1);PRINT("Given", 2000);}}
   }
}
void shit19(){
	 for(int i=-1;i<=1;i++) {
	 if(moc19 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 19, i, 1);PRINT("Given", 2000);}}
   }
}
void shit20(){
	 for(int i=-1;i<=1;i++) {
	 if(moc20 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD(pveh, 21, i, 1);PRINT("Given", 2000);}}
   }
}
/*void vehcolor(){
	 for(int i=0;i<=255;i++) {
	 for(int j=0;j<=255;j++) {
	 if(moc21 == i){if(second21 == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_COLOURS(veh, i, j);PRINT("Vehicle Color Given", 2000);}}
   }
   }
	 if(moc21 == 160){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_COLOURS(veh, 160, 158);PRINT("Vehicle Color Given", 2000);}   
}*/
/*void wheelscolor(){
	 for(int i=-1;i<=159;i++) {
	 for(int j=0;j<=159;j++) {
	 if(moc22 == i){if(moc22 == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOURS(veh, i, j);PRINT("Pearlescent Color Given", 2000);}}
   }
   }
}*/
void wheelscolor2(){
	 for(int i=0;i<=159;i++) {
	 for(int j=0;j<=159;j++) {
	 if(moc34 == i){if(moc35 == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOURS(veh, i, j);PRINT("Wheels Color Given", 2000);}}
   }
   }
	 if(moc35 == 160){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOURS(veh, 120, 120);PRINT("Wheels Color Given", 2000);}
	 if(moc35 == 161){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOURS(veh, 160, 158);PRINT("Wheels Color Given", 2000);}     
}
void Interriorcolor(){
	 for(int i=-1;i<=255;i++) {
	 if(moc23 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOUR_5(veh, i);PRINT("Interrior Color Given", 2000);}
   }
}
void Dashboardcolor(){
	 for(int i=-1;i<=255;i++) {
	 if(moc24 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA_COLOUR_6(veh, i);PRINT("Dashboard Color Given", 2000);}
   }
}
void windowstint(){ 
	 for(int i=-1;i<=5;i++) {
	 if(moc33 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WINDOW_TINT(pveh, i);PRINT("Window Tint Given", 2000);}}
   }
}
void Armour(){ 
	 for(int i=-1;i<=4;i++) {
	 if(armour == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 16, i, 1);PRINT("Armour Given", 2000);}}
   }
}
void Xenon(){ 
	 for(int i=-1;i<=0;i++) {
	 if(xenon == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);TOGGLE_VEHICLE_MOD(pveh, 22, 1);PRINT("Xenon Given", 2000);}}
   }
}
void haos1(){
	 for(int i=-1;i<=13;i++) {
	 if(moc28 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 49, i, 1);PRINT(" Given", 2000);}}
   }
}
void haos2(){
	 for(int i=-1;i<=13;i++) {
	 if(moc29 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_MOD(pveh, 50, i, 1);PRINT(" Given", 2000);}}
   }
}
void haos3(){ 
	 for(int i=-1;i<=50;i++) {
	 if(moc30 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 13);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Hoa's Given", 2000);}}
   }
}
void haos4(){ 
	 for(int i=-1;i<=50;i++) {
	 if(moc31 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 14);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Hoa's Given", 2000);}}
   }
}
void haos5(){ 
	 for(int i=-1;i<=50;i++) {
	 if(moc32 == i){int pPlayer = PLAYER_PED_ID();if (IS_PED_IN_ANY_VEHICLE(pPlayer, 0)){int pveh = GET_VEHICLE_PED_IS_USING(pPlayer);SET_VEHICLE_MOD_KIT(pveh, 0);SET_VEHICLE_WHEEL_TYPE(pveh, 15);SET_VEHICLE_MOD(pveh, 16, 5, 0);SET_VEHICLE_MOD(pveh, 23, i, 1);PRINT("Wheels Hoa's Given", 2000);}}
   }
}
void customprimaycolor(){
	 for(int i=0;i<=255;i++) {
	 for(int j=0;j<=255;j++) {
	 for(int k=0;k<=255;k++) {
	 if(red == i){if(green == j){if(blue == k){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_CUSTOM_PRIMARY_COLOUR(veh, i , j , k);PRINT("Vehicle Color Given", 2000);}}}
   }
   }
   }
}
void customsecondarycolor(){
	 for(int i=0;i<=255;i++) {
	 for(int j=0;j<=255;j++) {
	 for(int k=0;k<=255;k++) {	 
	 if(red1 == i){if(green1 == j){if(blue1 == k){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_CUSTOM_SECONDARY_COLOUR(veh, i , j , k);PRINT("Vehicle Color Given", 2000);}}}
   }
   }
   }			    	
}
void customclearcolor(){
    int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());
		CLEAR_VEHICLE_CUSTOM_PRIMARY_COLOUR(veh);
		CLEAR_VEHICLE_CUSTOM_SECONDARY_COLOUR(veh);
}		
void vehcolor(){
	 for(int i=0;i<=159;i++) {
	 for(int j=0;j<=159;j++) {
	 if(moc21 == i){if(second21 == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 0, i + 1, i + 1);SET_VEHICLE_MOD_COLOR_2(veh, 0, j + 1);SET_VEHICLE_COLOURS(veh, i, j);PRINT("Vehicle Color Given", 2000);}}
   }
   }
	 if(moc21 == 160){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_COLOURS(veh, 160, 158);PRINT("Vehicle Color Given", 2000);}   
}
void customcolorprimay(){
	 for(int i=0;i<=5;i++) {
	 for(int j=0;j<=159;j++) { 	 
	 if(paintType == i){if(color == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, i , j , 0);PRINT("Custom Primay Color Given", 2000);}}
   }
   }
}
void customcolorsecondary(){
	 for(int i=0;i<=5;i++) {
	 for(int j=0;j<=159;j++) { 
	 if(paintType1 == i){if(color1 == j){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, i , j);PRINT("Custom Secondary Color Given", 2000);}}
   }
   }		    	
}
void setextra(){
	 for(int i=0;i<=14;i++) {
	 if(moc36 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_EXTRA(veh, i, 0);PRINT("Extra Given", 2000);}
   }
}
void xenoncolor(){
	 for(int i=-1;i<=13;i++) {
	 if(moc37 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_XENON_LIGHT_COLOR_INDEX(veh, i);PRINT("Xenon Color Given", 2000);}
   }
}


void customcolorNormal(){
	 for(int i=0;i<=74;i++) { 
	 if(paintNormal == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 0 , i , 0);PRINT("Normal Primay Color Given", 2000);}
   }
}
void customcolorMetallic(){
	 for(int i=0;i<=74;i++) {	 
	 if(paintMetallic == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 1 , i , 0);PRINT("Metallic Primay Color Given", 2000);}
   }
}
void customcolorPearl(){
	 for(int i=0;i<=73;i++) {	 
	 if(paintPearl == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 2 , i, 0);PRINT("Pearl Primay Color Given", 2000);}
   }
}
void customcolorMatte(){
	 for(int i=0;i<=19;i++) {	 
	 if(paintMatte == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 3 , i , 0);PRINT("Matte Primay Color Given", 2000);}
   }
}
void customcolorMetal(){
	 for(int i=0;i<=4;i++) {
	 if(paintMetal == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 4 , i , 0);PRINT("Metal Primay Color Given", 2000);}
   }
}
void customcolorChrome(){
	 for(int i=0;i<=0;i++) {
	 if(paintChrome == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_1(veh, 5 , i , 0);PRINT("Chrome Primay Color Given", 2000);}
   }
}

void customsecondNormal(){
	 for(int i=0;i<=74;i++) { 
	 if(paintNormal1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 0 , i);PRINT("Normal Secondary Color Given", 2000);}
   }
}
void customsecondMetallic(){
	 for(int i=0;i<=74;i++) {	 
	 if(paintMetallic1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 1 , i);PRINT("Metallic Secondary Color Given", 2000);}
   }
}
void customsecondPearl(){
	 for(int i=0;i<=73;i++) {	 
	 if(paintPearl1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 2 , i);PRINT("Pearl Secondary Color Given", 2000);}
   }
}
void customsecondMatte(){
	 for(int i=0;i<=19;i++) {	 
	 if(paintMatte1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 3 , i);PRINT("Matte Secondary Color Given", 2000);}
   }
}
void customsecondMetal(){
	 for(int i=0;i<=4;i++) {
	 if(paintMetal1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 4 , i);PRINT("Metal Secondary Color Given", 2000);}
   }
}
void customsecondChrome(){
	 for(int i=0;i<=0;i++) {
	 if(paintChrome1 == i){int veh = GET_VEHICLE_PED_IS_USING(PLAYER_PED_ID());SET_VEHICLE_MOD_COLOR_2(veh, 5 , i);PRINT("Chrome Secondary Color Given", 2000);}
   }
}