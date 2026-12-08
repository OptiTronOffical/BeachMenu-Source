int outfit = 0;int outfit1 = 0;int outfit2 = 0;int outfit3 = 0;int outfit4 = 0;int outfit5 = 0;int outfit6 = 0;
int outfit7 = 0;int outfit8 = 0;int outfit9 = 0;int outfit10 = 0;int outfit11 = 0;int outfit12 = 0;int outfit13 = 0;int outfit14 = 0;int outfit15 = 0;int outfit16 = 0;
int outfit17 = 0;int outfit18 = 0;int outfit19 = 0;int outfit20 = 0;int outfit21 = 0;int outfit22 = 0;int outfit23 = 0;int outfit24 = 0;
int outfit25 = 1;int outfit251 = 1;int outfit252 = 1;int outfit253 = 0;
int drawableId4 = 0; int drawableId5 = 0; int drawableId6 = 0; int drawableId7 = 0; int drawableId8 = 0; int drawableId9 = 0; int drawableId11 = 0; int drawableId21 = 0; int drawableId22 = 0;int drawableId23 = 0;int drawableId24 = 0;
int mobile = 0;
void Giveoutfit(){
	 for(int i=0;i<=203;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 0, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 0, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//mask
void Giveoutfit1(){
	 for(int i=0;i<=203;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 1, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit1 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 1, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//hair
void Giveoutfit2(){
	 for(int i=0;i<=81;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 2, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);
	 if(outfit2 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 2, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//Hands
void GiveoutFranklin(){
	 for(int i=0;i<=195;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 3, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 	 
	 if(outfit3 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 3, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//legs
void Giveoutfit4(){
	 for(int i=0;i<=162;i++) { 
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 4, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit4 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 4, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//Accessories
void Giveoutfit5(){
	 for(int i=0;i<=110;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 5, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit5 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 5, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//foot
void Giveoutfit6(){
	 for(int i=0;i<=141;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 6, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit6 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 6, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//Auxiliary for torso
void Giveoutfit8(){
	 for(int i=0;i<=253;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 8, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit8 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 8, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   }
}
//Mission Items
void Giveoutfit9(){
	 for(int i=0;i<=28;i++) { 
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 9, i); 	 
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit9 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 9, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
  } 
}
//Torso
void Giveoutfit11(){
	 for(int i=0;i<=508;i++) {	 
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 11, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 	 
	 if(outfit11 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 11, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   } 
}
void Giveoutfit7(){
	 for(int i=0;i<=141;i++) {	  
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 7, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	 
	 if(outfit7 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 7, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   } 
}
void Giveoutfit10(){
	 for(int i=0;i<=15;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 10, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);	  
	 if(outfit10 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, 10, i, texture, GET_RANDOM_INT_IN_RANGE(0, 3));PRINT("Given", 2000);}
   } 
}
//Helmets, hats, earphones, masks
void Giveoutfit12(){
	 for(int i=0;i<=220;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_PROP_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 0, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);
	 if(outfit12 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_PROP_INDEX(pPlayer, 0, i, texture, true, 1);PRINT("Given", 2000);}
   }
}
//Glasses
void Giveoutfit13(){
	 for(int i=0;i<=55;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_PROP_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 1, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);		 
	 if(outfit13 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_PROP_INDEX(pPlayer, 1, i, texture, true, 1);PRINT("Given", 2000);}
   }
}
//Ear accessories
void Giveoutfit14(){
	 for(int i=0;i<=41;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_PROP_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 2, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);			 
	 if(outfit14 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_PROP_INDEX(pPlayer, 2, i, texture, true, 1);PRINT("Given", 2000);}
   }
}
//Watches
void Giveoutfit15(){
	 for(int i=0;i<=47;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_PROP_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 6, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);		 
	 if(outfit15 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_PROP_INDEX(pPlayer, 6, i, texture, true, 1);PRINT("Given", 2000);}
   }
}
//Bracelets
void Giveoutfit16(){
	 for(int i=0;i<=14;i++) {
	 int textureAmount = GET_NUMBER_OF_PED_PROP_TEXTURE_VARIATIONS(PLAYER_PED_ID(), 7, i);
	 int texture = textureAmount == 0 ? 0	: GET_RANDOM_INT_IN_RANGE(0, textureAmount - 1);			 
	 if(outfit16 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_PROP_INDEX(pPlayer, 7, i, texture, true, 1);PRINT("Given", 2000);}
   }
}
//Eye Color
void Giveoutfit23(){
	 for(int i=0;i<=32;i++) {
	 if(outfit23 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_HEAD_BLEND_EYE_COLOR(pPlayer, i);PRINT("Given", 2000);}
   }
}
//Hair Color
void Giveoutfit24(){
	 for(int i=0;i<=170;i++) {
	 if(outfit24 == i){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_HAIR_TINT(pPlayer, i, 2);PRINT("Given", 2000);}
   }
}
/*void Giveoutfit25(){
	 for(int i=0;i<=16;i++) {
	 if(outfit25 == i){int pPlayer = PLAYER_PED_ID();SET_PED_COMPONENT_VARIATION(pPlayer, 5, 82, i, 0);PRINT("bag Given", 2000);}
   }
}*/
void Enablemobile(){
   TASK_USE_MOBILE_PHONE(PLAYER_PED_ID(), true, 1);
}
void Disablemobile(){
   TASK_USE_MOBILE_PHONE(PLAYER_PED_ID(), false, 0);
}

/*void Giveoutfit25(){
	 for(int i=1;i<=11;i++) {
	 for(int j=1;j<=508;j++) {
	 for(int k=1;k<=20;k++) {
	 for(int l=0;l<=3;l++) {  
	 if(outfit25 == i){if(outfit251 == j){if(outfit252 == k){if(outfit253 == l){int pPlayer = PLAYER_PED_ID();NETWORK_REQUEST_CONTROL_OF_ENTITY(pPlayer);SET_PED_COMPONENT_VARIATION(pPlayer, i, j, k, l);PRINT("Given", 2000);}}}}
   }
  }
 }
} 
}*/
void Giveoutfit25(){
		for (int i = 0; i < 12; i++){
			int e_drawable = GET_PED_DRAWABLE_VARIATION(PLAYER_PED_ID(), i);
			int e_texture = GET_PED_TEXTURE_VARIATION(PLAYER_PED_ID(), e_drawable);
			if(outfit25 == i){SET_PED_COMPONENT_VARIATION(PLAYER_PED_ID(), i, e_drawable, e_texture, 0);}
		} 
	}	 