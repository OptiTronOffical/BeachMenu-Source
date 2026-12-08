void playSound(char* sound, char* sound_dict) {
	//PLAY_SOUND_FRONTEND(sound, "PAUSE_MENU_SOUNDSET", 1, 10);
}
void print(const char* text, int nothing = NULL) {
	//const char* literalString = CREATE_STRING(10, "LITERAL_STRING", text);
	
}
bool Match(const unsigned char* pData, const unsigned char* bMask, const char* szMask)
{
    for(;*szMask;++szMask,++pData,++bMask)
	if(*szMask=='x' && *pData!=*bMask ) 
	return false;
    return (*szMask) == 0;
}
u64 find_signature(u64 dwAddress, u64 dwLen, unsigned char *bMask, char* size) {
    for(int i=0; i < dwLen; i++) {
        if(Match((unsigned char*)(dwAddress+i),bMask,size) ) {
            return (u64)(dwAddress+i);
		}
	}
    return 0;
}	
void TeleportToCoords(Entity e, Vector3 coords, bool AutoCorrectGroundHeight, bool IgnoreCurrentPedVehicle);  