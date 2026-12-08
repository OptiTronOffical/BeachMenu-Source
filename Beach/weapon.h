int playerweapon = 0;int BodyWeapon = 1;int BodyWeapon2 = 1;int damage = 1;
void weaponComponent()
	{
    //*getGlobal(4540731) = 1;
	  uint pistolMk2[] = { 1329061674, 2396306288, 1140676955, 1709866683, 568543123, 2467084625, 0xb5a715f };
		uint smgMk2[] = { 190476639, 2076495324, 2681951826, 3842157419, 1038927834, 1303784126, 2774849419, 966612367, 0xd99222e5 };
		uint assltRifleMk2[] = { 1675665560, 2640679034, 2076495324, 1108334355, 77277509, 3328927042, 2805810788, 1303784126, 1447477866, 3115408816};
		uint carbineRifleMk2[] = { 1141059345, 2640679034, 2076495324, 1108334355, 77277509, 3328927042, 2205435306, 1303784126, 2335983627, 3663056191};
		uint combatMgMk2[] = { 1475288264, 2640679034, 1108334355, 1060929921, 3328927042, 1303784126, 3051509595, 3607349581};
		uint heavySniperMk2[] = { 2313935527, 2193687427, 3159677559, 3061846192, 776198721, 2890063729, 1764221345, 277524638, 1815270123};
	  uint snspistol[] = { 0x1466CE6, 0xCE8C0772, 0x902DA26E, 0xE6AD5F79, 0x8D107402, 0xC111EB26, 0x4A4965F3, 0x47DE9258, 0x65EA7EBB, 0xAA8283BF, 0x441882E6};
    uint specialcarabine[] = { 0x16C69281, 0x16C69281, 0x8765C68A, 0xDE011286, 0x51351635, 0x503DEA90, 0x420FD713, 0x49B2945, 0xC66B6542, 0xA73D4664, 0x9D65907A, 0x7BC4CDDC, 0xE73653A9, 0xF97F783B, 0x6927E1A1, 0x5F7DCE4D, 0x4DB62ABE, 0x347EF8AC, 0x2E7957A, 0xEC9068CC, 0xDE11CBCF, 0xC867A07B, 0xB99402D4, 0x5218C819 };
		uint revolver[] = { 0xBA23D8BE, 0xC6D8E476, 0xEFBF25, 0x10F42E8F, 0xDC8BA3F, 0x420FD713, 0x49B2945, 0x359B7AAE, 0x27077CCB, 0xD951E867 };
		uint bullpuprifle[] = { 0x18929DA, 0xEFB00628, 0x822060A9, 0xA99CF95A, 0xFAA7F5ED, 0x43621710, 0x420FD713, 0xC7ADD105, 0x3F3C8181, 0x837445AA, 0x9D65907A, 0x7BC4CDDC, 0xC5E9AE52 };
		uint pumpshotgun[] = { 0xCD940141, 0x9F8A1BF5, 0x4E65B425, 0xE9582927, 0x3BE4465D, 0x9FDB5652, 0x49B2945, 0x3F3C8181, 0xAC42DF71, 0x7BC4CDDC, 0x5F7DCE4D, 0x46411A1D };
		uint marksmanrifle[] = { 0x94E12DCE, 0xE6CFD1AA, 0xD77A22D2, 0x6DD7A86E, 0xF46FD079, 0xE14A9ED3, 0x420FD713, 0xC66B6542, 0x5B1C713C, 0x837445AA, 0x9D65907A, 0x7BC4CDDC, 0xB7A316DA };
		uint TACTICALSMG[] = { 0x383664EE, 0x1286198E, 0xA73D4664, 0x359B7AAE };	
	  uint WeaponHash[] = { 0xBFE256D4, 0x78A97CD0, 0xDBBD7280, 0x394F415C, 0xFAD1F1C9, 0xA914799, 0x88374054, 0xCB96392F, 0x555AF99A, 0x6A6C02E0, 0x84D6FAFD, 0x969C3D67, 0x14E5AFD5};  
	  for (int i = 0; i < (sizeof(pistolMk2) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PISTOL_MK2, pistolMk2[i]);
		for (int i = 0; i < (sizeof(smgMk2) / 4); i++)	  
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SMG_MK2, smgMk2[i]);
		for (int i = 0; i < (sizeof(assltRifleMk2) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_ASSAULTRIFLE_MK2, assltRifleMk2[i]);
		for (int i = 0; i < (sizeof(carbineRifleMk2) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_CARBINERIFLE_MK2, carbineRifleMk2[i]);
	  for (int i = 0; i < (sizeof(combatMgMk2) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMBATMG_MK2, combatMgMk2[i]);
	  for (int i = 0; i < (sizeof(heavySniperMk2) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_HEAVYSNIPER_MK2, heavySniperMk2[i]);	  
	  for (int i = 0; i < (sizeof(snspistol) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SNSPISTOL_MK2, snspistol[i]);
	  for (int i = 0; i < (sizeof(specialcarabine) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SPECIALCARBINE_MK2, specialcarabine[i]);
	  for (int i = 0; i < (sizeof(revolver) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_REVOLVER_MK2, revolver[i]);
	  for (int i = 0; i < (sizeof(bullpuprifle) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_BULLPUPRIFLE_MK2, bullpuprifle[i]);
	  for (int i = 0; i < (sizeof(pumpshotgun) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PUMPSHOTGUN_MK2, pumpshotgun[i]);									
	  for (int i = 0; i < (sizeof(marksmanrifle) / 4); i++)
		GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MARKSMANRIFLE_MK2, marksmanrifle[i]);	
	  for (int i = 0; i < (sizeof(TACTICALSMG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_TACTICALSMG, TACTICALSMG[i]);
	  for (int i = 0; i < (sizeof(WeaponHash) / 4); i++)
	  GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), WeaponHash[i], 9999, 1);
}	
void Giveweapons(){
  //*getGlobal(4540731) = 1;
	uint Weapons[] = { 1569615261, 1716189206, 1737195953, 1317494643, 1786099057, 2067956739, 1141786504, 102323637, 1834847097,  102973651, 656458692, 581044007, 1951375401, 538741184, 1810795771, 419712736, 853065399, 453432689, 3219281620, 1593441988, 1716589765, 1076751822, 771403250, 137902532, 598887786, 1045183535, 584646201, 911657153, 1198879012, 324215364, 619010992, 736523883, 2024373456, 270015777, 171789620, 1660422300, 2144741730, 3686625920, 1627465347, 1121678507, 1074790547, 961495388, 2084633992, 4208062921, 1357824103, 1063057011, 2132975508, 1649403952, 100416529, 205991906, 177293209, 952879014, 487013001, 2017895192, 1654528753, 494615257, 1466123874, 984333226, 275439685, 317205821, 1568386805, 1312131151, 1119849093, 2138347493, 1834241177, 1672152130, 1305664598, 125959754, 1813897027, 741814745, 1420407917, 1600701090, 615608432, 101631238, 883325847, 1233104067, 600439132, 126349499, 37975472, 1169823560, 72657034 , 1238556825, 1198256469, 1785463520, 1355376991, 1853920116, 727643628, 1746263880, 879347409, 2009644972, 1075685676, 940833800
  , 3520460075, 1171102963, 3676729658, 406929569, 3347935668, 1853742572, 3684886537, 1703483498, 4159824478, 465894841, 4272043364, 2636060646, 94989220, 3794977420, 1470379660, 3126027122, 3342088282, 3638508604, 3696079510, 4019527611, 3713923289, 3675956304, 2343591895, 738733437, 3756226112, 3249783761, 4194021054, 148160082, 2725352035, 28811031, 2294779575, 324506233, 2982836145, 2726580491
  , 4024951519, 2937143193, 2210333304, 3220176749, 2634544996, 1752584910, 856002082, 4284007675, 1223143800, 2461879995
  , 2939590305, 2285322324, 3523564046, 3218215474, 2578377531, 1432025498
  , 1737195953, 1936677264, 2339582971, 539292904, 3452007600, 910830060, 3425972830, 133987706, 2741846334, 341774354, 2484171525, 3173288789, 3125143736, 3441901897, 2803906140, 2209735342
  , 2526821735, 2228681469, 3530961278, 2548703416, 0x14E5AFD5
  , 0xB62D1F67, 889061222, 1686798800, 1924557585
  , 0xD04C944D, 0xE232C28C, 0xFBAB5776, 0xFDBC8A50, 0x2B5EF5EC, 0x917F6C8C, 0xBA536372, 0x3BF5575, 0x1CF5FA48, 0x4DD2DC56
  , 3670016037, 485882440, 62870901, 0x45cd9cf3, 0xAF3696A1, 0x476BF155 };
	 if(playerweapon == 0){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 1);} 
	 if(playerweapon == 1){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 2);}
	 if(playerweapon == 2){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 3);}
	 if(playerweapon == 3){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 4);}
	 if(playerweapon == 4){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 5);}
	 if(playerweapon == 5){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 6);}
	 if(playerweapon == 6){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 7);}
	 if(playerweapon == 7){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 8);}
	 if(playerweapon == 8){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 9);}
	 if(playerweapon == 9){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 10);}	
	 if(playerweapon == 10){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 11);}
	 if(playerweapon == 11){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 12);}
	 if(playerweapon == 12){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 13);}
	 if(playerweapon == 13){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 14);}
	 if(playerweapon == 14){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 15);}
	 if(playerweapon == 15){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 16);}
	 if(playerweapon == 16){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 17);}
	 if(playerweapon == 17){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 18);}
	 if(playerweapon == 18){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 19);}
	 if(playerweapon == 19){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 20);}
	 if(playerweapon == 20){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 21);}
	 if(playerweapon == 21){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 22);}
	 if(playerweapon == 22){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 23);}	
	 if(playerweapon == 23){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 24);} 
	 if(playerweapon == 24){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 25);} 
	 if(playerweapon == 25){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 26);} 
	 if(playerweapon == 26){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 27);}
	 if(playerweapon == 27){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 28);}
	 if(playerweapon == 28){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 29);}
	 if(playerweapon == 29){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 30);} 
	 if(playerweapon == 30){for (int i = 0; i < (sizeof(Weapons) / 4); i++)GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), Weapons[i], 9999, 1);for (int i = 0; i < (sizeof(Weapons) / 4); i++)SET_PED_WEAPON_TINT_INDEX(PLAYER_PED_ID(), Weapons[i], 31);}	
}
void ComponentWeapons() {
    //*getGlobal(4540731) = 1;
		uint pistol[] = { 0xfed0fd71, 0xED265A1C, 0x359B7AAE, 0x65EA7EBB, 0xD7391086 };
		uint pistol50[] = { 0xD9D3AC92, 0xA73D4664, 0x359B7AAE, 0x77B8AB2F };
		uint grenadelauncher[] = { 0x11ae5c97 };
		uint assaultsmg[] = { 0x8d1307b0, 0xbb46e417, 0x278c78af };  			  
		uint smg[] = { 0x26574997, 0x350966fb, 0x79c77076, 0x7bc4cddc, 0x3cc6ba57, 0x27872c90 };
		uint CombatPistol[] = { 0x721b079, 0xd67b4f2d, 0xc6654d72 };
		uint APPistol[] = { 0x31c4b22a, 0x249a17d5, 0x9b76c72c };
		uint MicroSMG[] = { 0xcb48aef0, 0x10e6ba2b, 0x9d2fbf29, 0x487aae09 };
		uint ASSAULTRIFLE[] = { 0xbe5eea16, 0xb1214f9b, 0xdbf0a53d, 0x4ead7533 };
		uint CARBINERIFLE[] = { 0x9fbe33ec, 0x91109691, 0xba62e935, 0xa0d89c42, 0xd89b9658 };
		uint DOUBLEACTION[] = { 1328622785 };			
		uint MILITARYRIFLE[] = { 0x2d46d83b, 0x684ace42, 0x6b82f395 };	
		uint COMPACTRIFLE[] = { 0x513f0a63, 0x59ff9bf8, 0xc607740e };
		uint BULLPUPRIFLE[] = { 0xc5a12f80, 0xb3688b0f, 0xa857bc78 };
		uint ADVANCEDRIFLE[] = { 0xfa8fa10f, 0x8ec1c979, 0x377cd377 };
		uint SNIPERRIFLE[] = { 0x9bc64089, 0xd2443ddc, 0xbc54da77, 0x4032b5e7 };	
		uint HEAVYSNIPER[] = { 0x476f52f4 };
		uint SPECIALCARBINE[] = { 0xc6c7e581, 0x7c8bd10e, 0x6b59aeaa, 0x730154f2 };
		uint REVOLVER[] = { 0x16ee3040, 0x9493b80d, 0xe9867ce3 };
		uint SNSPISTOL[] = { 0xf8802ed9, 0x7b0033b3, 0x8033ecaf };
		uint HEAVYPISTOL[] = { 0xd4a969a, 0x64f9c62b, 0x7a6a7b7b };
		uint VINTAGEPISTOL[] = { 0x45a3b6bb, 0x33ba12e8 };
		uint RAYPISTOL[] = { 0xd7dbf707 };
		uint CERAMICPISTOL[] = { 0x54d41361, 0x81786ca9, 0x9307d6fa };
		uint MINISMG[] = { 0x84c8b2d3, 0x937ed0b7 };
		uint MACHINEPISTOL[] = { 0x476e85ff, 0xb92c6979, 0xa9e9caf4 };		
		uint COMBATPDW[] = { 0x4317f19e, 0x334a5203, 0x6eb8c8db, 0xc164f53, 0xaa2c45b4 };
		uint PUMPSHOTGUN[] = { 0xe608b35e, 0xa2d79ddb };
		uint SAWNOFFSHOTGUN[] = { 0x85a64df9 };		
		uint ASSAULTSHOTGUN[] = { 0x94e81bc7, 0x86bd7f72, 0x837445aa };	
		uint MG[] = { 0xf434ef84, 0x82158b47, 0x3c00afed, 0xd6dababe };	
		uint COMBATMG[] = { 0xe1ffb34a, 0xd6c59cd6, 0x92feccdd };
		uint GUSENBERG[] = { 0x1ce5a6a5, 0xeac8c270 };
		uint MARKSMANRIFLE[] = { 0xd83b4141, 0xccfd2ac5, 0x1c221b1a, 0x161e9241 };
		uint HEAVYSHOTGUN[] = { 0x324f2d5f, 0x971cf6fd, 0x88c7da53 };		
		uint PISTOLXM3[] = { 375646046, 503494624 };		
		uint HEAVYRIFLE[] = { 1525977990, 1824470811, 2076495324, 2205435306, 2698550338, 202788691, 3017917522, 3969903833 };	
		uint TACTICALRIFLE[] = { 202788691, 927578299, 2241090895, 2645680163, 2805810788 };	
		uint COMBATSHOTGUN[] = { 2076495324, 2205435306, 3323278933 };
		uint BATTLERIFLE[] = { 0xEE91D10E, 0x1D7E2EEA, 0x837445AA };
		uint AUTOSHOTGUN[] = { 169463950 };
		uint BULLPUPSHOTGUN[] = { 3377353998, 2805810788, 2076495324, 202788691 };		
		uint MUSKET[] = { 1322387263 };
		uint DBSHOTGUN[] = { 703231006 };	
		uint KNUCKLE[] = { 0xf3462f33, 0xc613f685, 0xeed9fd63, 0x50910c31, 0x9761d9dc, 0x7decfe30, 0x3f4e8aa6, 0x8b808bb, 0xe28babef, 0x7af3f785 };
		uint SWITCHBLADE[] = { 0x9137a500, 0x5b3e7db6, 0xe7939662 };
	  for (int i = 0; i < (sizeof(pistol) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PISTOL, pistol[i]);
	  for (int i = 0; i < (sizeof(pistol50) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PISTOL50, pistol50[i]);
	  for (int i = 0; i < (sizeof(grenadelauncher) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_GRENADELAUNCHER, grenadelauncher[i]);	  
	  for (int i = 0; i < (sizeof(assaultsmg) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_ASSAULTSMG, assaultsmg[i]);
	  for (int i = 0; i < (sizeof(smg) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SMG, smg[i]);
	  for (int i = 0; i < (sizeof(CombatPistol) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMBATPISTOL, CombatPistol[i]);
	  for (int i = 0; i < (sizeof(APPistol) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_APPISTOL, APPistol[i]);
	  for (int i = 0; i < (sizeof(MicroSMG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MICROSMG, MicroSMG[i]);
	  for (int i = 0; i < (sizeof(ASSAULTRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_ASSAULTRIFLE, ASSAULTRIFLE[i]);
	  for (int i = 0; i < (sizeof(CARBINERIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_CARBINERIFLE, CARBINERIFLE[i]);
	  for (int i = 0; i < (sizeof(DOUBLEACTION) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_DOUBLEACTION, DOUBLEACTION[i]);
	  for (int i = 0; i < (sizeof(MILITARYRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MILITARYRIFLE, MILITARYRIFLE[i]);
	  for (int i = 0; i < (sizeof(COMPACTRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMPACTRIFLE, COMPACTRIFLE[i]);
	  for (int i = 0; i < (sizeof(BULLPUPRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_BULLPUPRIFLE, BULLPUPRIFLE[i]);
	  for (int i = 0; i < (sizeof(ADVANCEDRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_ADVANCEDRIFLE, ADVANCEDRIFLE[i]);
	  for (int i = 0; i < (sizeof(SNIPERRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SNIPERRIFLE, SNIPERRIFLE[i]);
	  for (int i = 0; i < (sizeof(HEAVYSNIPER) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_HEAVYSNIPER, HEAVYSNIPER[i]);
	  for (int i = 0; i < (sizeof(SPECIALCARBINE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SPECIALCARBINE, SPECIALCARBINE[i]);	  	  	  		  	  		     		  	  	  
	  for (int i = 0; i < (sizeof(REVOLVER) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_REVOLVER, REVOLVER[i]);
	  for (int i = 0; i < (sizeof(SNSPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SNSPISTOL, SNSPISTOL[i]);
	  for (int i = 0; i < (sizeof(HEAVYPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_HEAVYPISTOL, HEAVYPISTOL[i]);
	  for (int i = 0; i < (sizeof(VINTAGEPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_VINTAGEPISTOL, VINTAGEPISTOL[i]);
	  for (int i = 0; i < (sizeof(RAYPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_RAYPISTOL, RAYPISTOL[i]);
	  for (int i = 0; i < (sizeof(CERAMICPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_CERAMICPISTOL, CERAMICPISTOL[i]);	  
	  for (int i = 0; i < (sizeof(MINISMG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MINISMG, MINISMG[i]); 
	  for (int i = 0; i < (sizeof(MACHINEPISTOL) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MACHINEPISTOL, MACHINEPISTOL[i]);		  	  	  
	  for (int i = 0; i < (sizeof(COMBATPDW) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMBATPDW, COMBATPDW[i]);	  
	  for (int i = 0; i < (sizeof(PUMPSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PUMPSHOTGUN, PUMPSHOTGUN[i]); 
	  for (int i = 0; i < (sizeof(SAWNOFFSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SAWNOFFSHOTGUN, SAWNOFFSHOTGUN[i]);		  	  	  
	  for (int i = 0; i < (sizeof(ASSAULTSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_ASSAULTSHOTGUN, ASSAULTSHOTGUN[i]);	  
	  for (int i = 0; i < (sizeof(MG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MG, MG[i]);
	  for (int i = 0; i < (sizeof(COMBATMG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMBATMG, COMBATMG[i]);
	  for (int i = 0; i < (sizeof(GUSENBERG) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_GUSENBERG, GUSENBERG[i]);
	  for (int i = 0; i < (sizeof(MARKSMANRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MARKSMANRIFLE, MARKSMANRIFLE[i]);
	  for (int i = 0; i < (sizeof(HEAVYSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_HEAVYSHOTGUN, HEAVYSHOTGUN[i]);
	  for (int i = 0; i < (sizeof(PISTOLXM3) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_PISTOLXM3, PISTOLXM3[i]);
	  for (int i = 0; i < (sizeof(HEAVYRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_HEAVYRIFLE, HEAVYRIFLE[i]);
	  for (int i = 0; i < (sizeof(TACTICALRIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_TACTICALRIFLE, TACTICALRIFLE[i]);
	  for (int i = 0; i < (sizeof(COMBATSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_COMBATSHOTGUN, COMBATSHOTGUN[i]);
	  for (int i = 0; i < (sizeof(BATTLERIFLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_BATTLERIFLE, BATTLERIFLE[i]);  
	  for (int i = 0; i < (sizeof(AUTOSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_AUTOSHOTGUN, AUTOSHOTGUN[i]);
	  for (int i = 0; i < (sizeof(BULLPUPSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_BULLPUPSHOTGUN, BULLPUPSHOTGUN[i]);
	  for (int i = 0; i < (sizeof(MUSKET) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_MUSKET, MUSKET[i]);
	  for (int i = 0; i < (sizeof(DBSHOTGUN) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_DBSHOTGUN, DBSHOTGUN[i]);	   
	  for (int i = 0; i < (sizeof(KNUCKLE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_KNUCKLE, KNUCKLE[i]);
	  for (int i = 0; i < (sizeof(SWITCHBLADE) / 4); i++)
	  GIVE_WEAPON_COMPONENT_TO_PED(PLAYER_PED_ID(), WEAPON_SWITCHBLADE, SWITCHBLADE[i]);
}

void TakeWeapons() { REMOVE_ALL_PED_WEAPONS(PLAYER_PED_ID(), false);}
void Giveclock(){
	 if(playerweapon == 0){SET_CLOCK_TIME(0, 0, 0);PRINT("Clock Time 0h Given", 2000);}
	 if(playerweapon == 1){SET_CLOCK_TIME(1, 0, 0);PRINT("Clock Time 1h Given", 2000);}
	 if(playerweapon == 2){SET_CLOCK_TIME(2, 0, 0);PRINT("Clock Time 2h Given", 2000);}
	 if(playerweapon == 3){SET_CLOCK_TIME(3, 0, 0);PRINT("Clock Time 3h Given", 2000);}
	 if(playerweapon == 4){SET_CLOCK_TIME(4, 0, 0);PRINT("Clock Time 4h Given", 2000);}
	 if(playerweapon == 5){SET_CLOCK_TIME(5, 0, 0);PRINT("Clock Time 5h Given", 2000);}
	 if(playerweapon == 6){SET_CLOCK_TIME(6, 0, 0);PRINT("Clock Time 6h Given", 2000);}
	 if(playerweapon == 7){SET_CLOCK_TIME(7, 0, 0);PRINT("Clock Time 7h Given", 2000);}
	 if(playerweapon == 8){SET_CLOCK_TIME(8, 0, 0);PRINT("Clock Time 8h Given", 2000);}
	 if(playerweapon == 9){SET_CLOCK_TIME(9, 0, 0);PRINT("Clock Time 9h Given", 2000);}	
	 if(playerweapon == 10){SET_CLOCK_TIME(10, 0, 0);PRINT("Clock Time 10h Given", 2000);}
	 if(playerweapon == 11){SET_CLOCK_TIME(11, 0, 0);PRINT("Clock Time 11h Given", 2000);}
	 if(playerweapon == 12){SET_CLOCK_TIME(12, 0, 0);PRINT("Clock Time 12h Given", 2000);}
	 if(playerweapon == 13){SET_CLOCK_TIME(13, 0, 0);PRINT("Clock Time 13h Given", 2000);}
	 if(playerweapon == 14){SET_CLOCK_TIME(14, 0, 0);PRINT("Clock Time 14h Given", 2000);}
	 if(playerweapon == 15){SET_CLOCK_TIME(15, 0, 0);PRINT("Clock Time 15h Given", 2000);}
	 if(playerweapon == 16){SET_CLOCK_TIME(16, 0, 0);PRINT("Clock Time 16h Given", 2000);}
	 if(playerweapon == 17){SET_CLOCK_TIME(17, 0, 0);PRINT("Clock Time 17h Given", 2000);}
	 if(playerweapon == 18){SET_CLOCK_TIME(18, 0, 0);PRINT("Clock Time 18h Given", 2000);}
	 if(playerweapon == 19){SET_CLOCK_TIME(19, 0, 0);PRINT("Clock Time 19h Given", 2000);}
	 if(playerweapon == 20){SET_CLOCK_TIME(20, 0, 0);PRINT("Clock Time 20h Given", 2000);}
	 if(playerweapon == 21){SET_CLOCK_TIME(21, 0, 0);PRINT("Clock Time 21h Given", 2000);}
	 if(playerweapon == 22){SET_CLOCK_TIME(22, 0, 0);PRINT("Clock Time 22h Given", 2000);}	
	 if(playerweapon == 23){SET_CLOCK_TIME(23, 0, 0);PRINT("Clock Time 23h Given", 2000);}	 	
}
void GiveWeaponBg(){
   if(BodyWeapon == 1){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_KNIFE, 99999999, false, false);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_KNIFE, true);}}
   if(BodyWeapon == 2){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_NIGHTSTICK, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_NIGHTSTICK, true);}}
	 if(BodyWeapon == 3){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_HAMMER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_HAMMER, true);}}
	 if(BodyWeapon == 4){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_BAT, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_BAT, true);}}
	 if(BodyWeapon == 5){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_GOLFCLUB, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_GOLFCLUB, true);}}
	 if(BodyWeapon == 6){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_CROWBAR, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_CROWBAR, true);}}
	 if(BodyWeapon == 7){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_BOTTLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_BOTTLE, true);}}
	 if(BodyWeapon == 8){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SNOWBALL, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SNOWBALL, true);}}
	 if(BodyWeapon == 9){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_KNUCKLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_KNUCKLE, true);}}
	 if(BodyWeapon == 10){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_PISTOL, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_PISTOL, true);}}
	 if(BodyWeapon == 11){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_COMBATPISTOL, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_COMBATPISTOL, true);}}
	 if(BodyWeapon == 12){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_PISTOL50, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_PISTOL50, true);}}
	 if(BodyWeapon == 13){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_MICROSMG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_MICROSMG, true);}}
	 if(BodyWeapon == 14){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SMG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SMG, true);}}
	 if(BodyWeapon == 15){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_ASSAULTSMG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_ASSAULTSMG, true);}}
	 if(BodyWeapon == 16){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_ASSAULTRIFLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_ASSAULTRIFLE, true);}}
	 if(BodyWeapon == 17){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_CARBINERIFLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_CARBINERIFLE, true);}}
	 if(BodyWeapon == 18){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_ADVANCEDRIFLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_ADVANCEDRIFLE, true);}}
	 if(BodyWeapon == 19){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_MG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_MG, true);}}
	 if(BodyWeapon == 20){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_COMBATMG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_COMBATMG, true);}}
	 if(BodyWeapon == 21){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_PUMPSHOTGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_PUMPSHOTGUN, true);}}
	 if(BodyWeapon == 22){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SAWNOFFSHOTGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SAWNOFFSHOTGUN, true);}}
	 if(BodyWeapon == 23){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_ASSAULTSHOTGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_ASSAULTSHOTGUN, true);}}
	 if(BodyWeapon == 24){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_BULLPUPSHOTGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_BULLPUPSHOTGUN, true);}}
	 if(BodyWeapon == 25){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_STUNGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_STUNGUN, true);}}
	 if(BodyWeapon == 26){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SNIPERRIFLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SNIPERRIFLE, true);}}
	 if(BodyWeapon == 27){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_HEAVYSNIPER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_HEAVYSNIPER, true);}}
	 if(BodyWeapon == 28){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_GRENADELAUNCHER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_GRENADELAUNCHER, true);}}
	 if(BodyWeapon == 29){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_RPG, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_RPG, true);}}
	 if(BodyWeapon == 30){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_MINIGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_MINIGUN, true);}}
	 if(BodyWeapon == 31){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_GRENADE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_GRENADE, true);}}
	 if(BodyWeapon == 32){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_STICKYBOMB, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_STICKYBOMB, true);}}
	 if(BodyWeapon == 33){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_MOLOTOV, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_MOLOTOV, true);}}
	 if(BodyWeapon == 34){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_FIREEXTINGUISHER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_FIREEXTINGUISHER, true);}}
	 if(BodyWeapon == 35){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_FIREWORK, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_FIREWORK, true);}}
	 if(BodyWeapon == 36){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SNSPISTOL, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SNSPISTOL, true);}}
	 if(BodyWeapon == 37){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_HEAVYSNIPER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_HEAVYSNIPER, true);}}			
	 if(BodyWeapon == 38){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_PUMPSHOTGUN, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_PUMPSHOTGUN, true);}}	
	 if(BodyWeapon == 39){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_SPECIALCARBINE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_SPECIALCARBINE, true);}}						
	 if(BodyWeapon == 40){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_TACTICALRIFLE, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_TACTICALRIFLE, true);}}	
	 if(BodyWeapon == 41){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_STINGER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_STINGER, true);}}	
	 if(BodyWeapon == 42){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_HOMINGLAUNCHER, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_HOMINGLAUNCHER, true);}}	
	 if(BodyWeapon == 43){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped[i], WEAPON_PASSENGER_ROCKET, 99999999, false, true);SET_CURRENT_PED_WEAPON(gameped[i], WEAPON_PASSENGER_ROCKET, true);}}							 					
 }
void GiveWeaponBg2(){
	 if(BodyWeapon2 == 1){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_KNIFE, 99999999, false, false); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_KNIFE, true);}}
	 if(BodyWeapon2 == 2){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_NIGHTSTICK, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_NIGHTSTICK, true);}}
	 if(BodyWeapon2 == 3){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_HAMMER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_HAMMER, true);}}
	 if(BodyWeapon2 == 4){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_BAT, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_BAT, true);}}
	 if(BodyWeapon2 == 5){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_GOLFCLUB, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_GOLFCLUB, true);}}
	 if(BodyWeapon2 == 6){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_CROWBAR, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_CROWBAR, true);}}
	 if(BodyWeapon2 == 7){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_BOTTLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_BOTTLE, true);}}
	 if(BodyWeapon2 == 8){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SNOWBALL, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SNOWBALL, true);}}
	 if(BodyWeapon2 == 9){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_KNUCKLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_KNUCKLE, true);}}
	 if(BodyWeapon2 == 10){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_PISTOL, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_PISTOL, true);}}
	 if(BodyWeapon2 == 11){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_COMBATPISTOL, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_COMBATPISTOL, true);}}
	 if(BodyWeapon2 == 12){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_PISTOL50, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_PISTOL50, true);}}
	 if(BodyWeapon2 == 13){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_MICROSMG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_MICROSMG, true);}}
	 if(BodyWeapon2 == 14){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SMG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SMG, true);}}
	 if(BodyWeapon2 == 15){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_ASSAULTSMG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_ASSAULTSMG, true);}}
	 if(BodyWeapon2 == 16){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_ASSAULTRIFLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_ASSAULTRIFLE, true);}}
	 if(BodyWeapon2 == 17){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_CARBINERIFLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_CARBINERIFLE, true);}}
	 if(BodyWeapon2 == 18){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_ADVANCEDRIFLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_ADVANCEDRIFLE, true);}}
	 if(BodyWeapon2 == 19){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_MG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_MG, true);}}
	 if(BodyWeapon2 == 20){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_COMBATMG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_COMBATMG, true);}}
	 if(BodyWeapon2 == 21){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_PUMPSHOTGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_PUMPSHOTGUN, true);}}
	 if(BodyWeapon2 == 22){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SAWNOFFSHOTGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SAWNOFFSHOTGUN, true);}}
	 if(BodyWeapon2 == 23){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_ASSAULTSHOTGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_ASSAULTSHOTGUN, true);}}
	 if(BodyWeapon2 == 24){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_BULLPUPSHOTGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_BULLPUPSHOTGUN, true);}}
	 if(BodyWeapon2 == 25){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_STUNGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_STUNGUN, true);}}
	 if(BodyWeapon2 == 26){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SNIPERRIFLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SNIPERRIFLE, true);}}
	 if(BodyWeapon2 == 27){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_HEAVYSNIPER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_HEAVYSNIPER, true);}}
	 if(BodyWeapon2 == 28){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_GRENADELAUNCHER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_GRENADELAUNCHER, true);}}
	 if(BodyWeapon2 == 29){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_RPG, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_RPG, true);}}
	 if(BodyWeapon2 == 30){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_MINIGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_MINIGUN, true);}}
	 if(BodyWeapon2 == 31){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_GRENADE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_GRENADE, true);}}
	 if(BodyWeapon2 == 32){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_STICKYBOMB, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_STICKYBOMB, true);}}
	 if(BodyWeapon2 == 33){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_MOLOTOV, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_MOLOTOV, true);}}
	 if(BodyWeapon2 == 34){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_FIREEXTINGUISHER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_FIREEXTINGUISHER, true);}}
	 if(BodyWeapon2 == 35){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_FIREWORK, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_FIREWORK, true);}}
	 if(BodyWeapon2 == 36){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SNSPISTOL, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SNSPISTOL, true);}}
	 if(BodyWeapon2 == 37){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_HEAVYSNIPER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_HEAVYSNIPER, true);}}
	 if(BodyWeapon2 == 38){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_PUMPSHOTGUN, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_PUMPSHOTGUN, true);}}	
	 if(BodyWeapon2 == 39){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_SPECIALCARBINE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_SPECIALCARBINE, true);}}
	 if(BodyWeapon2 == 40){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_TACTICALRIFLE, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_TACTICALRIFLE, true);}}	
	 if(BodyWeapon2 == 41){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_STINGER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_STINGER, true);}}	
	 if(BodyWeapon2 == 42){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_HOMINGLAUNCHER, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_HOMINGLAUNCHER, true);}}
	 if(BodyWeapon2 == 43){for(int i = 0; i< 7; i++){GIVE_WEAPON_TO_PED(gameped2[i], WEAPON_PASSENGER_ROCKET, 99999999, false, true); SET_CURRENT_PED_WEAPON(gameped2[i], WEAPON_PASSENGER_ROCKET, true);}}	 		
}
void NIGHTVISION()
	{
    //*getGlobal(4540731) = 1;
	  uint WeaponHash[] = { 0xA720365C };
	  for (int i = 0; i < (sizeof(WeaponHash) / 4); i++)
	  GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), WeaponHash[i], 9999, 1);
}
void GARBAGEBAG()
	{
    //*getGlobal(4540731) = 1;
	  uint WeaponHash[] = { 0xE232C28C };
	  for (int i = 0; i < (sizeof(WeaponHash) / 4); i++)
	  GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), WeaponHash[i], 9999, 1);
}
void HANDCUFFS()
	{
    //*getGlobal(4540731) = 1;
	  uint WeaponHash[] = { 3494679629 };
	  for (int i = 0; i < (sizeof(WeaponHash) / 4); i++)
	  GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), WeaponHash[i], 9999, 1);
}
void DIGISCANNER()
	{
    //*getGlobal(4540731) = 1;
	  uint WeaponHash[] = { 4256881901 };
	  for (int i = 0; i < (sizeof(WeaponHash) / 4); i++)
	  GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), WeaponHash[i], 9999, 1);
}
void Armourspawn()
	{
		int Handle = PLAYER_PED_ID();
		int armour = GET_HASH_KEY("PICKUP_ARMOUR_STANDARD");
		Vector3 coords = GET_ENTITY_COORDS(Handle, false);
		CREATE_AMBIENT_PICKUP(armour, coords.x, coords.y, coords.z, 0, 100000, 1, 0, 1);
}
/*void GiveOnlineAmmo(int selectedIndex, vector<int> *selectedMenuIndexes, char *itemText, void *functionParameters)
{
	int player = selectedMenuIndexes->operator[](1);
	int ped = GET_PLAYER_PED(player);

	float Pos[3];
  Vector3 coords = GET_ENTITY_COORDS(PLAYER_PED_ID(), false);
	GET_ENTITY_COORDS(ped, Pos);
CREATE_AMBIENT_PICKUP(0xCE6FDD6B, coords.x, coords.y, coords.z, false, 40000, 0x113FD533, false, true);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_BULLET_MP"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_MISSILE_MP"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_GRENADELAUNCHER_MP"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_PISTOL"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_SMG"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_RIFLE"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_MG"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_SHOTGUN"), Pos, 0, 19999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_SNIPER"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_GRENADELAUNCHER"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_RPG"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_MINIGUN"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_FIREWORK_MP"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_HOMINGLAUNCHER"), Pos, 0, 9999, 1, 0, 1);
	CREATE_AMBIENT_PICKUP(GET_HASH_KEY("PICKUP_AMMO_FLAREGUN"), Pos, 0, 9999, 1, 0, 1);
	//set_stat_int(get_hash_key_online("MP0_MPPLY_WAS_I_BAD_SPORT"), 0);
	//set_stat_int(get_hash_key_online("MP1_MPPLY_WAS_I_BAD_SPORT"), 0);
	//set_stat_int(get_hash_key_online("MP3_MPPLY_WAS_I_BAD_SPORT"), 0);
	//set_stat_int(get_hash_key_online("MPPLY_GAME_EXPLOITS"), 0);
	//set_stat_int(get_hash_key_online("MPPLY_EXPLOITS"), 0);

	return 0;
}SET_WEAPON_IMPACTS_APPLY_GREATER_FORCE(Object object, BOOL p1)*/
Vector3 get_coords_from_cam(float distance)
{
  Vector3 Rot = GET_GAMEPLAY_CAM_ROT(2);
  Vector3 Coord = GET_GAMEPLAY_CAM_COORD();

  Rot.y = distance * COS(Rot.x);
  Coord.x = Coord.x + Rot.y * SIN(Rot.z * -1.0f);
  Coord.y = Coord.y + Rot.y * COS(Rot.z * -1.0f);
  Coord.z = Coord.z + distance * SIN(Rot.x);

  return Coord;
}

Vector3 get_cam_direction()
		{
			Vector3 Cam = GET_GAMEPLAY_CAM_ROT(0);
			float radiansZ = Cam.z * 0.0174532924f;
			float radiansX = Cam.x * 0.0174532924f;
			float num = abs((float)COS((double)radiansX));
			Vector3 dir;
			dir.x = (float)((double)((float)(-(float)SIN((double)radiansZ))) * (double)num);
			dir.y = (float)((double)((float)COS((double)radiansZ)) * (double)num);
			dir.z = (float)SIN((double)radiansX);
			return dir;
		} 

void GiveAllWeaponsEveryone()
	{
		for (int i = 0; i < 16; i++)
		{
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xa2719263, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x99b507ea, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x678b81b1, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x4e875f73, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x958a4a8f, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x440e4788, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x84bd7bfd, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x1b06d571, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x5ef9fec4, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x22d8fe39, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x99aeeb3b, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x13532244, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x2be6766b, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xefe7e2df, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xbfefff6d, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x83bf0278, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xaf113f99, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x9d07f764, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x7fd62962, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x1d073a89, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x7846a318, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xe284c527, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x9d61e50f, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x3656c8c1, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x5fc3c11, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xc472fe2, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xa284510b, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x4dd2dc56, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xb1ca77b1, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x687652ce, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x42bf8a85, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x93e220bd, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x2c3731d9, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xfdbc8a50, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xa0973d5e, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x24b17070, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x60ec506, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x34a67b97, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x23c9f95c, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x497facc3, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xf9e6aa4b, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x61012683, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xc0a3098d, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xd205520e, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xbfd21232, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x7f229f94, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x92a27487, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x83839c4, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xa89cb99e, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x7f7497e5, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x3aabbbaa, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xc734385a, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x63ab0442, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0xaf2208a7, 9999, 1);
			GIVE_DELAYED_WEAPON_TO_PED(PLAYER_PED_ID(), 0x787f0bb, 9999, 1);
		}
}
void TPAllToMe()
	{
		for (int i = 0; i < 16; i++)
		{
			int player = GET_PLAYER_PED(i);
			if (player > 0 && player != PLAYER_PED_ID());
			int myplayer = PLAYER_PED_ID();
			Vector3 me = GET_ENTITY_COORDS(myplayer, 1);
			REQUEST_ANIM_DICT("amb@world_human_hiker_standing@female@idle_a");
			HAS_ANIM_DICT_LOADED("amb@world_human_hiker_standing@female@idle_a");
			CLEAR_PED_TASKS_IMMEDIATELY(player);
			int sceneID = NETWORK_CREATE_SYNCHRONISED_SCENE(me.x, me.y, me.z, 0, 0, 0, 2, 0, 1, 1.0f, 0.0f, 1.0f);
			NETWORK_ADD_PED_TO_SYNCHRONISED_SCENE(player, sceneID, "amb@world_human_hiker_standing@female@idle_a", "idle_a", 8.0f, -8.0f, 2, 0, 100.0f, 0);
			NETWORK_START_SYNCHRONISED_SCENE(sceneID);
			//WAIT(7000);
			CLEAR_PED_TASKS_IMMEDIATELY(player);
		}
}