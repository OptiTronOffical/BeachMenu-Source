#include <utility>
#include <stack>
#include <sstream>
#include <kernel.h>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <vector>
#include <stdbool.h>
#include <stdio.h>

#include "Menu.h"
#include "natives.h"
#include "Vars.h"
#include "Enums.h"
//#include "global.h"
#include "Detour.h"

#include "Beach/bennys.h"
#include "Beach/weapon.h"
#include "Beach/outfit.h"
#include "Beach/functions.h"
#include "Beach/color.h"

Hash PLAYER_ZERO = 0xD7114C9;Hash PLAYER_ONE = 0x9B22DBAF;Hash PLAYER_TWO = 0x9B810FA2;Hash SP0_TOTAL_CASH = 0x324C31D;Hash SP1_TOTAL_CASH = 0x44BD6982;Hash SP2_TOTAL_CASH = 0x8D75047D;
int GET_PLAYER_NUMBER() {switch (GET_ENTITY_MODEL(PLAYER_PED_ID())){case 225514697: return 0;case -1692214353: return 1;case -1686040670: return 2;}return -1;};
int GET_PLAYER_CASH() {int plyCash = -1;switch (GET_PLAYER_NUMBER()){case 0: STAT_GET_INT(SP0_TOTAL_CASH, &plyCash, -1); break;case 1: STAT_GET_INT(SP1_TOTAL_CASH, &plyCash, -1); break;case 2: STAT_GET_INT(SP2_TOTAL_CASH, &plyCash, -1); break;}return plyCash;};
bool SET_PLAYER_CASH(int amount) {switch (GET_PLAYER_NUMBER()){case 0: STAT_SET_INT(SP0_TOTAL_CASH, amount, true); break;case 1: STAT_SET_INT(SP1_TOTAL_CASH, amount, true); break;case 2: STAT_SET_INT(SP2_TOTAL_CASH, amount, true); break;default:return false;}return true;};
void DrawSprite(const char* Streamedtexture, const char* textureName, float x, float y, float width, float height, float rotation, int r, int g, int b, int a) {
	if (!HAS_STREAMED_TEXTURE_DICT_LOADED(Streamedtexture)) {
		REQUEST_STREAMED_TEXTURE_DICT(Streamedtexture, 0);
	}
	else {
		DRAW_SPRITE(Streamedtexture, textureName, x, y, width, height, rotation, r, g, b, a);
	}
}
void DRAW_TEXT_OPTION(char * text, int Font, float x, float y, float scalex, float scaley, int a, bool center, bool UseEdge, int RD, int GD, int BD) {
	SET_TEXT_FONT(Font);
	if(SelectedItem) {
		SET_TEXT_SCALE(0.45, 0.45);
		SET_TEXT_COLOUR(SelClrR, SelClrG, SelClrB, 255);
	}
    else {
		SET_TEXT_SCALE(scalex, scaley);
		SET_TEXT_COLOUR(255, 255, 255, 255);
	}
	SET_TEXT_WRAP(0.0f, 1.0f);
	SET_TEXT_JUSTIFICATION(!center);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", text);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
}
void DRAW_TEXT(const char * text, int Font, float x, float y, float scalex, float scaley, int r, int g, int b, int a, bool center, bool UseEdge , int RD, int GD, int BD) {
	SET_TEXT_FONT(Font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_WRAP(0.0f, 1.0f);
	SET_TEXT_JUSTIFICATION(!center);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", text);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
	}
void DRAW_TEXT2(char * text, int Font, float x, float y, float scalex, float scaley, int r, int g, int b, int a, bool center) {
	SET_TEXT_FONT(Font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_WRAP(0.0f, 1.0f);
	SET_TEXT_JUSTIFICATION(!center);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", text);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
}
void drawFloat(float Val, bool center, float x, float y, float scalex, float scaley, int r, int b, int g, int a) {
	char buf[255];
	SET_TEXT_FONT(0);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_WRAP(0.0f, 1.0f);
	SET_TEXT_JUSTIFICATION(!center);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("NUMBER");
	ADD_TEXT_COMPONENT_FLOAT(Val, 2);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//snprintf(buf, sizeof(buf), "%.2f", Val);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", buf);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
}
void drawNumber(int Val, int font,  float x, float y, float scalex, float scaley, int r, int b, int g, int a, int center) {
	char buf[255];
	SET_TEXT_FONT(font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_WRAP(0.0f, 1.0f);
	SET_TEXT_JUSTIFICATION(!center);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("NUMBER");
	ADD_TEXT_COMPONENT_INTEGER(Val);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//snprintf(buf, sizeof(buf), "%i", Val);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", buf);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
}
void drawTextCounter(char* text, int Font, float x, float y, float scalex, float scaley, int r, int b, int g, int a) {
	SET_TEXT_FONT(Font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_JUSTIFICATION(0);
	BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
	//const char* str = CREATE_STRING(10, "LITERAL_STRING", text);
	//#if GAME_VERSION != 129
	//DRAW_TEXT(str, x, y);
	//#else
	//_BG_DISPLAY_TEXT(str, x, y);
	//#endif
}
void drawText2(char * text, int font, float x, float y, float scalex, float scaley, float Wrap, int r, int b, int g, int a, bool center, bool right)
{
  SET_TEXT_FONT(font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_COLOUR(r, g, b, a);
	SET_TEXT_WRAP(0.0f, Wrap);
	SET_TEXT_CENTRE(center);
	SET_TEXT_RIGHT_JUSTIFY(right);
	SET_TEXT_DROPSHADOW(0, 0, 0, 0, 0);
	SET_TEXT_OUTLINE();
  BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);
}
void drawText3(char * text, int font, float x, float y, float scalex, float scaley, float Wrap, int r, int b, int g, int a, bool center, bool right)
{
	SET_TEXT_FONT(font);
	SET_TEXT_SCALE(scalex, scaley);
	SET_TEXT_WRAP(-0.3f, Wrap);	
	SET_TEXT_CENTRE(center);
	SET_TEXT_RIGHT_JUSTIFY(right);	
  SET_TEXT_PROPORTIONAL(1);
	SET_TEXT_COLOUR(r, g, b, a);
  SET_TEXT_DROPSHADOW(0, 0, 0, 0, 200);
  SET_TEXT_DROP_SHADOW();  
  SET_TEXT_EDGE(1, 0, 0, 0, 255);
  SET_TEXT_OUTLINE();
  BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_DISPLAY_TEXT(x, y, 0);	
}
void SpeedoText(char *text, float X, float Y)
{
		SET_TEXT_FONT(6);
		SET_TEXT_SCALE(0.800f, 0.800f);
		SET_TEXT_COLOUR(255, 255, 255, 255);
		SET_TEXT_WRAP(0.0f, 1.0f);
		SET_TEXT_CENTRE(0);
		SET_TEXT_DROPSHADOW(0, 0, 0, 0, 0);
		SET_TEXT_OUTLINE();
    BEGIN_TEXT_COMMAND_DISPLAY_TEXT("STRING");
	  ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	  END_TEXT_COMMAND_DISPLAY_TEXT(X, Y, 0);
}
void ChangeMenu(int Menu) {
	lastNumMenu[NumMenuLevel] = NumMenu;
	lastOption[NumMenuLevel] = currentOption;
	currentOption = 1;
	NumMenu = Menu;
	NumMenuLevel++;
}
int GET() {
	xInstruction = true;
	if (PressX)
		return currentOption;
	else return 0;
}
void resetVars() {
	PressX = false;
	rightPress = false;
	leftPress = false;
}
void drawScroller() {
	if (optionCount > maxOptions) {
		if (currentOption > maxOptions) {
			DRAW_RECT(0.8900, ((maxOptions *  0.030f) + 0.1410f), 0.0050, 0.0285, SRL_R, SRL_G, SRL_B, 189);
		}
		else {
			DRAW_RECT(0.8900, ((currentOption *  0.030f) + 0.1410f), 0.0050, 0.0285, SRL_R, SRL_G, SRL_B, 189);
		}
	}
	else {
		DRAW_RECT(0.8900, ((currentOption *  0.030f) + 0.1410f), 0.0050, 0.0285, SRL_R, SRL_G, SRL_B, 189);
	}
}
float GlobeX = 1.09624269f;
float GlobeY = 0.4480556f;
float GlobeH = 0.93f;
float GlobeG = 0.825f;
void drawGlare(float pX, float pY, float sX = 1, float sY = 1, int r = 255, int g = 255, int b = 255) 
{
	int gGlareHandle = REQUEST_SCALEFORM_MOVIE("MP_MENU_GLARE");
	DRAW_SCALEFORM_MOVIE(gGlareHandle, pX, pY, sX, sY, 255, 255, 255, 255, 0);
}
void AddTitle(char* Text, int fontId = 1) {
	DRAW_TEXT2(Text, fontId, Title_X, 0.0840, 0.9000, 0.9000, TITLE_R, TITLE_G , TITLE_B , 255, false);
	//DRAW_RECT(Menu_X, 0.0850f, 0.22f, 0.080f, TITLE_R, TITLE_G , TITLE_B);
	drawGlare(GlobeX, GlobeY, GlobeH, GlobeG, 255, 0, 93);
}
void AddOption(char *option, bool Normal, int color, char* Infox = NULL) {
  optionCount++;	
	if (currentOption == optionCount)
	InfoText = Infox;
	SelectedItem = false;
	if (optionCount == currentOption) {
		SelectedItem = true;
	}
	if(Normal) {
		if (currentOption <= maxOptions && optionCount <= maxOptions) {
			if(color == 0) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt - 0.015 , (optionCount * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
		}
		else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
			if(color == 0) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X,  ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285,0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt - 0.015, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
		}
	}
	else {
		if (currentOption <= maxOptions && optionCount <= maxOptions) {
			if(color == 0) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt, (optionCount * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
		}
		else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
			if(color == 0) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
		}
	}
}
void addOption(char* option, int color, char* Infox) {
	AddOption(option, false, color, Infox);
}
float SPOZ = 0.87;
void AddOption2(char *option, bool Normal, char* spritedict, char* sprite, int color, char* Infox = NULL) {
  optionCount++;	
	if (currentOption == optionCount)
	InfoText = Infox;
	SelectedItem = false;
	if (optionCount == currentOption) {
		SelectedItem = true;
	}
	if(Normal) {		
		if (currentOption <= maxOptions && optionCount <= maxOptions) {
			if(color == 0) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt - 0.015 , (optionCount * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
      DrawSprite(spritedict, sprite, SPOZ, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 255, 255, 255);
		}
		else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
			if(color == 0) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X,  ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285,0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt - 0.015, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
      DrawSprite(spritedict, sprite, SPOZ, ((optionCount - (currentOption - maxOptions))* 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 255, 255, 255); 
		}
	}
	else {
		if (currentOption <= maxOptions && optionCount <= maxOptions) {
			if(color == 0) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, (optionCount * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt, (optionCount * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
      DrawSprite(spritedict, sprite, SPOZ, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 255, 255, 255);
		}
		else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
			if(color == 0) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, BKG_R, BKG_G, BKG_B, 189);
			}
			if(color == 1) {
				DRAW_RECT(Menu_X, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1410f), CenterDraw, 0.0285, 0, 0, 0, 150);
			}
			DRAW_TEXT_OPTION(option, OptionsFont, Cunt, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.35000000, 0.35000000, 255, false, false, 0, 0, 0);
      DrawSprite(spritedict, sprite, SPOZ, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 255, 255, 255);
		}
	}
}
void addOption2(char* option, char* spritedict, char* sprite, int color, char* Infox) {
	AddOption2(option, false, spritedict, sprite, color, Infox);
}
void CheckBox(char* text, bool toggle, int color, char* Infox = NULL) {
	char buf[255];
	AddOption(text, false, color, Infox);
	int optionIndex = 0;
	if (currentOption <= maxOptions && optionCount <= maxOptions && PressX) {
		DrawSprite("menu_textures", "SELECTION_BOX_SQUARE", 0.8700, ((optionCount) * 0.030f + 0.1413f), 0.0150, 0.0250, 0, 255, 255, 255, 255);
	}
	else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
		DrawSprite("menu_textures", "SELECTION_BOX_SQUARE", 0.8700, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1413f), 0.0150, 0.0250, 0, 255, 255, 255, 255);
	}
	if (toggle) {
		int optionIndex = 0;
		if (currentOption <= maxOptions && optionCount <= maxOptions && PressX) {
			DrawSprite("generic_textures", "TICK", 0.8700, ((optionCount) * 0.030f + 0.1413f), 0.0150, 0.0250, 0, 129, 45, 45, 255);
		}
		else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
			DrawSprite("generic_textures", "TICK", 0.8700, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.1413f), 0.0150, 0.0250, 0, 129, 45, 45, 255);
		}
	}
}
float ONOFF = 0.87f;
void CheckBox1(char *option, bool b00l, char* spritedict, char* sprite, int color, char *Infox = NULL)
{
        AddOption(option, false, color, Infox);
  	if(currentOption == optionCount && PressX){
 		b00l = !b00l;
 	}
 	if (b00l){
		DrawSprite("commonmenu", "common_medal", ONOFF, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0,  0, 255, 0, 255);
        }else{
		DrawSprite("commonmenu", "common_medal", ONOFF, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 0, 0, 255);
        }
}
void CheckBox2(char *option, bool *b00l, char* spritedict, char* sprite, int color, char *Infox = NULL)
{
        AddOption(option, false, color, Infox);
  	if(currentOption == optionCount && PressX){
 		*b00l = !*b00l;
 	}
 	if (*b00l){
		DrawSprite("commonmenu", "common_medal", ONOFF, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0,  0, 255, 0, 255);
        }else{
		DrawSprite("commonmenu", "common_medal", ONOFF, (optionCount * 0.030f + 0.1413f), 0.02, 0.03, 0, 255, 0, 0, 255);
        }
}
void IntOption(char *option, int *var, int min, int max, bool fast, int color, char* Infox) {
	AddOption(option, false, color, Infox);
	if (currentOption <= maxOptions && optionCount <= maxOptions) {
		drawNumber(*var, 0, 0.868, (optionCount * 0.030f + 0.126f), 0.36f, 0.36f, 255, 255, 255, 255, 1);
	}
	else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
		drawNumber(*var, 0, 0.868, (maxOptions * 0.030f + 0.126f), 0.36f, 0.36f, 255, 255, 255, 255, 1);
	}
	if (currentOption == optionCount) {
		if(fast == false) {
			if (rightPress == true) {
				if (*var >= max) {
					*var = min;
				}
				else {
					*var = *var + 1;
				}
				rightPress = false;
			}
			else if (leftPress == true) {
				if (*var <= min) {
					*var = max;
				}
				else {
					*var = *var - 1;
				}
				leftPress = false;
			}
		}
	}
}
void IntMoney(char *option, int *var, int min, int max, bool fast, int color, char* Infox) {
	AddOption(option, false, color, Infox);
	if (currentOption <= maxOptions && optionCount <= maxOptions) {
		drawNumber(*var, 0, 0.848, (optionCount * 0.030f + 0.126f), 0.36f, 0.36f, 255, 255, 255, 255, 1);
	}
	else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
		drawNumber(*var, 0, 0.848, (maxOptions * 0.030f + 0.126f), 0.36f, 0.36f, 255, 255, 255, 255, 1);
	}
	if (currentOption == optionCount) {
		if(fast == false) {
			if (rightPress == true) {
				if (*var >= max) {
					*var = min;
				}
				else {
					*var = *var + 1;
				}
				rightPress = false;
			}
			else if (leftPress == true) {
				if (*var <= min) {
					*var = max;
				}
				else {
					*var = *var - 1;
				}
				leftPress = false;
			}
		}
	}
}
void FloatOption(char *option, float *var, float min, float max, float Default, int color, char* Infox ) {
	AddOption(option, false, color, Infox);
	if (currentOption <= maxOptions && optionCount <= maxOptions) {
	drawFloat(*var, true, 0.858, (optionCount  * 0.030f + 0.1250f), 0.36f, 0.36f, 255, 255, 255, 255);	}
	else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
		drawFloat(*var, true, 0.858, (maxOptions  * 0.030f + 0.1250f), 0.36f, 0.36f, 255, 255, 255, 255);
	}
	if (currentOption == optionCount) {
		if (rightPress == true) {
			if (*var >= max) {
				*var = min;
			}
			else {
				*var = *var + 0.01f;
			}
			rightPress = false;
		}
		else if (leftPress == true) {
			if (*var <= min) {
				*var = max;
			}
			else {
				*var = *var - 0.01f;
			}
			leftPress = false;
		}
		/*else if(IS_CONTROL_JUST_PRESSED(0, FrontendX)) {
			*var = Default;
		}*/
	}
}
void TextOption(char *option, char* Text, int *Num, int min, int max, bool SmallFont, bool withoutSPRITE, int color, char* Info) {
	AddOption(option, withoutSPRITE, color, Info);
	if (currentOption <= maxOptions && optionCount <= maxOptions) {
		if (SmallFont == false) {
			DRAW_TEXT(Text, 0, 0.857, (optionCount * 0.030f + 0.127f), 0.35000000f, 0.35000000f, 255, 255, 255, 255, true, false, 0, 0, 0);
		}
		else {
			DRAW_TEXT(Text, 0, 0.820, (optionCount * 0.030f + 0.127f), 0.26000000f, 0.26000000f, 255, 255, 255, 255, 1, false, 0, 0, 0);
		}
	}
	else if ((optionCount > (currentOption - maxOptions)) && optionCount <= currentOption) {
		if (SmallFont == true) {
			DRAW_TEXT(Text, 0, 0.857, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.35000000f, 0.35000000f, 255, 255, 255, 255, false, false, 0, 0, 0);
		}
		else {
			DRAW_TEXT(Text, 0, 0.820, ((optionCount - (currentOption - maxOptions)) * 0.030f + 0.127f), 0.26000000f, 0.26000000f, 255, 255, 255, 255, 1, false, 0, 0, 0);
		}
	}
	if (currentOption == optionCount) {
		if (rightPress == true) {
			if (*Num >= max) {
				*Num = min;
			}
			else {
				*Num = *Num + 1;
			}
			rightPress = false;
		}
		else if (leftPress == true) { 
			if (*Num <= min) {
				*Num = max;
			}
			else {
				*Num = *Num - 1;
			}
			leftPress = false;
		}
	}
}
bool check_button(int buttonID, bool checkSpeed) {
	bool isPressed = false;
	if (IS_DISABLED_CONTROL_JUST_PRESSED(0, buttonID))
	return true;
	if (checkSpeed) {
		if(IS_DISABLED_CONTROL_PRESSED(0, buttonID)) {
			timerScrollSpeed++;
			if (timerScrollSpeed > 7) {
				timerScrollSpeed = 6;
				isPressed = true;
			}
		}
		if (IS_DISABLED_CONTROL_JUST_RELEASED(0, buttonID)) {
			timerScrollSpeed = 0;
		}
	}
	return isPressed;
}
bool delayed_key_press(int control) {
	if (GET_GAME_TIMER() - lastButtonPress < buttonPressDelay) {
		return false;
	}
	if (IS_DISABLED_CONTROL_PRESSED(0, control) == true) {
		lastButtonPress = GET_GAME_TIMER();
		return true;
	}
	return false;
}
bool delayed_nos_press(int control) {
	if (GET_GAME_TIMER() - nosButtonPress < nosbuttonPressDelay) {
		return false;
	}
	if (IS_DISABLED_CONTROL_PRESSED(0, control) == true) {
		nosButtonPress = GET_GAME_TIMER();
		return true;
	}
	return false;
}
void set_text_component(char *text)
{
	BEGIN_TEXT_COMMAND_SCALEFORM_STRING("STRING");
	ADD_TEXT_COMPONENT_SUBSTRING_PLAYER_NAME(text);
	END_TEXT_COMMAND_SCALEFORM_STRING();
}
void MPMESSAGE(char *msg, char *desc)
{
 featureBigMPMessge = true;
 BigMPMessagemgs = msg;
 BigMPMessagedesc = desc;
 PLAY_SOUND_FRONTEND(-1, "RACE_PLACED", "HUD_AWARDS", false);
}
void monitorButtons() {
	Static_67 = GET_FRAME_COUNT();
	if ( !( GET_FRAME_COUNT() - Static_67 >= 2 ) ) {
		testT = true;
	} else testT = false;
	Static_67 = GET_FRAME_COUNT();
	if (NumMenu == Closed) {
		//if (IS_DISABLED_CONTROL_PRESSED(0, INPUT_FRONTEND_RB) && IS_DISABLED_CONTROL_PRESSED(0, INPUT_FRONTEND_X)) {
		if (IS_DISABLED_CONTROL_PRESSED(0, INPUT_FRONTEND_LEFT) && IS_DISABLED_CONTROL_PRESSED(0, INPUT_FRONTEND_X)) {
			NumMenu = Main_Menu;
			NumMenuLevel = 0;
			currentOption = 1;
			//playSound("HUD_DRAW", "HUD_DUEL_SOUNDSET");
      if (firstopenmenu == false)
			{
				MPMESSAGE(" ~b~Beach"," ~w~Welcome ~w~To ~w~Menu ~w~Offline 1.55"); //~g~
        firstopenmenu = true;
			}			
		}
	}
	else {
		if(testT) {
			if (check_button(INPUT_FRONTEND_CANCEL, 0)) {
				if (NumMenu == Main_Menu) {
					NumMenu = Closed;
				}
				else {
					NumMenu = lastNumMenu[NumMenuLevel - 1];
					currentOption = lastOption[NumMenuLevel - 1];
					NumMenuLevel--;
				}
				playSound("BACK", "PAUSE_MENU_SOUNDSET");
			}
			else if (check_button(INPUT_FRONTEND_ACCEPT, 0)) {
				PressX = true;
				playSound("ACCEPT", "PAUSE_MENU_SOUNDSET");
			}
			else if (check_button(INPUT_FRONTEND_UP, 1)) {
				currentOption--;
				if (currentOption < 1) {
					currentOption = optionCount;
				}
				playSound("BUMPER_LEFT", "PAUSE_MENU_SOUNDSET");
			}
			else if (check_button(INPUT_FRONTEND_DOWN, 1)) {
				currentOption++;
				if (currentOption > optionCount) {
					currentOption = 1;
				}
				playSound("BUMPER_LEFT", "PAUSE_MENU_SOUNDSET");
			}
			else if (check_button(INPUT_FRONTEND_RIGHT, 1)) {
				rightPress = true;
				playSound("BUMPER_LEFT", "PAUSE_MENU_SOUNDSET");
			}
			else if (check_button(INPUT_FRONTEND_LEFT, 1)) {
				leftPress = true;
				playSound("BUMPER_LEFT", "PAUSE_MENU_SOUNDSET");
			}
		}
	}
}
void actionsController() {
	DISPLAY_AMMO_THIS_FRAME(0);
		SET_CINEMATIC_BUTTON_ACTIVE(0);
		HIDE_HUD_COMPONENT_THIS_FRAME(HUD_UNUSED);
		HIDE_HUD_COMPONENT_THIS_FRAME(HUD_HELP_TEXT);
		HIDE_HUD_COMPONENT_THIS_FRAME(HUD_STREET_NAME);
		HIDE_HUD_COMPONENT_THIS_FRAME(HUD_AREA_NAME);
		HIDE_HUD_COMPONENT_THIS_FRAME(HUD_VEHICLE_NAME);
		DISABLE_CONTROL_ACTION(2, INPUT_NEXT_CAMERA, true);
		DISABLE_CONTROL_ACTION(2, INPUT_VEH_SELECT_NEXT_WEAPON, true);
		DISABLE_CONTROL_ACTION(2, INPUT_VEH_CIN_CAM, true);
		DISABLE_CONTROL_ACTION(2, INPUT_HUD_SPECIAL, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_ACCEPT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_CANCEL, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_LEFT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_RIGHT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_DOWN, true);
		DISABLE_CONTROL_ACTION(2, INPUT_FRONTEND_UP, true);
		DISABLE_CONTROL_ACTION(2, INPUT_CHARACTER_WHEEL, true);
		DISABLE_CONTROL_ACTION(2, INPUT_SPRINT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_PHONE, true);
		DISABLE_CONTROL_ACTION(2, INPUT_MELEE_ATTACK_LIGHT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_MELEE_ATTACK_HEAVY, true);
		DISABLE_CONTROL_ACTION(2, INPUT_MELEE_ATTACK_ALTERNATE, true);
		DISABLE_CONTROL_ACTION(2, INPUT_MELEE_BLOCK, true);
		//DISABLE_CONTROL_ACTION(0, INPUT_ATTACK2, true);
		DISABLE_CONTROL_ACTION(2, INPUT_SCRIPT_PAD_UP, true);
		DISABLE_CONTROL_ACTION(2, INPUT_SCRIPT_PAD_DOWN, true);
		DISABLE_CONTROL_ACTION(2, INPUT_SCRIPT_PAD_LEFT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_SCRIPT_PAD_RIGHT, true);
		DISABLE_CONTROL_ACTION(2, INPUT_RELOAD, true);
		SET_INPUT_EXCLUSIVE(2, INPUT_RELOAD);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_ACCEPT);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_CANCEL);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_DOWN);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_UP);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_LEFT);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_RIGHT);
		SET_INPUT_EXCLUSIVE(2, INPUT_FRONTEND_X);
		SET_INPUT_EXCLUSIVE(2, INPUT_SCRIPT_PAD_UP);
		SET_INPUT_EXCLUSIVE(2, INPUT_SCRIPT_PAD_DOWN);
		SET_INPUT_EXCLUSIVE(2, INPUT_SCRIPT_PAD_LEFT);
		SET_INPUT_EXCLUSIVE(2, INPUT_SCRIPT_PAD_RIGHT);
		//SET_PED_CAN_SWITCH_WEAPON(PLAYER_PED_ID(), false);
	DRAW_RECT(Menu_X, 0.1177f, CenterDraw, 0.080f,BannerR, BannerG, BannerB, 150);
	if (NumMenu != Closed) {
		if (InfoText != NULL) {
			if (optionCount > maxOptions) {
				DRAW_TEXT(InfoText, 0, 0.758 - 0.125, ((maxOptions + 2.2080) * 0.030f + 0.125f), 0.35f, 0.35f, 255, 255, 255, 255, false, false, 0, 0, 0);
				DRAW_RECT(Menu_X, (((maxOptions + 2.2080) * 0.030f) + 0.1415f), CenterDraw, 0.035f, BannerR, BannerG, BannerB, 150); //Info Box
			}
			else {
				DRAW_TEXT(InfoText, 0, 0.758- 0.125, ((optionCount + 2.2080) * 0.030f + 0.125f), 0.35f, 0.35f, 255, 255, 255, 255, false, false, 0, 0, 0);
				DRAW_RECT(Menu_X, (((optionCount + 2.2080) * 0.030f) + 0.1415f), CenterDraw, 0.035f, BannerR, BannerG, BannerB, 150); //Info Box
			}
		}
		if (optionCount > maxOptions) {
			DRAW_TEXT("Ver: 1.55 Offline", 0, 0.758 - 0.125, ((maxOptions + 1) * 0.030f + 0.125f), 0.32f, 0.32f, 255, 255, 255, 255, false, false, 0, 0, 0);
			char buffer[30];
			snprintf(buffer, sizeof(buffer), "~bold~%i/%i", currentOption, optionCount);
			drawTextCounter(buffer, 0, 0.758 + 0.102, ((maxOptions + 1) * 0.030f + 0.125f), 0.32f, 0.32f, 255, 255, 255, 200); //option count
			DRAW_RECT(Menu_X, (((maxOptions + 1) * 0.030f) + 0.1415f), CenterDraw, 0.035f, BannerR, BannerG, BannerB, 150); //Info Box
		}
		else {
			DRAW_TEXT("Ver: 1.55 Offline", 0, 0.758- 0.125, ((optionCount + 1) * 0.030f + 0.125f), 0.32f, 0.32f, 255, 255, 255, 255, false, false, 0, 0, 0);
			char buffer[30];
			snprintf(buffer, sizeof(buffer), "~bold~%i/%i", currentOption, optionCount);
			drawTextCounter(buffer, 0, 0.758 + 0.102, ((optionCount + 1) * 0.030f + 0.125f), 0.32f, 0.32f, 255, 255, 255, 200); //option count
			DRAW_RECT(Menu_X, (((optionCount + 1) * 0.030f) + 0.1415f), CenterDraw, 0.035f, BannerR, BannerG, BannerB, 150); //Info Box
		}
	}
}
void AddVehicle(char* option, char* Vehicle, int color, char *Infox = NULL)
{
	AddOption(option, false, color, Infox);
	if (optionCount == currentOption)
	 {
		if(PressX == true)
		{	
      //*getGlobal(4542730) = 1;
			CreateVeh = true;
                        modelVeh = GET_HASH_KEY(Vehicle); 
			PressX = false;						
		}		
	}
}
// Force le rechargement de la config (optionnel)
void ReloadConfig() {
    config_loaded = false;  // Reset le flag
    LoadConfig();           // Recharge
}
void looping()
{
  /*if(trytofind == false){
      for(int i=0;i<=0;i++) {
      int value = (int)*getGlobal(4520961 + i); //4542730 1.53 //4520961 1.54
      if(value>0) continue;      
      *getGlobal(4520961 + i) = 1;
      }
      trytofind=1;
  } */          
  if(Invinsibility){ 
  SET_ENTITY_HEALTH(PLAYER_PED_ID(), GET_PED_MAX_HEALTH(PLAYER_PED_ID()), 0);
  SET_PED_ARMOUR(PLAYER_PED_ID(), GET_PLAYER_MAX_ARMOUR(PLAYER_ID()));
  SET_ENTITY_CAN_BE_DAMAGED(PLAYER_PED_ID(), 0);
  SET_ENTITY_PROOFS(PLAYER_PED_ID(), 1, 1, 1, 1, 1, 1, 1, 1);
  SET_ENTITY_INVINCIBLE(PLAYER_PED_ID(), true);
  SET_PED_CAN_RAGDOLL(PLAYER_PED_ID(), 0);
  SET_PED_CAN_RAGDOLL_FROM_PLAYER_IMPACT(PLAYER_PED_ID(), 0);
  SET_PED_CAN_BE_KNOCKED_OFF_VEHICLE(PLAYER_PED_ID(), 1);
  //SET_ENTITY_VISIBLE(PLAYER_PED_ID(),true, true);        
  } else { 
  SET_ENTITY_INVINCIBLE(PLAYER_PED_ID(), 0);
  SET_ENTITY_CAN_BE_DAMAGED(PLAYER_PED_ID(), 1);
  SET_ENTITY_PROOFS(PLAYER_PED_ID(), 0, 0, 0, 0, 0, 0, 0, 0);
  SET_ENTITY_INVINCIBLE(PLAYER_PED_ID(), false);
  SET_PED_CAN_RAGDOLL(PLAYER_PED_ID(), 1);
  SET_PED_CAN_RAGDOLL_FROM_PLAYER_IMPACT(PLAYER_PED_ID(), 1);
  SET_PED_CAN_BE_KNOCKED_OFF_VEHICLE(PLAYER_PED_ID(), 0);
  SET_ENTITY_AS_MISSION_ENTITY(PLAYER_PED_ID(), false, true);                 
  }
  if(CreateVeh){Vehicle MyVehicule = GET_VEHICLE_PED_IS_IN(PLAYER_PED_ID(), false); Vector3 CarYaw = GET_ENTITY_ROTATION(MyVehicule, false); float Speed = GET_ENTITY_SPEED(MyVehicule); Vector3 coords = GET_ENTITY_COORDS(PLAYER_PED_ID(), true); REQUEST_NAMED_PTFX_ASSET("proj_xmas_firework"); USE_PARTICLE_FX_ASSET("proj_xmas_firework"); if (!HAS_MODEL_LOADED(modelVeh) && HAS_NAMED_PTFX_ASSET_LOADED("proj_xmas_firework")) REQUEST_MODEL(modelVeh); else { if (IS_PED_IN_ANY_VEHICLE(PLAYER_PED_ID(), true)){ DELETE_VEHICLE(&MyVehicule);} int SpawnedVeh = CREATE_VEHICLE(modelVeh, coords.x, coords.y, coords.z, 0, 1, 0, 0); if (DOES_ENTITY_EXIST(SpawnedVeh)) { START_NETWORKED_PARTICLE_FX_NON_LOOPED_AT_COORD("scr_firework_xmas_spiral_burst_rgw", coords.x, coords.y, coords.z, 0.0, 0.0, 0.0, 1, false, false, false, false); SET_VEHICLE_ENGINE_ON(SpawnedVeh, true, true, true); SET_ENTITY_COORDS(SpawnedVeh, coords.x, coords.y, coords.z, true, false, false, true); SET_ENTITY_ROTATION(SpawnedVeh, CarYaw.x, CarYaw.y, CarYaw.z, 0, false); SET_PED_INTO_VEHICLE(PLAYER_PED_ID(), SpawnedVeh, -1); SET_VEHICLE_FORWARD_SPEED(SpawnedVeh, Speed); SET_VEHICLE_NUMBER_PLATE_TEXT(SpawnedVeh, "Beach"); SET_VEHICLE_NUMBER_PLATE_TEXT_INDEX(SpawnedVeh, 3); SET_VEHICLE_ON_GROUND_PROPERLY(SpawnedVeh, 0); NETWORK_IS_GAME_IN_PROGRESS(); SET_VEHICLE_IS_STOLEN(SpawnedVeh, false); CreateVeh = false; }}}
}
void BrotherEw(void) {
	drawScroller();
	optionCount = 0;
	if(NumMenu == Main_Menu) {
		AddTitle("Beach Menu Test");
		addOption2("Player Options", "commonmenu", "shop_health_icon_b",  1, "Player Mods");
		addOption2("Vehicle Spawner","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Credits", "commonmenutu", "Rockstar",  1, "Developer");
		if(GET() == 1) { ChangeMenu(PlayerMenu); }
		if(GET() == 2) { ChangeMenu(VehicleSpawner); }	
		if(GET() == 3) { ChangeMenu(Credits); }	
	}
	else if(NumMenu == PlayerMenu) {
		AddTitle("Player Options"); 		
		CheckBox1("GodMode", Invinsibility, "", "", 1, "GodMode on/off");		  
		if(GET() == 1) { Invinsibility = !Invinsibility; }			
	}
	else if(NumMenu == VehicleSpawner) {	
		AddTitle("Vehicle Spawner");		
		addOption2("Vehicle Sport","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Super","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Coupes","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Compacts","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Sedans","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Sports Classics","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Muscle","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle SUVs","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Vans","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Military","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Utility","commonmenu", "shop_garage_icon_b",  1, "");				
		addOption2("Vehicle Service","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Commercial","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Industrial","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Emergency","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle OffRoad","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Cycles","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Motorcycle","commonmenu", "shop_garage_icon_b",  1, "");										
		addOption2("Vehicle Formula","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Racer","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle lowrider","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle CriminalEnterprise","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Planes","commonmenu", "shop_garage_icon_b",  1, "");
		addOption2("Vehicle Helicopters","commonmenu", "shop_garage_icon_b",  1, "");		
		addOption2("Vehicle Boats","commonmenu", "shop_garage_icon_b",  1, "");
		if(GET() == 1) { ChangeMenu(Vehiclesport); }
		if(GET() == 2) { ChangeMenu(Super); }
		if(GET() == 3) { ChangeMenu(Coupes); }
		if(GET() == 4) { ChangeMenu(Compacts); }	
		if(GET() == 5) { ChangeMenu(Sedans); }	
		if(GET() == 6) { ChangeMenu(Sports_Classics); }	
		if(GET() == 7) { ChangeMenu(Muscle); }
		if(GET() == 8) { ChangeMenu(SUVs); }
		if(GET() == 9) { ChangeMenu(Vans); }
		if(GET() == 10) { ChangeMenu(Military); }	
		if(GET() == 11) { ChangeMenu(Utility); }			
		if(GET() == 12) { ChangeMenu(Service); }
		if(GET() == 13) { ChangeMenu(Commercial); }
		if(GET() == 14) { ChangeMenu(Industrial); }
		if(GET() == 15) { ChangeMenu(Emergency); }	
		if(GET() == 16) { ChangeMenu(OffRoad); }
		if(GET() == 17) { ChangeMenu(Cycles); }			
		if(GET() == 18) { ChangeMenu(Motorcycle); }	
		if(GET() == 19) { ChangeMenu(Formula); }
		if(GET() == 20) { ChangeMenu(Racer); }		
		if(GET() == 21) { ChangeMenu(lowrider); }	
		if(GET() == 22) { ChangeMenu(CriminalEnterprise); }	
		if(GET() == 23) { ChangeMenu(Planes); }
		if(GET() == 24) { ChangeMenu(Helicopters); }	
		if(GET() == 25) { ChangeMenu(Boats); }				
  }
	else if(NumMenu == Vehiclesport) {
		 AddTitle("Vehicle Sport");
	   //AddVehicle("Karin S95", "s95", 1, "");
	   AddVehicle("9F", "ninef", 1, "");
	   AddVehicle("9F Cabrio", "ninef2", 1, "");
	   AddVehicle("Banshee", "banshee", 1, "");
	   AddVehicle("Buffalo", "Buffalo", 1, "");
	   AddVehicle("Buffalo S", "Buffalo2", 1, "");
	   AddVehicle("Carbonizzare ", "Carbonizzare", 1, "");   
	   AddVehicle("Comet 2", "Comet2", 1, "");
	   AddVehicle("Comet S2", "comet6", 1, "");  
	   AddVehicle("Comet S2 Cabrio", "comet7", 1, "");     	   
	   AddVehicle("Coquette", "Coquette", 1, "");
	   AddVehicle("Annis Elegy RH8", "elegy2", 1, "");
	   AddVehicle("Feltzer", "feltzer2", 1, "");
	   AddVehicle("Fusilade", "Fusilade", 1, "");
	   AddVehicle("Futo", "Futo", 1, "");
	   AddVehicle("Khamelion", "Khamelion", 1, "");
	   AddVehicle("Penumbra", "Penumbra", 1, "");
	   AddVehicle("Penumbra FF", "Penumbra2", 1, "");
	   AddVehicle("Rapid GT", "rapidgt", 1, "");
	   AddVehicle("Rapid GT Cabrio", "rapidgt2", 1, "");
	   AddVehicle("Schwarzer", "Schwarzer", 1, "");
	   AddVehicle("Sultan", "Sultan", 1, "");
	   AddVehicle("Surano", "Surano", 1, "");
	   AddVehicle("Jester", "Jester", 1, "");
	   AddVehicle("Alpha", "Alpha", 1, "");
	   AddVehicle("Massacro", "Massacro", 1, "");
	   AddVehicle("Furore GT", "furoregt", 1, "");		   
	   AddVehicle("Sugoi", "sugoi", 1, "");
	   AddVehicle("Sultan Classic", "sultan2", 1, "");
	   AddVehicle("V-STR", "vstr", 1, "");
	   AddVehicle("Imorgon", "imorgon", 1, "");
	   AddVehicle("Komoda", "komoda", 1, "");
	   AddVehicle("Nightmare ZR 380", "zr3803", 1, "");
	   AddVehicle("Future Shock ZR 380", "zr3802", 1, "");
	   AddVehicle("Apocalypse ZR 380", "zr380", 1, "");	
	   AddVehicle("ZR 350", "zr350", 1, "");	   		   
	   AddVehicle("Jugular", "jugular", 1, "");
	   AddVehicle("Locust", "locust", 1, "");		   
	   AddVehicle("Neo", "neo", 1, "");
	   AddVehicle("Issi Sport", "issi7", 1, "");	   
	   AddVehicle("8F Drafter", "drafter", 1, "");
	   AddVehicle("Paragon R (Armored)", "paragon2", 1, "");
	   AddVehicle("Paragon R", "paragon", 1, "");
	   AddVehicle("S80RR", "s80", 1, "");
	   AddVehicle("Schlagen GT", "schlagen", 1, "");  
	   AddVehicle("Itali GTO", "italigto", 1, "");	   
	   AddVehicle("Jester Classic", "jester3", 1, "");
	   AddVehicle("Flash GT", "flashgt", 1, "");
	   AddVehicle("GB200", "gb200", 1, "");
	   AddVehicle("Hotring Sabre", "hotring", 1, "");
	   AddVehicle("Comet SR", "comet5", 1, "");
	   AddVehicle("Neon", "neon", 1, "");
	   AddVehicle("Revolter", "revolter", 1, "");
	   AddVehicle("Streiter", "streiter", 1, "");
	   AddVehicle("Sentinel Classic", "sentinel3", 1, "");	     
	   AddVehicle("Raiden", "raiden", 1, "");
	   AddVehicle("Pariah", "pariah", 1, "");
	   AddVehicle("Comet Safari", "comet4", 1, "");
	   AddVehicle("Tropos Rallye", "tropos", 1, "");
	   AddVehicle("Tampa 2", "tampa2", 1, "");
	   AddVehicle("Verlierer", "verlierer2", 1, "");
	   AddVehicle("Specter", "specter", 1, "");
	   AddVehicle("Seven-70", "seven70", 1, "");   
	   AddVehicle("Schafter V12", "schafter3", 1, "");  
	   AddVehicle("Schafter LWB", "schafter4", 1, "");
	   AddVehicle("Ruston", "ruston", 1, "");
	   AddVehicle("Raptor", "raptor", 1, "");
	   AddVehicle("Omnis", "omnis", 1, "");
	   AddVehicle("Lynx", "lynx", 1, "");
	   AddVehicle("Kuruma (Armored)", "kuruma2", 1, ""); 		     
	   AddVehicle("Kuruma", "kuruma", 1, "");
	   AddVehicle("Buffalo S", "buffalo2", 1, "");
	   AddVehicle("Buffalo", "buffalo", 1, "");
	   AddVehicle("Go Go Monkey Blista", "blista3", 1, ""); 	
	   AddVehicle("Blista Compact", "blista2", 1, "");
	   AddVehicle("Bestia GTS", "bestiagts", 1, "");	  
	   AddVehicle("RT 3000", "rt3000", 1, ""); 	                			     		     	                    			     		     	     
	   AddVehicle("10F Widebody", "tenf2", 1, "");	
		 AddVehicle("Champion", "champion", 1, "");	
		 AddVehicle("Calico GTF", "calico", 1, "");	
		 AddVehicle("Growler", "growler", 1, "");	
		 AddVehicle("Vectre", "vectre", 1, "");		   	   	          
		 AddVehicle("Dominator ASP", "dominator7", 1, "");
		 AddVehicle("Euros", "euros", 1, "");
		 AddVehicle("Penaud", "coureur", 1, "");
		 AddVehicle("Itali GTO Stinger TT", "stingertt", 1, "");
		 AddVehicle("Drift Hotring Hellfire", "gauntlet6", 1, "");		 		 	 
		 AddVehicle("Drift Jester RR", "driftjester", 1, "");
     AddVehicle("Drift Annis ZR350", "driftzr350", 1, "");
		 AddVehicle("Drift Karin Futo GTX", "driftfuto", 1, "");
     AddVehicle("Drift Annis Euros", "drifteuros", 1, "");
		 AddVehicle("Drift Annis Remus", "driftremus", 1, "");
     AddVehicle("Drift Tampa", "drifttampa", 1, "");   
     AddVehicle("Coquette D10", "coquette4", 1, "");
     AddVehicle("Itali RSX", "italirsx", 1, "");
	   AddVehicle("Paragon S", "paragon3", 1, "");	       
	   AddVehicle("Bollokan Envisage", "Envisage", 1, "");
	   AddVehicle("Ubermacht Niobe", "Niobe", 1, "");
	   AddVehicle("Drift Jester", "driftjester3", 1, "");
	   AddVehicle("Uranus", "uranus", 1, "");
		 AddVehicle("Drift Karin Futo GTX 2", "driftfuto2", 1, "");  
		 AddVehicle("Sentinel GTS", "sentinel5", 1, "");
		 AddVehicle("Dewbauchee Rapid GT X", "rapidgt4", 1, "");
		 AddVehicle("Stirling GT", "feltzer3", 1, "");
		 AddVehicle("Sultan Classic Custom", "sultan3", 1, "");		 
	}
	else if(NumMenu == Super)
  {
    AddTitle("Super Cars");
		//AddVehicle("cyclone II", "cyclone2", 1, "");
	  //AddVehicle("Weaponized Ignus", "ignus2", 1, "");
	  AddVehicle("Adder", "adder", 1, "");
		AddVehicle("Bullet", "Bullet", 1, "");
		AddVehicle("Bravado Banshee 900R", "banshee2", 1, "");
		AddVehicle("Cheetah", "Cheetah", 1, "");
		AddVehicle("Entity XF ", "entityxf", 1, "");
		AddVehicle("Emerus", "emerus", 1, "");				
		AddVehicle("Infernus", "infernus", 1, "");
		AddVehicle("Rocket Voltic	", "voltic2", 1, "");		
		AddVehicle("Pegassi Osiris", "Osiris", 1, "");			
		AddVehicle("Sultan RS", "sultanrs", 1, "");
		AddVehicle("T20", "t20", 1, "");
		AddVehicle("Tempesta", "tempesta", 1, "");				
		AddVehicle("Turismo R", "turismor", 1, "");
		AddVehicle("Tyrus", "tyrus", 1, "");  		
		AddVehicle("Vacca", "vacca", 1, "");
	  AddVehicle("Vagner", "vagner", 1, "");			
		AddVehicle("Vigilante", "vigilante", 1, "");	
		AddVehicle("Visione", "visione", 1, "");	
		AddVehicle("Voltic", "voltic", 1, "");
  	AddVehicle("X80 Proto", "prototipo", 1, "");		
		AddVehicle("XA-21", "xa21", 1, "");								
		AddVehicle("Zentorno", "zentorno", 1, "");
		AddVehicle("Pfister 811", "pfister811", 1, "");
		AddVehicle("Emperor ETR1", "sheava", 1, "");
		AddVehicle("Entity XXR", "entity2", 1, "");
		AddVehicle("Tyrant", "tyrant", 1, "");
		AddVehicle("Tezeract", "tezeract", 1, "");
		AddVehicle("Taipan", "taipan", 1, "");
		AddVehicle("Scramjet", "scramjet", 1, "");
		AddVehicle("Deveste Eight", "deveste", 1, "");	
		AddVehicle("Krieger", "krieger", 1, "");		
		AddVehicle("Zeno", "zeno", 1, "");
		AddVehicle("Ignus", "ignus", 1, "");				
	  AddVehicle("Tigon", "tigon", 1, "");
	  AddVehicle("Zorrusso", "zorrusso", 1, ""); 				
	  AddVehicle("Thrax", "thrax", 1, "");
	  AddVehicle("Vapid FMJ", "fmj", 1, "");
		AddVehicle("Autarch", "autarch", 1, "");	
		AddVehicle("Itali GTB", "italigtb", 1, "");
	  AddVehicle("Ubermacht SC1", "sc1", 1, "");	
	  AddVehicle("Ubermacht Cypher", "cypher", 1, "");
		AddVehicle("Grotti Furia", "furia", 1, "");	
		AddVehicle("Progen GP1", "gp1", 1, "");	
		AddVehicle("Grotti Turismo Omaggio", "turismo3", 1, "");
		AddVehicle("cyclone", "cyclone", 1, "");
	  AddVehicle("Ubermacht Cypher drift", "driftcypher", 1, "");
		AddVehicle("Pipistrello", "pipistrello", 1, "");
		AddVehicle("Bravado Banshee 3", "banshee3", 1, "");
		AddVehicle("Overflod Suzume", "suzume", 1, "");				
		AddVehicle("Nero", "nero", 1, "");
		AddVehicle("Nero Custom", "nero2", 1, "");	
		AddVehicle("Penetrator", "penetrator", 1, "");
		AddVehicle("Reaper", "reaper", 1, "");
		AddVehicle("Virtue", "virtue", 1, "");
		AddVehicle("Pfister X-treme", "xtreme", 1, "");
		AddVehicle("Progen Luiva", "luiva", 1, "");
		AddVehicle("Vapid FMJ MK V", "fmjmkv", 1, "");
	} 
  else if(NumMenu == Coupes)
  {	
    AddTitle("Coupes Cars");	
  	AddVehicle("Cognoscenti Cabrio", "cogcabrio", 1, "");
		AddVehicle("Exemplar", "Exemplar", 1, "");
		AddVehicle("F620 ", "f620", 1, "");
		AddVehicle("Felon", "Felon", 1, "");
		AddVehicle("Felon GT", "Felon2", 1, "");
		AddVehicle("Jackal", "jackal", 1, "");
		AddVehicle("Oracle", "oracle2", 1, "");
		AddVehicle("Oracle XS", "Oracle", 1, "");
		AddVehicle("Sentinel XS", "sentinel", 1, "");
		AddVehicle("Sentinel", "sentinel2", 1, "");
		AddVehicle("Zion XS", "zion", 1, "");
		AddVehicle("Zion Cabrio", "zion2", 1, "");
		AddVehicle("Windsor Drop", "windsor2", 1, "");
		AddVehicle("Windsor", "windsor", 1, "");
		AddVehicle("Fathom FR36", "fr36", 1, "");
    AddVehicle("Drift Fathom FR36", "driftfr36", 1, "");
	  AddVehicle("Annis Euros X32", "eurosx32", 1, "");     		
	  AddVehicle("Previon", "previon", 1, "");
	} 
  else if(NumMenu == Compacts)
  {		
    AddTitle("Compacts Cars");
		AddVehicle("Asbo", "asbo", 1, "");
		AddVehicle("Apocalypse Issi", "issi4", 1, "");		
		AddVehicle("Blista", "Blista", 1, "");
		AddVehicle("Blista Kanjo", "kanjo", 1, "");
		AddVehicle("Brioso R/A", "brioso", 1, "");						
		AddVehicle("Dilettante", "dilettante", 1, "");
		AddVehicle("Dilettante (Patrol)", "Dilettante2", 1, "");
		AddVehicle("Future Shock Issi", "issi5", 1, "");		
		AddVehicle("Issi", "issi2", 1, "");
		AddVehicle("Issi Classic", "issi3", 1, "");	
		AddVehicle("Nightmare Issi", "issi6", 1, "");			
		AddVehicle("Panto", "Panto", 1, "");
		AddVehicle("Prairie", "Prairie", 1, "");
		AddVehicle("Rhapsody", "Rhapsody", 1, "");
		AddVehicle("Brioso 300", "brioso2", 1, "");						
		AddVehicle("Brioso 300 Widebody", "brioso3", 1, "");
	}	
  else if(NumMenu == Sedans)
  {	
    AddTitle("Sedans Cars");
		AddVehicle("Asea", "Asea", 1, "");
		AddVehicle("Asea (Snowy)", "Asea2", 1, "");
		AddVehicle("Asterope", "asterope", 1, "");
		AddVehicle("Cognoscenti 55 (Armored)", "cog552", 1, "");	
		AddVehicle("Cognoscenti 55", "cog55", 1, "");
		AddVehicle("Cognoscenti (Armored)", "cognoscenti2", 1, "");
		AddVehicle("Cognoscenti", "cognoscenti", 1, "");				
		AddVehicle("Emperor", "emperor", 1, "");	
		AddVehicle("Emperor (Rusty) ", "emperor2", 1, "");
		AddVehicle("Emperor (Snowy)", "emperor3", 1, "");
		AddVehicle("Fugitive", "Fugitive", 1, "");
		AddVehicle("Glendale", "Glendale", 1, "");			
		AddVehicle("Ingot", "ingot", 1, "");
		AddVehicle("Intruder", "Intruder", 1, "");
		AddVehicle("Premier", "Premier", 1, "");
		AddVehicle("Primo", "Primo", 1, "");	
		AddVehicle("Regina", "Regina", 1, "");
		AddVehicle("Romero", "Romero", 1, "");
		AddVehicle("Schafter V12 (Armored)", "schafter5", 1, "");
		AddVehicle("Schafter LWB (Armored)", "schafter6", 1, "");		
		AddVehicle("Schafter", "schafter2", 1, "");
		AddVehicle("Stanier", "Stanier", 1, "");
		AddVehicle("Stratum", "stratum", 1, "");
		AddVehicle("Stretch", "Stretch", 1, "");
		AddVehicle("Stafford", "stafford", 1, "");		
		AddVehicle("Super Diamond", "superd", 1, "");
		AddVehicle("Surge", "Surge", 1, "");
		AddVehicle("Tailgater", "Tailgater", 1, "");
		AddVehicle("Turreted Limo", "limo2", 1, "");		
		AddVehicle("Washington", "Washington", 1, "");
		AddVehicle("Warrener", "Warrener", 1, "");
		AddVehicle("Enus Deity", "deity", 1, "");	
		AddVehicle("Karin Asterope GZ", "asterope2", 1, "");
		AddVehicle("Declasse Impaler SZ", "impaler5", 1, "");
		AddVehicle("Annis Hardy", "hardy", 1, "");
		AddVehicle("Annis Drift Hardy", "drifthardy", 1, "");		
		AddVehicle("Annis Minimus", "minimus", 1, "");
		AddVehicle("Cinquemila", "cinquemila", 1, "");
		AddVehicle("Tailgater S", "Tailgater2", 1, "");
		AddVehicle("Warrener HKR", "Warrener2", 1, "");
		AddVehicle("Drift Chavos V6", "driftchavosv6", 1, "");
		AddVehicle("Sentinel XS4", "sentinel6", 1, "");
	}
  else if(NumMenu == Sports_Classics)
  {	
    AddTitle("Sports Classics Cars");
    AddVehicle("BF Club", "club", 1, "");    
		AddVehicle("Peyote Gasser", "peyote2", 1, "");
		AddVehicle("JB 700", "jb700", 1, "");
		AddVehicle("Manana", "Manana", 1, "");
		AddVehicle("Monroe", "Monroe", 1, "");
		AddVehicle("Peyote", "Peyote", 1, "");
		AddVehicle("Stinger ", "Stinger", 1, "");
		AddVehicle("Stinger GT", "stingergt", 1, "");
		AddVehicle("Tornado", "Tornado", 1, "");
		AddVehicle("Tornado Cabrio", "tornado2", 1, "");
		AddVehicle("Tornado (Rusty)", "Tornado3", 1, "");
		AddVehicle("Tornado (Guitar)", "tornado4", 1, "");
		AddVehicle("Z-Type", "ztype", 1, "");
		AddVehicle("Roosevelt", "btype", 1, "");
		AddVehicle("Pigalle", "Pigalle", 1, "");
		AddVehicle("Coquette Classic", "coquette2", 1, "");		
		AddVehicle("Stirling GT", "feltzer3", 1, "");
		AddVehicle("Roosevelt Valor", "btype3", 1, "");
		AddVehicle("Mamba", "mamba", 1, "");
		AddVehicle("Franken Stange", "btype2", 1, "");
		AddVehicle("Casco", "casco", 1, "");				
		AddVehicle("Retinue MK II", "retinue2", 1, "");
		AddVehicle("Dynasty", "dynasty", 1, "");
		AddVehicle("Zion Classic", "zion3", 1, "");
		AddVehicle("Nebula Turbo", "nebula", 1, "");
		AddVehicle("Swinger", "swinger", 1, "");
		AddVehicle("Michelli GT", "michelli", 1, "");
		AddVehicle("Cheburek", "cheburek", 1, "");
		AddVehicle("Fagaloa", "fagaloa", 1, "");			
		AddVehicle("190z", "z190", 1, "");
		AddVehicle("GT500", "gt500", 1, "");
		AddVehicle("Viseris", "viseris", 1, "");
		AddVehicle("Savestra", "savestra", 1, "");
		AddVehicle("Deluxo", "deluxo", 1, "");
		AddVehicle("Stromberg", "stromberg", 1, "");
		AddVehicle("Rapid GT Classic", "rapidgt3", 1, "");
		AddVehicle("Turismo Classic", "turismo2", 1, "");		
		AddVehicle("Tornado Rat Rod", "tornado6", 1, "");
		AddVehicle("Pegassi Torero", "torero", 1, "");	
		AddVehicle("Retinue", "retinue", 1, "");	
		AddVehicle("Infernus Classic", "infernus2", 1, "");
		AddVehicle("Cheetah Classic", "cheetah2", 1, "");
		AddVehicle("Ardent", "ardent", 1, "");
		AddVehicle("Sentinel Classic Widebody", "sentinel4", 1, "");	
		AddVehicle("Pegassi Toreador", "toreador", 1, "");							
		AddVehicle("Nebula Turbo drift", "driftnebula", 1, "");
    AddVehicle("Invetero Coquette D1", "coquette5", 1, "");		
    AddVehicle("Vorsch Laghammer", "vorschlaghammer", 1, "");
    AddVehicle("Drift Vorschlag", "driftvorschlag", 1, "");		
    AddVehicle("Drift Sentinel", "driftsentinel", 1, "");
		AddVehicle("Drift Cheburek", "driftcheburek", 1, "");    
		AddVehicle("LSCM Cheetah Classic", "cheetah3", 1, "");
		AddVehicle("JB 700W", "jb7002", 1, "");
		AddVehicle("Peyote Custom", "peyote3", 1, "");
		AddVehicle("Grotti GT750 ", "gt750", 1, "");			
	}
  else if(NumMenu == Muscle)
  {	
    AddTitle("Muscle Cars");			
    AddVehicle("Manana custom", "manana2", 1, "");
		AddVehicle("Gauntlet classique custom", "gauntlet5", 1, "");
		AddVehicle("Buccaneer", "buccaneer", 1, "");
		AddVehicle("Hotknife", "Hotknife", 1, "");
		AddVehicle("Dominator", "dominator", 1, "");
		AddVehicle("Gauntlet", "gauntlet", 1, "");
		AddVehicle("Phoenix ", "phoenix", 1, "");
		AddVehicle("Picador", "Picador", 1, "");
		AddVehicle("Sabre Turbo", "sabregt", 1, "");
		AddVehicle("Voodoo", "voodoo2", 1, "");
		AddVehicle("Vigero", "vigero", 1, "");	
		AddVehicle("Blade", "blade", 1, "");
		AddVehicle("Lost Slamvan", "slamvan2", 1, "");
		AddVehicle("Buccaneer (Gang)", "buccaneer", 1, "");	
		AddVehicle("Tampa", "tampa", 1, "");
		AddVehicle("Stallion", "stalion", 1, "");
		AddVehicle("Slamvan", "slamvan", 1, "");
		AddVehicle("Ruiner", "ruiner", 1, "");
		AddVehicle("Ruiner II", "ruiner3", 1, "");
		AddVehicle("Rat-Truck", "ratloader2", 1, "");
		AddVehicle("Rat-Loader", "ratloader", 1, "");
		AddVehicle("Nightshade", "nightshade", 1, "");
		AddVehicle("Moonbeam ", "moonbeam", 1, "");
		AddVehicle("Lurcher", "lurcher", 1, "");
		AddVehicle("Hotknife", "hotknife", 1, "");
		AddVehicle("Faction", "faction", 1, "");
		AddVehicle("Dukes", "dukes", 1, "");
		AddVehicle("Duke O'Death", "dukes2", 1, "");
		AddVehicle("Duke Beater", "dukes3", 1, "");		
		AddVehicle("Coquette BlackFin", "coquette3", 1, "");
		AddVehicle("Chino", "chino", 1, "");										
		AddVehicle("Future Shock Slamvan", "slamvan5", 1, "");
		AddVehicle("Yosemite II", "yosemite2", 1, "");
		AddVehicle("Nightmare Slamvan", "slamvan6", 1, "");		
		AddVehicle("Nightmare Imperator", "imperator3", 1, "");
		AddVehicle("Nightmare Impaler", "impaler4", 1, "");
		AddVehicle("Nightmare Dominator", "dominator6", 1, "");
		AddVehicle("Future Shock Imperator", "imperator2", 1, "");
		AddVehicle("Future Shock Impaler", "impaler3", 1, "");
		AddVehicle("Future Shock Dominator", "dominator5", 1, "");
		AddVehicle("Gauntlet Hellfire", "gauntlet4", 1, "");
		AddVehicle("Gauntlet Classic", "gauntlet3", 1, "");
		AddVehicle("Vamos", "vamos", 1, "");
		AddVehicle("Deviant", "deviant", 1, "");
		AddVehicle("Tulip", "tulip", 1, "");
		AddVehicle("Clique", "clique", 1, "");
		AddVehicle("Apocalypse Imperator", "imperator", 1, "");
		AddVehicle("Apocalypse Slamvan", "slamvan4", 1, "");
		AddVehicle("Apocalypse Dominator", "dominator4", 1, "");
		AddVehicle("Apocalypse Impaler", "impaler2", 1, "");
		AddVehicle("Impaler", "impaler", 1, "");
		AddVehicle("Dominator GTX", "dominator3", 1, "");
		AddVehicle("Ellie", "ellie", 1, "");
		AddVehicle("Hustler", "hustler", 1, "");
		AddVehicle("Hermes", "hermes", 1, "");
		AddVehicle("Yosemite", "yosemite", 1, "");
		AddVehicle("Virgo Classic", "virgo3", 1, "");
		AddVehicle("Virgo", "Virgo", 1, "");
    AddVehicle("Vapid Chino", "chino", 1, "");		
		AddVehicle("Weaponized Tampa", "tampa3", 1, "");
		AddVehicle("Ruiner 2000", "ruiner2", 1, "");										
		AddVehicle("Dominator GTT", "dominator8", 1, "");
		AddVehicle("Buffalo STX", "buffalo4", 1, "");	
		AddVehicle("Brigham", "brigham", 1, "");										
		AddVehicle("Buffalo EVX", "buffalo5", 1, "");
		AddVehicle("Clique Wagon", "clique2", 1, "");
		AddVehicle("Vigero ZX Convertible", "vigero3", 1, "");
		AddVehicle("Vapid Dominator GT", "dominator8", 1, "");
		AddVehicle("Declasse Impaler LX", "impaler6", 1, "");
    AddVehicle("Drift Yosemite", "driftyosemite", 1, "");
    AddVehicle("Vapid Dominator GT", "dominator9", 1, "");
    AddVehicle("Vapid Dominator 10", "dominator10", 1, "");
		AddVehicle("Coquette 6", "coquette6", 1, "");    
		AddVehicle("Chavos v6", "chavosv6", 1, "");			    
    AddVehicle("Declasse Tampa GT", "Tampa4", 1, "");    
    AddVehicle("Ruiner ZZ-8", "ruiner4", 1, "");
    AddVehicle("Drift Dominator FX", "driftdominator10", 1, "");
    AddVehicle("Drift Gauntlet Hellfire", "driftgauntlet4", 1, "");
	}		
  else if(NumMenu == SUVs)
  {	
    AddTitle("SUVs Cars");
		AddVehicle("Baller", "baller", 1, "");
		AddVehicle("Baller (Old)", "baller2", 1, "");
		AddVehicle("Cavalcade 2013", "cavalcade", 1, "");
		AddVehicle("Cavalcade 2015", "cavalcade2", 1, "");		
		AddVehicle("Gresley", "gresley", 1, "");
		AddVehicle("Dubsta", "dubsta", 1, "");
		AddVehicle("Dubsta (Blacked Out)", "Dubsta2", 1, "");
		AddVehicle("FQ 2", "fq2", 1, "");
		AddVehicle("Granger", "granger", 1, "");
		AddVehicle("Habanero", "habanero", 1, "");
		AddVehicle("Landstalker", "Landstalker", 1, "");
		AddVehicle("Mesa", "mesa", 1, "");
		AddVehicle("Mesa (Snowy)", "mesa2", 1, "");
		AddVehicle("Patriot", "patriot", 1, "");
		AddVehicle("Radius", "radi", 1, "");
		AddVehicle("Rocoto", "rocoto", 1, "");
		AddVehicle("Seminole", "Seminole", 1, "");
		AddVehicle("Serrano", "serrano", 1, "");
		AddVehicle("Huntley S", "huntley", 1, "");
		AddVehicle("Patriot Stretch", "patriot2", 1, "");
		AddVehicle("Patriot Mil-Spec", "patriot3", 1, "");	
		AddVehicle("Granger 3600LX", "granger2", 1, "");
		AddVehicle("Pfister Astron", "astron", 1, "");	
		AddVehicle("Vapid Aleutian", "aleutian", 1, "");								
		AddVehicle("Karin Vivanite", "vivanite", 1, "");	
		AddVehicle("Bravado Dorado", "dorado", 1, "");
		AddVehicle("Enus Jubilee", "jubilee", 1, "");
		AddVehicle("Cavalcade XL", "cavalcade3", 1, "");
		AddVehicle("Rebla gts", "rebla", 1, "");	
		AddVehicle("Contender", "contender", 1, "");
		AddVehicle("Benefactor XLS", "xls", 1, "");	
		AddVehicle("Baller LE", "baller3", 1, "");	
		AddVehicle("Baller LE LWB", "baller4", 1, "");
		AddVehicle("Baller LE (Armored)", "baller5", 1, "");	
		AddVehicle("Baller LE LWB (Armored)", "baller6", 1, "");
		AddVehicle("Baller ST", "baller7", 1, "");											
		AddVehicle("Baller ST-D", "baller8", 1, "");
		AddVehicle("Seminole Frontier", "seminole2", 1, "");
		AddVehicle("Landstalker XL", "landstalker2", 1, "");
		AddVehicle("Novak", "novak", 1, "");
		AddVehicle("Toros", "toros", 1, "");																		
		AddVehicle("Vivanite", "vivanite", 1, "");
		AddVehicle("Castigator", "castigator", 1, "");
		AddVehicle("Karin Woodlander", "Woodlander", 1, "");
		AddVehicle("Karin Everon RS", "everon3", 1, "");
		AddVehicle("Benefactor XLS (Armored)", "xls2", 1, "");
		AddVehicle("BeeJay XL", "bjxl", 1, "");
		AddVehicle("Obey", "iwagen", 1, "");
	}		
  else if(NumMenu == Vans)
  {	
    AddTitle("Vans Cars");
		AddVehicle("Bison", "bison", 1, "");
		AddVehicle("Bison (Construction)", "bison2", 1, "");
		AddVehicle("Bison (Landscapeing)", "bison3", 1, "");
		AddVehicle("Boxville (Water&Power)", "boxville", 1, "");
		AddVehicle("Boxville (Postal)", "boxville2", 1, "");
		AddVehicle("Boxville (Humane)", "boxville3", 1, "");
		AddVehicle("Bobcat XL ", "bobcatxl", 1, "");
		AddVehicle("Burrito", "burrito", 1, "");
		AddVehicle("Burrito (Bugstars)", "burrito2", 1, "");
		AddVehicle("Burrito (Construction) ", "burrito4", 1, "");
		AddVehicle("Burrito (Snowy) ", "burrito5", 1, "");
		AddVehicle("Gang Burrito", "burrito3", 1, "");
		AddVehicle("Camper", "camper", 1, "");
		AddVehicle("Journey", "Journey", 1, "");
		AddVehicle("Minivan", "minivan", 1, "");
		AddVehicle("Pony", "PONY", 1, "");
		AddVehicle("Weed Van", "pony2", 1, "");
		AddVehicle("Rumpo (Weazel News)", "rumpo", 1, "");
		AddVehicle("Rumpo (Deludamol)", "rumpo2", 1, "");
		AddVehicle("Speedo", "speedo", 1, "");
		AddVehicle("Clown Van", "speedo2", 1, "");
		AddVehicle("Surfer", "surfer", 1, "");
		AddVehicle("Surfer (Rusty)", "surfer2", 1, "");
		AddVehicle("Taco Van", "taco", 1, "");	
		AddVehicle("Youga Classic", "youga2", 1, "");
		AddVehicle("Youga classic 4x4", "youga3", 1, "");	
	  AddVehicle("Armored Boxville", "boxville5", 1, "");
	  AddVehicle("Speedo Custom", "speedo5", 1, ""); 	    							
	  AddVehicle("Brute Boxville (LSDS)", "Boxville4", 1, ""); 
	  AddVehicle("Brute Boxville (LSDS) 2", "boxville6", 1, ""); 	  
	  AddVehicle("Youga Classic 2", "youga5", 1, "");
	  AddVehicle("Gang Burrito (Lost MC)", "gburrito", 1, "");
	  AddVehicle("Burrito Custom", "gburrito2", 1, "");
		AddVehicle("Minivan Custom", "minivan2", 1, "");	  
		AddVehicle("Paradise", "paradise", 1, "");
	}	
  else if(NumMenu == Military)
  {
    AddTitle("Military Cars");
		AddVehicle("Rhino Tank", "Rhino", 1, "");
		AddVehicle("Crusader", "crusader", 1, "");
		AddVehicle("Barracks (OL)", "barracks", 1, "");
		AddVehicle("Barracks (Semi)", "barracks2", 1, "");
		AddVehicle("Barracks II", "barracks3", 1, "");
		AddVehicle("Half-track", "halftrack", 1, "");		
		AddVehicle("APC Tank", "apc", 1, "");	
		AddVehicle("Anti-Aircraft Trailer", "trailersmall2", 1, "");				
		AddVehicle("Apocalypse Scarab", "scarab", 1, "");
		AddVehicle("Future Shock Scarab", "scarab2", 1, "");
		AddVehicle("Nightmare Scarab", "scarab3", 1, "");
		AddVehicle("Thruster Jetpack", "thruster", 1, "");
		AddVehicle("Invade and Persuade Tank", "minitank", 1, "");	
		AddVehicle("TM-02 Khanjali", "khanjali", 1, "");
		AddVehicle("Chernobog", "chernobog", 1, ""); 
		AddVehicle("Barrage", "barrage", 1, "");
		AddVehicle("Vapid winky", "winky", 1, "");
		AddVehicle("Mammoth squaddie", "squaddie", 1, "");				
		AddVehicle("HYV Vetir", "vetir", 1, "");
		AddVehicle("Verus", "verus", 1, "");		
	}
  else if(NumMenu == Utility)
  {
    AddTitle("Utility Cars");
	  AddVehicle("Airtug", "airtug", 1, "");
	  AddVehicle("Docktug", "docktug", 1, "");
	  AddVehicle("Caddy", "caddy2", 1, "");
		AddVehicle("Caddy (Golf)", "caddy", 1, "");  	  	  
	  AddVehicle("Caddy (Bunker)", "caddy3", 1, "");
	  AddVehicle("Forklift", "forklift", 1, "");
	  AddVehicle("Fieldmaster", "tractor2", 1, "");
		AddVehicle("Fieldmaster (Snow)", "tractor3", 1, "");  	
	  AddVehicle("Mobile Operations Center (Trailer)", "trailerlarge", 1, "");
	  AddVehicle("Utility Truck (Van)", "utillitruck3", 1, "");
	  AddVehicle("Utility Truck (Cherry Picker)", "utillitruck", 1, "");	  
	  AddVehicle("Utility Truck (Cargo)", "utillitruck2", 1, "");	 
	  AddVehicle("Tractor", "tractor", 1, "");
	  AddVehicle("Tow Truck (Large)", "towtruck", 1, "");	  
	  AddVehicle("Tow Truck", "utillitruck2", 1, "");	  	  	   	  	  
	  AddVehicle("Scrap Truck", "scrap", 1, "");
		AddVehicle("Sadler", "sadler", 1, "");
		AddVehicle("Sadler II", "sadler2", 1, "");	
		AddVehicle("Ripley", "ripley", 1, "");
		AddVehicle("Lawn Mower", "mower", 1, "");	
		AddVehicle("Boat Trailer", "boattrailer2", 1, "");
		AddVehicle("Boat Trailer 2", "boattrailer3", 1, "");	
		AddVehicle("Trailer (Fame or Shame)", "trailers5", 1, "");
		AddVehicle("Trailer 2", "tvtrailer2", 1, "");
		AddVehicle("Tow Truck", "towtruck3", 1, "");
		AddVehicle("Tow Truck 2", "towtruck4", 1, "");
		AddVehicle("Flatbed Custom", "flatbed2", 1, "");		
	  AddVehicle("Dock Trailer", "docktrailer", 1, "");
		AddVehicle("Army Trailer", "freighttrailer", 1, "");
		AddVehicle("Grain Trailer", "graintrailer", 1, "");
		AddVehicle("Tanker Trailer", "tanker", 1, "");
		AddVehicle("Tanker Trailer v2", "tanker2", 1, "");
		AddVehicle("Trailer (Car Carrier)", "tr2", 1, "");
		AddVehicle("Trailer (Boat)", "tr3", 1, "");
		AddVehicle("Trailer (Packed Car Carrier)", "tr4", 1, "");
		AddVehicle("Trailer (Logs)", "trailerlogs", 1, "");
	}		
  else if(NumMenu == Service)
  {
    AddTitle("Service Cars");
	  AddVehicle("Airport Bus", "airbus", 1, "");	  
	  AddVehicle("Bus", "bus", 1, "");
	  AddVehicle("Brickade", "brickade", 1, "");  
	  AddVehicle("Dashound", "coach", 1, ""); 
	  AddVehicle("Taxi", "taxi", 1, "");
		AddVehicle("Trashmaster", "trash", 1, "");
		AddVehicle("Trashmaster (Heist)", "trash2", 1, "");
		AddVehicle("Tour Bus", "tourbus", 1, "");
		AddVehicle("Rental Shuttle Bus", "rentalbus", 1, "");
	  AddVehicle("Dune", "rallytruck", 1, "");			
	  AddVehicle("Festival Bus", "pbus2", 1, "");
		AddVehicle("wastelander", "wastelander", 1, "");	  
	}	
  else if(NumMenu == Commercial)
  {
    AddTitle("Commercial Cars");
	  AddVehicle("Benson", "benson", 1, "");	  
	  AddVehicle("Biff", "biff", 1, "");
	  AddVehicle("Hauler", "hauler", 1, ""); 	  
	  AddVehicle("Mule (Ramp Door)", "mule2", 1, "");		   
	  AddVehicle("Mule", "mule", 1, "");
	  AddVehicle("Packer", "packer", 1, "");	  
		AddVehicle("Phantom", "phantom", 1, "");	
		AddVehicle("Phantom Wedge", "phantom2", 1, "");		
		AddVehicle("Pounder", "pounder", 1, "");					
		AddVehicle("Stockade II", "stockade3", 1, "");				
	  AddVehicle("Stockade", "stockade", 1, "");	  
		AddVehicle("Mule (Armored)", "mule3", 1, "");			
		AddVehicle("Terrorbyte", "terbyte", 1, "");					
		AddVehicle("Apocalypse Cerberus", "cerberus", 1, "");			
	  AddVehicle("Future Shock Cerberus", "cerberus2", 1, "");	  
		AddVehicle("Nightmare Cerberus", "cerberus3", 1, "");					
		AddVehicle("Vapid Benson (Cluckin' Bell)", "benson2", 1, "");
		AddVehicle("JoBuilt Phantom", "phantom4", 1, "");
		AddVehicle("Bobcat Security Stockade", "stockade4", 1, "");
	  AddVehicle("Box Truck Mule", "mule5", 1, "");		
	}	
  else if(NumMenu == Industrial)
  {
    AddTitle("Industrial Cars");
	  AddVehicle("Cutter", "Cutter", 1, "");	  
	  AddVehicle("Dock Handler", "Handler", 1, "");
	  AddVehicle("Dozer", "bulldozer", 1, ""); 
	  AddVehicle("Dump", "Dump", 1, "");	  
	  AddVehicle("Flatbed", "Flatbed", 1, "");		   
	  AddVehicle("Guardian", "Guardian", 1, "");
	  AddVehicle("Mixer", "Mixer", 1, "");	  
		AddVehicle("Rubble", "Rubble", 1, "");
		AddVehicle("Tipper", "tiptruck", 1, "");	
		AddVehicle("Tipper II", "tiptruck2", 1, "");		
		AddVehicle("Mixer II", "mixer2", 1, "");					
		AddVehicle("wastelander", "wastelander", 1, "");	
		AddVehicle("Vapid Slamtruck", "slamtruck", 1, "");					
	}	
  else if(NumMenu == Emergency)
  {
    AddTitle("Emergency Cars");
	  AddVehicle("FIB (SUV)", "fbi2", 1, "");
	  AddVehicle("FIB (Buffalo)", "fbi", 1, ""); 
	  AddVehicle("Police Bike", "policeb", 1, "");	  
		AddVehicle("Police Cruiser", "police", 1, "");
		AddVehicle("Police Cruiser (Buffalo)", "police2", 1, "");
		AddVehicle("Police Cruiser (Interceptor)", "police3", 1, "");		
		AddVehicle("Police Prison Bus", "pbus", 1, "");					
		AddVehicle("Police Riot", "riot", 1, "");	
	  AddVehicle("Police Transporter", "policet", 1, "");		   
	  AddVehicle("Sheriff Cruiser", "sheriff", 1, "");
	  AddVehicle("Sheriff SUV", "sheriff2", 1, "");	  
		AddVehicle("Unmarked Cruiser", "police4", 1, "");
		AddVehicle("Police Rancher", "policeold1", 1, "");	
		AddVehicle("Police Roadcruiser", "policeold2", 1, "");	
	  AddVehicle("Park Ranger", "pranger", 1, "");
	  AddVehicle("Lifeguard Granger", "lguard", 1, "");		   	  			
		AddVehicle("RCV", "riot2", 1, "");	
	  AddVehicle("Ambulance", "Ambulance",  1);
	  AddVehicle("Fire Truck", "firetruk", 1, "");	
	  AddVehicle("Vapid Stanier LE Cruiser", "police5", 1, "");	
	  AddVehicle("Vapid Unmarked Cruiser", "police4", 1, "");	
	  AddVehicle("Police Riot", "RIOT", 1, "");	 											
	  AddVehicle("Bravado Gauntlet Interceptor", "polgauntlet", 1, "");
		AddVehicle("Declasse Impaler SZ Cruiser", "polimpaler5", 1, "");
		AddVehicle("Declasse Impaler LX Cruiser", "polimpaler6", 1, "");
		AddVehicle("Bravado Dorado Cruiser", "poldorado", 1, "");
		AddVehicle("Bravado Greenwood Cruiser", "polgreenwood", 1, "");				  
		AddVehicle("policet III", "policet3", 1, "");
		AddVehicle("Dominator 10 Cruiser", "poldominator10", 1, "");
		AddVehicle("Caracara Pursuit", "polcaracara", 1, "");
		AddVehicle("Coquette 4", "polcoquette4", 1, "");	
		AddVehicle("Terminus", "polterminus", 1, "");
		AddVehicle("Faction", "polfaction2", 1, "");
		AddVehicle("Western Police Bike", "policeb2", 1, "");						
	}			
  else if(NumMenu == OffRoad)
  {
    AddTitle("Off-Road Cars");
	  AddVehicle("Zhaba", "zhaba", 1, "");	  
	  AddVehicle("Outlaw", "outlaw", 1, "");
	  AddVehicle("Everon", "everon", 1, ""); 
	  AddVehicle("Vagrant", "vagrant", 1, "");	  
	  AddVehicle("Nightmare Sasquatch", "monster5", 1, "");		   
	  AddVehicle("Nightmare Brutus", "brutus3", 1, "");
	  AddVehicle("Nightmare Bruiser", "bruiser3", 1, "");	  
		AddVehicle("Future Shock Sasquatch", "monster4", 1, "");
		AddVehicle("Future Shock Brutus", "brutus2", 1, "");	
		AddVehicle("Future Shock Bruiser", "bruiser2", 1, "");		
		AddVehicle("Hellion", "hellion", 1, "");					
		AddVehicle("Caracara 4x4", "caracara2", 1, "");				
	  AddVehicle("Apocalypse Brutus", "brutus", 1, ""); 
	  AddVehicle("Apocalypse Sasquatch'", "monster3", 1, "");	  
	  AddVehicle("Apocalypse Bruiser", "bruiser", 1, "");		   
	  AddVehicle("Freecrawler", "freecrawler", 1, "");
	  AddVehicle("Menacer", "menacer", 1, "");	  
		AddVehicle("Caracara", "caracara", 1, "");
		AddVehicle("Kamacho", "kamacho", 1, "");	
		AddVehicle("Riata", "riata", 1, "");		
		AddVehicle("Space Docker", "dune2", 1, "");					
		AddVehicle("Trophy Truck", "trophytruck", 1, "");				 
	  AddVehicle("Technical Aqua", "technical2", 1, "");	  
	  AddVehicle("Technical", "technical", 1, "");		   
	  AddVehicle("Street Blazer", "blazer4", 1, "");
	  AddVehicle("Sandking XL", "sandking", 1, "");	  
		AddVehicle("Sandking SWB", "sandking2", 1, "");
		AddVehicle("Rusty Rebel", "rebel", 1, "");	
		AddVehicle("Rebel", "rebel2", 1, "");		
		AddVehicle("Rancher XL", "rancherxl", 1, "");					
		AddVehicle("Ramp Buggy", "dune4", 1, "");			
	  AddVehicle("Ramp Buggy II", "dune5", 1, "");
	  AddVehicle("Nightshark", "nightshark", 1, ""); 
	  AddVehicle("Mesa (Merryweather)", "mesa3", 1, "");	  	   
	  AddVehicle("Kalahari", "kalahari", 1, "");	  
		AddVehicle("Insurgent Pick-up", "insurgent", 1, "");
		AddVehicle("Insurgent", "insurgent2", 1, "");	
		AddVehicle("BF Injection", "bfinjection", 1, "");						
		AddVehicle("Duneloader", "dloader", 1, "");		
	  AddVehicle("Dune FAV", "dune3", 1, "");
	  AddVehicle("Dune Buggy", "dune", 1, ""); 
	  AddVehicle("Dubsta 6x6", "dubsta3", 1, "");	  
	  AddVehicle("Desert Raid", "trophytruck2", 1, "");		   
	  AddVehicle("Brawler", "brawler", 1, "");
	  AddVehicle("Bodhi", "bodhi2", 1, "");	  		
		AddVehicle("Blazer Aqua", "blazer5", 1, "");	
		AddVehicle("BF Bifta", "bifta", 1, "");
	  AddVehicle("Walton L35", "l35", 1, "");	  		
		AddVehicle("MonstroCiti", "monstrociti", 1, "");	
		AddVehicle("Vapid Ratel", "ratel", 1, "");																			
		AddVehicle("Canis Terminus", "terminus", 1, "");
		AddVehicle("Declasse Yosemite Rancher", "yosemite3", 1, "");		
		AddVehicle("Declasse Yosemite 1500", "yosemite1500", 1, "");
		AddVehicle("Firebolt", "firebolt", 1, "");				
		AddVehicle("Walton L35 Stock", "l352", 1, "");
		AddVehicle("Drift Walton L35 Stock", "driftl352", 1, "");
	}
  else if(NumMenu == Cycles)
  {
    AddTitle("Cycles");
	  AddVehicle("BMX", "bmx", 1, "");
	  AddVehicle("Cruiser", "cruiser", 1, "");	
		AddVehicle("Endurex Race Bike", "tribike2", 1, "");	 
		AddVehicle("Fixter", "fixter", 1, "");	
		AddVehicle("Scorcher", "scorcher", 1, "");	
	  AddVehicle("Tri-Cycles Race Bike", "tribike3", 1, "");		
	  AddVehicle("Whippet Race Bike", "tribike", 1, "");
	  AddVehicle("Inductor", "inductor", 1, "");		
	  AddVehicle("Junk Energy Inductor", "inductor2", 1, "");	  	          	     	   	   	            
	}	
  else if(NumMenu == Motorcycle)
  {
    AddTitle("Motorcycles");
		AddVehicle("Vindicator", "vindicator", 1, "");
		AddVehicle("Vader", "vader", 1, "");
		AddVehicle("Thrust", "thrust", 1, "");
	  AddVehicle("Sovereign", "sovereign", 1, "");
	  AddVehicle("Sanchez (Livery)", "sanchez", 1, "");
	  AddVehicle("Sanchez", "sanchez2", 1, "");
		AddVehicle("Ruffian", "ruffian", 1, "");
		AddVehicle("PCJ 600", "pcj", 1, "");
	  AddVehicle("Nemesis", "nemesis", 1, "");
	  AddVehicle("Lectro", "lectro", 1, "");
	  AddVehicle("Innovation", "innovation", 1, "");
	  AddVehicle("Hexer", "hexer", 1, "");
		AddVehicle("Hakuchou", "hakuchou", 1, "");
		AddVehicle("FCR 1000", "fcr", 1, "");
		AddVehicle("FCR 2000", "fcr2", 1, "");
	  AddVehicle("Pegassi Faggio", "faggio2", 1, "");
	  AddVehicle("Dinka Enduro", "enduro", 1, "");
	  AddVehicle("Double-T", "double", 1, "");
		AddVehicle("Daemon", "daemon", 1, "");
	  AddVehicle("Carbon RS", "carbonrs", 1, "");
	  AddVehicle("Bati 801RR", "bati2", 1, "");
	  AddVehicle("Bati 801", "bati", 1, "");
	  AddVehicle("Bagger", "bagger", 1, "");
		AddVehicle("Akuma", "akuma", 1, "");
		AddVehicle("Hot Rod Blazer", "blazer3", 1, "");
		AddVehicle("Blazer Lifeguard", "blazer2", 1, "");
		AddVehicle("Blazer", "blazer", 1, "");
	  AddVehicle("Nightmare Deathbike", "deathbike3", 1, "");
	  AddVehicle("Future Shock Deathbike", "deathbike2", 1, "");
	  AddVehicle("Rampant Rocket Tricycle", "rrocket", 1, "");
	  AddVehicle("Apocalypse Deathbike", "deathbike", 1, "");
	  AddVehicle("Zombie Chopper", "zombieb", 1, "");
	  AddVehicle("Zombie Bobber", "zombiea", 1, "");
		AddVehicle("Wolfsbane", "wolfsbane", 1, "");
		AddVehicle("Vortex", "vortex", 1, "");
		AddVehicle("Avarus", "avarus", 1, "");
	  AddVehicle("BF400", "bf400", 1, "");
		AddVehicle("Cliffhanger", "cliffhanger", 1, "");
	  AddVehicle("Chimera", "chimera", 1, "");
		AddVehicle("Diablous", "diablous", 1, "");
		AddVehicle("Defiler", "defiler", 1, "");
	  AddVehicle("Pegassi Esskey", "esskey", 1, "");
		AddVehicle("Pegassi Faggio Sport", "faggio", 1, "");
	  AddVehicle("Pegassi Faggio Mod", "faggio3", 1, "");
	  AddVehicle("Hakuchou Drag Bike", "hakuchou2", 1, "");
	  AddVehicle("Manchez", "manchez", 1, "");
		AddVehicle("Oppressor", "oppressor", 1, "");
		AddVehicle("Nightblade", "nightblade", 1, "");
	  AddVehicle("Shotaro", "shotaro", 1, "");
	  AddVehicle("Sanctus", "sanctus", 1, "");
	  AddVehicle("Stryder", "stryder", 1, "");
		AddVehicle("Rat Bike", "ratbike", 1, "");	
	  AddVehicle("Manchez Scout C", "manchez3", 1, "");
		AddVehicle("Manchez Scout", "manchez2", 1, "");
		AddVehicle("LCC Sanctus", "sanctus", 1, "");
		AddVehicle("Nagasaki Shinobi", "shinobi", 1, "");				  
		AddVehicle("Pizza Boy", "pizzaboy", 1, "");					
	  AddVehicle("Oppressor MK II", "oppressor2", 1, "");
		AddVehicle("Diablous Custom", "diablous2", 1, "");
		AddVehicle("Gargoyle", "gargoyle", 1, "");
		AddVehicle("Reever", "reever", 1, "");
	}							 
  else if(NumMenu == Formula)
  {
    AddTitle("Formula 1 & 2 & 3000");
		AddVehicle("PR4 (Formula 1 Car)", "formula", 1, "");	
		AddVehicle("R88 (Formula 2 Car)", "formula2", 1, "");		 
		AddVehicle("BR8 (Formula 1 Car)", "openwheel1", 1, "");	
		AddVehicle("DR1 (Formula 2 Car)", "openwheel2", 1, "");	
		AddVehicle("LM87 (Formula 3000 Car)", "lm87", 1, "");	
		AddVehicle("RE7B (Formula 3000 Car)", "le7b", 1, "");					
	}
  else if(NumMenu == Racer)
  {
       AddTitle("Racer Cars");
	     AddVehicle("Massacro (Racecar)", "massacro2", 1, "");
	     AddVehicle("Jester (Racecar)", "jester2", 1, "");
		   AddVehicle("Pisswasser Dominator", "dominator2", 1, ""); 
		   AddVehicle("Redwood Gauntlet", "gauntlet2", 1, "");
		   AddVehicle("Burger Shot Stallion", "stalion2", 1, "");
	     AddVehicle("Sprunk Buffalo", "buffalo3", 1, "");
	     AddVehicle("Liberator", "monster", 1, "");  
	     AddVehicle("Marshall", "marshall", 1, "");       	     	   	   	            
	     AddVehicle("Veto Modern", "veto2", 1, "");
	     AddVehicle("Veto Classic", "veto", 1, "");	     
	     AddVehicle("RC Bandito", "rcbandito", 1, "");
	     AddVehicle("Jester (Racecar)2", "Jester5", 1, "");	           
	}	
  else if(NumMenu == lowrider)
  {	
    AddTitle("Lowrider Cars");				
	  AddVehicle("Itali GTB Custom", "italigtb2", 1, "");
	  AddVehicle("Comet Retro Custom", "comet3", 1, "");
	  AddVehicle("Elegy Retro Custom", "elegy", 1, "");	
		AddVehicle("Voodoo Custom", "voodoo", 1, "");
		AddVehicle("Moonbeam Custom", "moonbeam2", 1, "");
	  AddVehicle("Hauler Custom", "hauler2", 1, "");
		AddVehicle("Phantom Custom", "phantom3", 1, "");
		AddVehicle("Mule Custom", "mule4", 1, "");
		AddVehicle("Pounder Custom", "pounder2", 1, "");
	  AddVehicle("Technical Custom", "technical3", 1, "");
	  AddVehicle("Insurgent Pick-up Custom", "insurgent3", 1, "");
	  AddVehicle("Diabolus Custom", "diablous2", 1, "");
		AddVehicle("Daemon Custom", "daemon2", 1, "");	  	  	  							  									
		AddVehicle("Buccaneer Custom", "buccaneer2", 1, "");		
		AddVehicle("Primo Custom", "primo2", 1, "");
		AddVehicle("Chino Custom", "chino2", 1, "");
	  AddVehicle("Specter Custom", "specter2", 1, "");
		AddVehicle("Youga Custom", "youga4", 1, "");
		AddVehicle("Rumpo Custom", "rumpo3", 1, "");
		AddVehicle("Weevil Custom", "weevil2", 1, "");
		AddVehicle("Faction Custom Donk", "faction3", 1, "");
		AddVehicle("Tornado Custom", "tornado5", 1, "");
		AddVehicle("Sabre Turbo Custom", "sabregt2", 1, "");	
		AddVehicle("Slamvan Custom", "slamvan3", 1, "");
		AddVehicle("Virgo Custom Classic", "virgo2", 1, "");
		AddVehicle("Virgo Custom Classic 2", "virgo3", 1, "");
		AddVehicle("Faction Custom", "faction2", 1, "");		
		AddVehicle("Glendale Custom", "Glendale2", 1, "");
	}	
  else if(NumMenu == CriminalEnterprise)
  {
    AddTitle("DLC Cars");
	  AddVehicle("Corsita", "corsita", 1, ""); 		
	  AddVehicle("10F", "tenf", 1, ""); 
		AddVehicle("Torero XO", "torero2", 1, "");
		AddVehicle("Vigero II", "vigero2", 1, "");
	  AddVehicle("SM722", "sm722", 1, "");	
		AddVehicle("Rhinehart", "rhinehart", 1, "");
		AddVehicle("Declasse Draugur", "Draugur", 1, "");	
		AddVehicle("Green Wood", "GREENWOOD", 1, "");
		AddVehicle("Postlud", "POSTLUDE", 1, "");	 
		AddVehicle("Kanjo S3", "KANJOSJ", 1, "");
		AddVehicle("Omnis e-GT", "omnisegt", 1, "");
		AddVehicle("Tahoma Coupe", "tahoma", 1, "");
		AddVehicle("Western Powersurge", "powersurge", 1, "");
		AddVehicle("Toundra Panthere", "panthere", 1, "");
		AddVehicle("Hotring Everon", "everon2", 1, "");	
		AddVehicle("Entity MT", "entity3", 1, "");	  
		AddVehicle("Brickade 6x6", "brickade2", 1, "");	  
	  AddVehicle("Issi Rally", "issi8", 1, "");		  
		AddVehicle("R 300 ", "r300", 1, "");
		AddVehicle("Boor", "BOOR", 1, "");	 
		AddVehicle("Eudora", "EUDORA", 1, "");
		AddVehicle("Journey 2", "JOURNEY2", 1, "");
		AddVehicle("Surfer Custom", "SURFER3", 1, "");
		AddVehicle("Tulip 2", "TULIP2", 1, "");
		AddVehicle("Brodway", "BROADWAY", 1, "");						   						   	  						
	}	
  else if(NumMenu == Planes)
  {
          AddTitle("Planes");
		AddVehicle("Titan", "titan", 1, "");
		AddVehicle("Mammoth Hydra", "hydra", 1, "");
		AddVehicle("JoBuilt P-996 LAZER", "lazer", 1, "");
		AddVehicle("B-11 Strikeforce", "strikeforce", 1, "");
		AddVehicle("Blimp", "blimp3", 1, "");		
		AddVehicle("Volatol", "volatol", 1, "");
		AddVehicle("P-45 Nokota", "nokota", 1, "");
		AddVehicle("Seabreeze", "seabreeze", 1, "");
		AddVehicle("RM-10 Bombushka", "bombushka", 1, "");
		AddVehicle("Mogul", "mogul", 1, "");
		AddVehicle("Pyro", "pyro", 1, "");			
		AddVehicle("Howard NX-25", "howard", 1, "");
		AddVehicle("Cargo Plane", "cargoplane", 1, "");
		AddVehicle("Xero Blimp", "blimp2", 1, "");
		AddVehicle("Vestra", "vestra", 1, "");
		AddVehicle("Velum 5-Seater", "velum2", 1, "");
		AddVehicle("Velum", "velum", 1, "");				
		AddVehicle("V-65 Molotok", "molotok", 1, "");					
		AddVehicle("Ultralight", "microlight", 1, "");
		AddVehicle("Tula", "tula", 1, "");
		AddVehicle("Shamal", "shamal", 1, "");
		AddVehicle("Rogue", "rogue", 1, "");
		AddVehicle("Nimbus", "nimbus", 1, "");
		AddVehicle("MilJet", "milJet", 1, "");	
		AddVehicle("Mammatus", "mammatus", 1, "");					
		AddVehicle("Mallard", "stunt", 1, "");
		AddVehicle("Luxor Deluxe", "luxor2", 1, "");
		AddVehicle("Luxor", "luxor", 1, "");
		AddVehicle("LF-22 Starling", "starling", 1, "");
		AddVehicle("Jet", "jet", 1, "");
		AddVehicle("Duster", "duster", 1, "");		
		AddVehicle("Dodo", "dodo", 1, "");					
		AddVehicle("Cuban 800", "cuban800", 1, "");
		AddVehicle("Besra", "besra", 1, "");
		AddVehicle("Atomic Blimp", "blimp", 1, "");
		AddVehicle("Alpha-Z1", "alphaz1", 1, "");				
		AddVehicle("RO-86 Alkonost", "alkonost", 1, "");	
		AddVehicle("Cargo plane 2", "CARGOPLANE2", 1, "");
		AddVehicle("F - 160 Raiju", "raiju", 1, "");
		AddVehicle("Streamer216", "streamer216", 1, "");
		AddVehicle("Titan 2", "titan2", 1, "");
		AddVehicle("Duster 2", "duster2", 1, "");									  	
	}
  else if(NumMenu == Helicopters)
  {
        AddTitle("Helicopters");
		AddVehicle("Annihilator", "annihilator", 1, "");
		AddVehicle("Annihilator II", "annihilator2", 1, "");		
		AddVehicle("Buzzard", "buzzard2", 1, "");		
		AddVehicle("Buzzard Attack Chopper", "buzzard", 1, "");	  
		AddVehicle("Cargobob", "cargobob", 1, "");
		AddVehicle("Western Cargobob", "cargobob", 1, "");		
		AddVehicle("Cargobob Jetsam", "cargobob2", 1, "");		
		AddVehicle("Cargobob II", "cargobob3", 1, "");		
		AddVehicle("Cargobob III", "cargobob4", 1, "");	  
		AddVehicle("Frogger", "frogger", 1, "");
		AddVehicle("Frogger II", "frogger2", 1, "");		
		AddVehicle("Western Maverick", "maverick", 1, "");	  
		AddVehicle("Police Maverick", "polmav", 1, "");
		AddVehicle("Savage", "savage", 1, "");		
		AddVehicle("Skylift", "skylift", 1, "");
		AddVehicle("SuperVolito", "supervolito", 1, "");
		AddVehicle("SuperVolito Carbon", "supervolito2", 1, "");
		AddVehicle("Swift", "swift", 1, "");
		AddVehicle("Swift Deluxe", "swift2", 1, "");	
		AddVehicle("Valkyrie", "valkyrie", 1, "");
		AddVehicle("Valkyrie II", "valkyrie2", 1, "");
		AddVehicle("Volatus", "volatus", 1, "");		
		AddVehicle("FH-1 Hunter", "hunter", 1, "");
		AddVehicle("Akula", "akula", 1, "");
		AddVehicle("Sea Sparrow", "seasparrow", 1, "");	
		AddVehicle("Aavok", "havok", 1, "");	
		AddVehicle("Avenger", "avenger", 1, "");
		//AddVehicle("Avenger II", "avenger2", 1, "");  //
	    AddVehicle("Avenger II", "avenger3", 1, "");	
		//AddVehicle("Avenger IV", "avenger4", 1, "");	//							
		AddVehicle("Conada", "conada", 1, "");
		AddVehicle("Weaponized Conada", "conada2", 1, "");
		AddVehicle("Cargobob 5", "cargobob5", 1, "");	
		AddVehicle("Higgins Maverick", "maverick2", 1, "");
		AddVehicle("Sparrow", "seasparrow2", 1, "");					
		//AddVehicle("Sparrow (Prop)", "seasparrow3", 1, "");
		if(GET() == 27) { SET_ENTITY_AS_MISSION_ENTITY(vehicle, 1, 1); }		
		if(GET() == 28) { SET_ENTITY_AS_MISSION_ENTITY(vehicle, 1, 1); }								
	}	
  else if(NumMenu == Boats)
  {
        AddTitle("Boats");	
		AddVehicle("Jetmax", "jetmax", 1, "");	
	    AddVehicle("Kraken", "submersible2", 1, "");			     
	    AddVehicle("Marquis", "marquis", 1, "");	
		AddVehicle("Police Predator", "predator", 1, "");	 
		AddVehicle("Seashark II", "seashark3", 1, "");	
		AddVehicle("Seashark", "seashark", 1, "");	
	    AddVehicle("Speeder II", "speeder2", 1, "");			     
		AddVehicle("Speeder", "speeder", 1, "");	
	    AddVehicle("Squalo", "squalo", 1, "");			     
	    AddVehicle("Submersible", "submersible", 1, "");	
		AddVehicle("Suntrap", "suntrap", 1, "");	 
		AddVehicle("Toro II", "toro2", 1, "");	
		AddVehicle("Toro", "toro", 1, "");	
	    AddVehicle("Tropic II", "tropic2", 1, "");			   
	    AddVehicle("Tropic", "Tropic", 1, "");			     
		AddVehicle("Tug", "Tug", 1, "");	
	    AddVehicle("Seashark Lifeguard", "seashark2", 1, "");	     	  	       	          	     	   	   	            
		AddVehicle("avisa", "avisa", 1, "");	
	    AddVehicle("Kurtz 31 Patrol Boat", "patrolboat", 1, "");
	    AddVehicle("Kosatka", "kosatka", 1, "");	     
		AddVehicle("Dinghy", "dinghy", 1, "");	 
		AddVehicle("Dinghy 2", "dinghy2", 1, "");
	    AddVehicle("Dinghy (Heist)", "dinghy3", 1, "");		   
	    AddVehicle("Dinghy (Yacht)", "dinghy4",  1);
	    AddVehicle("Weaponized Dinghy", "dinghy5", 1, "");
	    AddVehicle("Longfin", "longfin", 1, "");
	}	
  else if(NumMenu == Menu_Settings)
  {
    AddTitle("Settings");
    addOption2("Menu Settings", "commonmenutu", "Rockstar", 1, "");           
    //addOption2("FPS Counter Settings", "commonmenutu", "Rockstar", 1, "Change Color And Position");
    //addOption2("Chat Settings", "commonmenutu", "Rockstar", 1, "Chat System R3");
    addOption2("Save Config", "commonmenutu", "Rockstar", 1, "");							
    addOption2("Reload Config", "commonmenutu", "Rockstar", 1, "");   
    switch (GET()) {
        case 1: ChangeMenu(Menu_Color); break;      
        //case 2: ChangeMenu(FPS_Settings); break;
        //case 3: ChangeMenu(Chat_Settings); break;
        case 2: SaveConfig(); PRINT("Config Saved", 2000); break;
        case 3: ReloadConfig(); PRINT("Config Reloaded", 2000); break;     
    }  	  		    	
  }
  else if(NumMenu == Menu_Color)
  {
           AddTitle("Settings Color");	
		IntOption("Banner Red", &BannerR, 0, 255, false, 1, "");
		IntOption("Banner Green", &BannerG, 0, 255, false, 1, "");
		IntOption("Banner Blue", &BannerB, 0, 255, false, 1, "");		
		IntOption("Title Red", &TITLE_R, 0, 255, false, 1, "");
		IntOption("Title Green", &TITLE_G, 0, 255, false, 1, "");															
		IntOption("Title Blue", &TITLE_B, 0, 255, false, 1, "");
		IntOption("Texte Selector Red", &SelClrR, 0, 255, false, 1, "");
		IntOption("Texte Selector Green", &SelClrG, 0, 255, false, 1, "");		
    IntOption("Texte Selector Blue", &SelClrB, 0, 255, false, 1, "");
		IntOption("Scroller Red", &SRL_R, 0, 255, false, 1, "");	
		IntOption("Scroller Green", &SRL_G, 0, 255, false, 1, "");		   
		IntOption("Scroller Blue", &SRL_B, 0, 255, false, 1, "");
	  switch (GET())
	  {	  	
	      case 1: BannerR1(); break;
	      case 2: BannerG1(); break;
	      case 3: BannerB1(); break;
	      case 4: TITLE_R1(); break;
	      case 5: TITLE_G1(); break;
	      case 6: TITLE_B1(); break;
	      case 7: SelClrR1; break;
	      case 8: SelClrG1; break;
	      case 9: SelClrB1; break;
	      case 10: SRL_R1; break;
	      case 11: SRL_G1; break;
	      case 12: SRL_B1; break;	      
    }  	  		    	
  }  	
	else if(NumMenu == Credits) {
		AddTitle("Credits Dev");
		addOption2("Beach Test", "commonmenutu", "Rockstar", 1, "");	  	    	  	  
	}
	if(NumMenu != Closed)
	actionsController();
}

void MenuLoop() {
	looping();	
	monitorButtons();	
	if(NumMenu != Closed) {			
		BrotherEw();		
		resetVars();		
	}
}