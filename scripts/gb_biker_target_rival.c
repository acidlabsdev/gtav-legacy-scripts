#region Local Var
	var uLocal_0 = 0;
	var uLocal_1 = 0;
	int iLocal_2 = 0;
	int iLocal_3 = 0;
	int iLocal_4 = 0;
	int iLocal_5 = 0;
	int iLocal_6 = 0;
	int iLocal_7 = 0;
	int iLocal_8 = 0;
	int iLocal_9 = 0;
	int iLocal_10 = 0;
	int iLocal_11 = 0;
	var uLocal_12 = 0;
	var uLocal_13 = -2;
	var uLocal_14 = -2;
	var uLocal_15 = -2;
	var uLocal_16 = 5;
	var uLocal_17 = 0;
	var uLocal_18 = 0;
	var uLocal_19 = 0;
	var uLocal_20 = 0;
	var uLocal_21 = 0;
	var uLocal_22 = 2;
	var uLocal_23 = 0;
	var uLocal_24 = 0;
	var uLocal_25 = 2;
	var uLocal_26 = 0;
	var uLocal_27 = 0;
	var uLocal_28 = 2;
	var uLocal_29 = 0;
	var uLocal_30 = 0;
	float fLocal_31 = 0f;
	var uLocal_32 = 0;
	var uLocal_33 = 0;
	int iLocal_34 = 0;
	var uLocal_35 = 0;
	var uLocal_36 = 0;
	char* sLocal_37 = 0;
	float fLocal_38 = 0f;
	var uLocal_39 = 0;
	var uLocal_40 = 0;
	var uLocal_41 = 0;
	float fLocal_42 = 0f;
	float fLocal_43 = 0f;
	var uLocal_44 = 0;
	var uLocal_45 = 0;
	var uLocal_46 = 0;
	float fLocal_47 = 0f;
	float fLocal_48 = 0f;
	float fLocal_49 = 0f;
	var uLocal_50 = 0;
	var uLocal_51 = 0;
	int iLocal_52 = 0;
#endregion

void main() // Position - 0x0 (0) Hash - 0x5D84F89F ^0x5D84F89F
{
	iLocal_2 = 1;
	iLocal_3 = 134;
	iLocal_4 = 134;
	iLocal_5 = 1;
	iLocal_6 = 1;
	iLocal_7 = 1;
	iLocal_8 = 134;
	iLocal_9 = 1;
	iLocal_10 = 12;
	iLocal_11 = 12;
	fLocal_31 = 0.001f;
	iLocal_34 = -1;
	sLocal_37 = "NULL";
	fLocal_38 = 0f;
	fLocal_42 = -0.0375f;
	fLocal_43 = 0.17f;
	fLocal_47 = 80f;
	fLocal_48 = 140f;
	fLocal_49 = 180f;
	func_105();

	while (true)
	{
		func_104();
	
		if (_SHOULD_NETWORK_SCRIPT_TERMINATE())
			func_98();
	
		if (Global_2733190.f_3988.f_758 == 0)
			func_98();
	
		switch (iLocal_52)
		{
			case 0:
				iLocal_52 = 1;
				break;
		
			case 1:
				if (func_12())
					iLocal_52 = 2;
				break;
		
			case 2:
				if (!func_1())
					iLocal_52 = 4;
				break;
		
			case 4:
				func_98();
				break;
		}
	}

	return;
}

BOOL func_1() // Position - 0xD3 (211) Hash - 0xFC90FF14 ^0xFC90FF14
{
	Player player;

	if (func_7(true))
	{
		player = Global_2733190.f_3988.f_757;
	
		if (player != _INVALID_PLAYER_INDEX())
		{
			if (func_4(player))
			{
				func_2(player);
				return false;
			}
		}
		else
		{
			func_2(player);
			return false;
		}
	}
	else
	{
		return false;
	}

	return true;
}

void func_2(Player plParam0) // Position - 0x120 (288) Hash - 0xE43B1791 ^0xE43B1791
{
	if (plParam0 != _INVALID_PLAYER_INDEX())
		func_3(plParam0);

	Global_2733190.f_3988.f_757 = _INVALID_PLAYER_INDEX();
	return;
}

void func_3(Player plParam0) // Position - 0x145 (325) Hash - 0xDCA55D3A ^0xE9D93B03
{
	Player offset;

	offset = plParam0;
	MISC::CLEAR_BIT(&(Global_2647284.f_388), offset);
	MISC::CLEAR_BIT(&(Global_2647284.f_389), offset);
	MISC::CLEAR_BIT(&(Global_2647284.f_390), offset);
	MISC::CLEAR_BIT(&(Global_2647284.f_392), offset);
	MISC::CLEAR_BIT(&(Global_2647284.f_396), offset);
	MISC::CLEAR_BIT(&(Global_2647284.f_391), offset);
	return;
}

BOOL func_4(Player plParam0) // Position - 0x19F (415) Hash - 0xBA02CCA1 ^0xBA02CCA1
{
	if (!_NETWORK_IS_PLAYER_VALID(plParam0, false, true))
		return true;

	return false;
}

BOOL _NETWORK_IS_PLAYER_VALID(Player player, BOOL bIsPlaying, BOOL bUnk) // Position - 0x1B8 (440) Hash - 0x3FF6E4CA ^0xE6B59972
{
	Player player;

	player = player;

	if (player != -1)
	{
		if (NETWORK::NETWORK_IS_PLAYER_ACTIVE(player))
		{
			if (bIsPlaying)
				if (!PLAYER::IS_PLAYER_PLAYING(player))
					return false;
		
			if (bUnk)
				if (player == Global_2673273.f_3)
					return Global_2673273.f_2;
				else if (Global_2658293[player /*468*/] != 4)
					return false;
		
			return true;
		}
	}

	return false;
}

Player _INVALID_PLAYER_INDEX() // Position - 0x218 (536) Hash - 0x478900E4 ^0x478900E4
{
	return -1;
}

BOOL func_7(BOOL bParam0) // Position - 0x221 (545) Hash - 0xCA2EA26D ^0x45E6CA28
{
	return func_8(PLAYER::PLAYER_ID(), bParam0);
}

BOOL func_8(Player plParam0, BOOL bParam1) // Position - 0x233 (563) Hash - 0xB4D52F0E ^0xB4D52F0E
{
	return func_9(plParam0, bParam1, 1);
}

int func_9(Player plParam0, BOOL bParam1, int iParam2) // Position - 0x244 (580) Hash - 0xD668C953 ^0x1D43D7E6
{
	Player player;

	if (!func_11(plParam0))
		return 0;

	if (!bParam1)
		if (func_10(plParam0, iParam2))
			return 0;

	player = Global_1892925[plParam0 /*615*/].f_10;

	if (func_11(player) && Global_1892925[player /*615*/].f_10.f_433 == iParam2)
		return 1;

	return 0;
}

BOOL func_10(Player plParam0, int iParam1) // Position - 0x2A0 (672) Hash - 0xC6F022D4 ^0x91A6E69C
{
	if (func_11(plParam0))
		if (func_11(Global_1892925[plParam0 /*615*/].f_10))
			if (Global_1892925[plParam0 /*615*/].f_10 == plParam0 && Global_1892925[plParam0 /*615*/].f_10.f_433 == iParam1)
				return true;

	return false;
}

BOOL func_11(Player plParam0) // Position - 0x2EF (751) Hash - 0x6A46C9B4 ^0x6A46C9B4
{
	Player player;

	player = plParam0;

	if (player < 0)
		return false;

	if (player >= 32)
		return false;

	return true;
}

BOOL func_12() // Position - 0x311 (785) Hash - 0x3039EBF5 ^0x3039EBF5
{
	Player player;

	if (func_7(true))
	{
		player = Global_2733190.f_3988.f_757;
	
		if (player != _INVALID_PLAYER_INDEX())
			if (func_13(player))
				return true;
	}

	return false;
}

BOOL func_13(Player plParam0) // Position - 0x344 (836) Hash - 0x439256FB ^0xD53E93A8
{
	if (_NETWORK_IS_PLAYER_VALID(plParam0, false, true))
	{
		func_96(plParam0, 432, true, false);
	
		if (func_95(plParam0))
			func_92(plParam0, func_93(func_94(PLAYER::PLAYER_ID())), true, false);
	
		if (func_90(plParam0))
			func_88(plParam0, true, true, false);
	
		func_82(plParam0, true, false);
		func_14(plParam0, true, 5000);
		return true;
	}

	return false;
}

void func_14(Player plParam0, BOOL bParam1, int iParam2) // Position - 0x3A8 (936) Hash - 0x587BC5A4 ^0x14DB3BC3
{
	Player offset;

	if (plParam0 == _INVALID_PLAYER_INDEX())
		return;

	if (iParam2 > 200000)
		iParam2 = 200000;

	offset = plParam0;

	if (bParam1)
	{
		if (plParam0 == Global_2673273)
		{
		}
		else if (HUD::DOES_BLIP_EXIST(Global_2647284[offset]))
		{
			MISC::SET_BIT(&(Global_2647284.f_370), offset);
			MISC::CLEAR_BIT(&(Global_2647284.f_375), offset);
			HUD::SET_BLIP_FLASHES(Global_2647284[offset], true);
			HUD::SET_BLIP_FLASH_INTERVAL(Global_2647284[offset], 250);
			func_15(plParam0);
		
			if (iParam2 < 0)
				MISC::SET_BIT(&(Global_2647284.f_375), offset);
			else
				Global_2647284.f_201[offset] = NETWORK::GET_TIME_OFFSET(NETWORK::GET_NETWORK_TIME(), iParam2);
		}
		else
		{
			MISC::SET_BIT(&(Global_2647284.f_370), offset);
			MISC::CLEAR_BIT(&(Global_2647284.f_375), offset);
		
			if (iParam2 < 0)
				MISC::SET_BIT(&(Global_2647284.f_375), offset);
			else
				Global_2647284.f_201[offset] = NETWORK::GET_TIME_OFFSET(NETWORK::GET_NETWORK_TIME(), iParam2);
		}
	}

	if (!bParam1)
	{
		MISC::CLEAR_BIT(&(Global_2647284.f_370), offset);
		MISC::CLEAR_BIT(&(Global_2647284.f_375), offset);
	
		if (HUD::DOES_BLIP_EXIST(Global_2647284[offset]))
		{
			func_15(plParam0);
			HUD::SET_BLIP_FLASHES(Global_2647284[offset], false);
		}
	}

	return;
}

void func_15(Player plParam0) // Position - 0x4DD (1245) Hash - 0x9F4C4FD7 ^0xE785BC44
{
	Player player;

	player = plParam0;

	if (_NETWORK_IS_PLAYER_VALID(plParam0, false, true))
	{
		if (HUD::DOES_BLIP_EXIST(Global_2647284[player]))
		{
			Global_2647284.f_1504[player] = func_16(plParam0);
			HUD::SET_BLIP_PRIORITY(Global_2647284[player], Global_2647284.f_1504[player]);
		}
	}

	return;
}

int func_16(Player plParam0) // Position - 0x52B (1323) Hash - 0xB4C69783 ^0xD1F63BF0
{
	Player player;
	eBlipSprite blipSprite;

	player = plParam0;

	if (_NETWORK_IS_PLAYER_VALID(plParam0, false, true))
	{
		if (HUD::DOES_BLIP_EXIST(Global_2647284[player]))
		{
			blipSprite = HUD::GET_BLIP_SPRITE(Global_2647284[player]);
		
			if (IS_BIT_SET(Global_2647284.f_386, player) || IS_BIT_SET(Global_2647284.f_385, player))
			{
				return 1;
			}
			else if (IS_BIT_SET(Global_2647284.f_371, player) || IS_BIT_SET(Global_2647284.f_370, player) || IS_BIT_SET(Global_2647284.f_388, player))
			{
				return func_79(10);
			}
			else
			{
				switch (blipSprite)
				{
					case BLIP_PLAYERSTATE_CUSTODY:
					case BLIP_PLAYERSTATE_ARRESTED:
					case BLIP_PLAYERSTATE_KEYHOLDER:
						return func_79(7);
				
					case 257:
					case 258:
					case 259:
					case 260:
					case 261:
						return func_79(11);
				
					case BLIP_PLAYERSTATE_DRIVING:
						if (PLAYER::GET_PLAYER_TEAM(plParam0) == PLAYER::GET_PLAYER_TEAM(Global_2673273))
							return func_79(6);
						else
							return func_79(5);
						break;
				
					case BLIP_ON_MISSION:
						if (PLAYER::GET_PLAYER_TEAM(plParam0) == PLAYER::GET_PLAYER_TEAM(Global_2673273))
							return func_79(6);
						else
							return func_79(5);
						break;
				
					case BLIP_PASSIVE:
					case BLIP_USINGMENU:
						if (func_78(Global_2673273, plParam0, -2, 0))
							return func_79(6);
						else
							return func_79(5);
						break;
				
					case BLIP_BOUNTY_HIT:
					case BLIP_BOUNTY_HIT_INSIDE:
						return func_79(10);
				
					case BLIP_INCAPACITATED:
						if (func_21(Global_2673273, plParam0, true))
							return func_79(10);
						else
							return func_79(5);
						break;
				
					case BLIP_CONTRABAND:
					case BLIP_PACKAGE:
					case BLIP_SPORTS_CAR:
					case BLIP_SUPPLIES:
						return func_79(10);
				
					case BLIP_LEVEL_INSIDE:
						if (func_20(plParam0) || func_19(plParam0) || func_17(plParam0))
							if (func_21(Global_2673273, plParam0, true))
								return 3;
							else
								return 4;
						else if (func_21(Global_2673273, plParam0, true))
							return func_79(6);
						else
							return func_79(5);
						break;
				
					case BLIP_PLAYERSTATE_PARTNER:
					case BLIP_GANG_HIGHLIGHT:
					default:
						if (func_21(Global_2673273, plParam0, true))
							return func_79(6);
						else
							return func_79(5);
						break;
				}
			}
		}
	}

	return 1;
}

BOOL func_17(Player plParam0) // Position - 0x796 (1942) Hash - 0xAE0E4D65 ^0xBBDEDA14
{
	if (plParam0 != _INVALID_PLAYER_INDEX())
		if (_NETWORK_IS_PLAYER_VALID(plParam0, true, true))
			if (Global_2658293[plParam0 /*468*/].f_325.f_8 != -1)
				return func_18(Global_2658293[plParam0 /*468*/].f_325.f_8) == 16;

	return false;
}

int func_18(int iParam0) // Position - 0x7DD (2013) Hash - 0xEE599357 ^0xEE599357
{
	switch (iParam0)
	{
		case 0:
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		case 6:
		case 7:
		case 8:
		case 9:
		case 10:
		case 11:
		case 12:
		case 13:
		case 14:
		case 15:
		case 16:
		case 17:
		case 18:
		case 19:
		case 20:
		case 21:
			return 0;
	
		case 60:
		case 61:
		case 62:
		case 63:
		case 64:
		case 65:
		case 66:
		case 67:
		case 68:
		case 69:
			return 1;
	
		case 22:
		case 23:
		case 24:
		case 25:
		case 26:
		case 27:
		case 28:
		case 29:
		case 30:
		case 31:
		case 32:
		case 33:
		case 34:
		case 35:
		case 36:
		case 37:
		case 38:
		case 39:
		case 40:
		case 41:
			return 2;
	
		case 43:
		case 42:
		case 44:
		case 45:
		case 46:
		case 47:
		case 48:
		case 49:
		case 50:
		case 51:
		case 52:
		case 53:
		case 54:
		case 55:
		case 56:
		case 57:
		case 58:
		case 59:
		case 98:
		case 99:
		case 100:
		case 112:
		case 113:
		case 114:
		case 115:
		case 119:
		case 116:
		case 118:
		case 120:
		case 121:
		case 126:
		case 127:
		case 134:
		case 135:
		case 136:
		case 137:
		case 138:
		case 139:
		case 140:
		case 141:
		case 142:
		case 143:
		case 144:
			return 3;
	
		case 70:
		case 71:
		case 72:
		case 73:
		case 74:
		case 75:
		case 76:
		case 77:
		case 78:
		case 79:
		case 80:
			return 4;
	
		case 81:
			return 5;
	
		case 82:
			return 6;
	
		case 83:
		case 84:
		case 85:
		case 86:
		case 87:
			return 7;
	
		case 88:
			return 8;
	
		case 89:
		case 90:
		case 91:
		case 92:
		case 93:
		case 94:
		case 95:
		case 96:
		case 97:
			return 9;
	
		case 101:
			return 10;
	
		case 102:
		case 103:
		case 104:
		case 105:
		case 106:
		case 107:
		case 108:
		case 109:
		case 110:
		case 111:
			return 11;
	
		case 117:
			return 12;
	
		case 122:
			return 13;
	
		case 123:
			return 14;
	
		case 124:
			return 15;
	
		case 125:
			return 16;
	
		case 128:
		case 129:
		case 130:
		case 131:
		case 132:
		case 133:
			return 17;
	
		case 145:
			return 18;
	
		case 146:
			return 19;
	
		case 147:
			return 20;
	
		case 148:
			return 21;
	
		case 149:
		case 151:
		case 153:
		case 152:
		case 150:
			return 22;
	
		case 154:
			return 23;
	
		case 155:
		case 156:
		case 157:
		case 158:
			return 24;
	
		case 159:
			return 25;
	
		case 160:
			return 26;
	
		case 161:
			return 27;
	
		case 162:
		case 163:
		case 164:
		case 165:
		case 166:
			return 28;
	
		case 167:
		case 168:
		case 169:
		case 170:
		case 171:
			return 29;
	
		case 172:
			return 30;
	
		case 173:
			return 31;
	
		case 174:
		case 175:
		case 176:
			return 32;
	
		case 177:
		case 178:
		case 179:
			return 33;
	}

	return -1;
}

BOOL func_19(Player plParam0) // Position - 0xD2D (3373) Hash - 0xDB07D527 ^0x6C64BCB4
{
	if (plParam0 != _INVALID_PLAYER_INDEX())
		if (_NETWORK_IS_PLAYER_VALID(plParam0, true, true))
			if (Global_2658293[plParam0 /*468*/].f_325.f_8 != -1)
				return func_18(Global_2658293[plParam0 /*468*/].f_325.f_8) == 15;

	return false;
}

BOOL func_20(Player plParam0) // Position - 0xD74 (3444) Hash - 0xB5AF000F ^0xC162EA15
{
	if (plParam0 != _INVALID_PLAYER_INDEX())
		if (_NETWORK_IS_PLAYER_VALID(plParam0, true, true))
			if (Global_2658293[plParam0 /*468*/].f_325.f_8 != -1)
				return func_18(Global_2658293[plParam0 /*468*/].f_325.f_8) == 14;

	return false;
}

BOOL func_21(Player plParam0, Player plParam1, BOOL bParam2) // Position - 0xDBB (3515) Hash - 0x220C3E49 ^0xB0D8533F
{
	if (func_24(plParam0, -2, false, false, false) == func_24(plParam1, -2, false, false, false))
		return true;

	if (bParam2)
		if (func_22(func_24(plParam0, -2, false, false, false)) && func_22(func_24(plParam1, -2, false, false, false)))
			return true;

	return false;
}

int func_22(int iParam0) // Position - 0xE14 (3604) Hash - 0x937CD6C5 ^0x937CD6C5
{
	if (iParam0 == func_23(true) || iParam0 == func_23(false))
		return 1;

	return 0;
}

int func_23(BOOL bParam0) // Position - 0xE3A (3642) Hash - 0x40F793C7 ^0x40F793C7
{
	if (bParam0)
		return 118;

	return 116;
}

int func_24(Player plParam0, int iParam1, BOOL bParam2, BOOL bParam3, BOOL bParam4) // Position - 0xE51 (3665) Hash - 0x4644FD10 ^0x7E800D74
{
	int playerTeam;
	Ped ped;

	if (!func_11(plParam0))
		return 1;

	if (func_76(plParam0) && !bParam4)
		if (bParam2)
			return 0;
		else
			return 1;

	if (iParam1 == -2)
	{
		playerTeam = PLAYER::GET_PLAYER_TEAM(plParam0);
	
		if (playerTeam > -1 && playerTeam < 4)
			if (Global_4718592.f_127184[playerTeam] != -1)
				iParam1 = playerTeam;
	}

	if (func_76(PLAYER::PLAYER_ID()) || func_75() && func_74() && !IS_BIT_SET(Global_2733190.f_3788, 31) && !bParam4)
	{
		ped = func_73();
	
		if (ENTITY::DOES_ENTITY_EXIST(ped))
			if (PED::IS_PED_A_PLAYER(ped))
				if (NETWORK::NETWORK_GET_PLAYER_INDEX_FROM_PED(ped) != -1)
					if (_NETWORK_IS_PLAYER_VALID(NETWORK::NETWORK_GET_PLAYER_INDEX_FROM_PED(ped), false, true))
						if (iParam1 > -1 && NETWORK::NETWORK_IS_ACTIVITY_SESSION() && iParam1 < 4)
							if (Global_4718592.f_127184[iParam1] != -1)
								return func_71(iParam1, plParam0, false);
							else
								return func_43(plParam0, NETWORK::NETWORK_GET_PLAYER_INDEX_FROM_PED(ped), iParam1, bParam2, bParam3);
						else
							return func_43(plParam0, NETWORK::NETWORK_GET_PLAYER_INDEX_FROM_PED(ped), iParam1, bParam2, bParam3);
			else if (iParam1 > -1 && NETWORK::NETWORK_IS_ACTIVITY_SESSION() && iParam1 < 4)
				if (Global_4718592.f_127184[iParam1] != -1)
					return func_71(iParam1, plParam0, false);
				else
					return func_25(false, -1, false);
			else
				return func_25(false, -1, false);
	}

	if (iParam1 > -1 && NETWORK::NETWORK_IS_ACTIVITY_SESSION() && iParam1 < 4)
		if (Global_4718592.f_127184[iParam1] != -1)
			return func_71(iParam1, plParam0, false);
		else
			return func_43(plParam0, PLAYER::PLAYER_ID(), iParam1, bParam2, bParam3);

	return func_43(plParam0, PLAYER::PLAYER_ID(), iParam1, bParam2, bParam3);
}

int func_25(BOOL bParam0, int iParam1, BOOL bParam2) // Position - 0x103C (4156) Hash - 0x82D87D72 ^0x347F1E5B
{
	return func_26(PLAYER::PLAYER_ID(), bParam0, iParam1, bParam2);
}

int func_26(Player plParam0, BOOL bParam1, int iParam2, BOOL bParam3) // Position - 0x1052 (4178) Hash - 0x7FC51A00 ^0x3B71E5D6
{
	int playerTeam;

	if (!NETWORK::NETWORK_IS_PLAYER_ACTIVE(plParam0))
		return 3;

	playerTeam = PLAYER::GET_PLAYER_TEAM(plParam0);

	if (func_42(*Global_4718592.f_197291))
		playerTeam = PLAYER::GET_PLAYER_TEAM(PLAYER::PLAYER_ID());

	if (func_41() || func_40() && func_38() && Global_1689077.f_1)
		if (bParam1)
			return func_37(iParam2, playerTeam);
		else
			return func_37(playerTeam, playerTeam);

	if (bParam1)
	{
		if (iParam2 > -1)
			if (func_31(playerTeam, iParam2, 0, -1) && !IS_BIT_SET(Global_4718592.f_16, 18))
				if (playerTeam == iParam2)
					return func_23(true);
				else
					return func_23(false);
			else if (bParam3)
				return 28;
			else if (IS_BIT_SET(Global_4718592.f_4, 20))
				return func_27(playerTeam, iParam2, true, 4);
			else
				return func_27(playerTeam, iParam2, false, 4);
	
		return 28;
	}

	if (playerTeam == iParam2 || iParam2 == -1)
		return func_23(true);

	return func_23(false);
}

// Unhandled jump detected. Output should be considered invalid
int func_27(int iParam0, int iParam1, BOOL bParam2, int iParam3) // Position - 0x116F (4463) Hash - 0x68793BA3 ^0xBC4514B3
{
	int num;

	num = func_30(iParam0, iParam1, iParam3);

	if (func_28(*Global_4718592.f_132931, true, true))
		if (num == 1)
			num = 0;

	if (bParam2)
	{
		switch (num)
		{
			case 0:
				return 28;
		
			case 1:
				return 29;
		
			case 2:
				return 30;
		
			case 3:
				return 31;
		
			case 4:
				return 32;
		
			case 5:
				return 33;
		
			case 6:
				return 34;
		
			case 7:
				return 35;
		
			case 8:
				return 36;
		
			case 9:
				return 37;
		
			case 10:
				return 38;
		
			case 11:
				return 39;
		
			case 12:
				return 40;
		
			case 13:
				return 41;
		
			case 14:
				return 42;
		
			case 15:
				return 43;
		
			default:
				goto 0x114;
		}
	}
	else
	{
		switch (num)
		{
			case 0:
				return 28;
		
			case 1:
				return 29;
		
			case 2:
				return 30;
		
			default:
			
		}
	}

	return 28;
}

BOOL func_28(int iParam0, BOOL bParam1, BOOL bParam2) // Position - 0x1288 (4744) Hash - 0x26345A4E ^0xBBD6BB8
{
	int i;

	if (bParam1)
		if (*Global_4718592.f_197291 == 65)
			return true;

	if (bParam2)
		if (func_29(*Global_4718592.f_197291, false))
			return true;

	if (iParam0 == 0)
		return false;

	for (i = 0; i <= 6; i = i + 1)
	{
		if (iParam0 == Global_262145.f_9605[i])
			return true;
	}

	return false;
}

BOOL func_29(int iParam0, BOOL bParam1) // Position - 0x12F4 (4852) Hash - 0x4177D437 ^0x7709B734
{
	if (iParam0 == 93)
		if (bParam1)
			if (PLAYER::GET_PLAYER_TEAM(PLAYER::GET_PLAYER_INDEX()) == 2)
				return true;
		else
			return true;

	return false;
}

int func_30(int iParam0, int iParam1, int iParam2) // Position - 0x1320 (4896) Hash - 0x312DC906 ^0x312DC906
{
	int i;
	int num;

	for (i = 0; i < iParam2; i = i + 1)
	{
		if (i == iParam1)
			return num;
		else if (!(iParam0 == i))
			if (!func_31(iParam0, i, 0, -1))
				num = num + 1;
	}

	return -1;
}

BOOL func_31(int iParam0, int iParam1, int iParam2, int iParam3) // Position - 0x1368 (4968) Hash - 0x532403B4 ^0x532403B4
{
	int num;
	int num2;

	if (iParam2 == 1)
	{
		if (iParam0 == iParam1)
			return true;
	
		return false;
	}

	if (iParam0 > -1 && iParam1 > -1 && iParam0 == iParam1)
		return true;

	if (iParam0 > -1 && iParam0 < 4 && iParam1 > -1 && iParam1 < 4)
	{
		num = Global_1058150.f_14[iParam0];
	
		if (iParam3 != -1)
			num = iParam3;
	
		if (num < 17 && num > -1)
		{
			if (IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26719, num))
			{
				num2 = Global_1058150.f_14[iParam1];
			
				if (num2 < 17 && num2 > -1)
				{
					switch (iParam0)
					{
						case 0:
							if (!func_32(iParam0, num, iParam1, num2) || !func_32(iParam1, num2, iParam0, num))
								return IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26721[num], 0 + iParam1);
							break;
					
						case 1:
							if (!func_32(iParam0, num, iParam1, num2) || !func_32(iParam1, num2, iParam0, num))
								return IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26721[num], 4 + iParam1);
							break;
					
						case 2:
							if (!func_32(iParam0, num, iParam1, num2) || !func_32(iParam1, num2, iParam0, num))
								return IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26721[num], 8 + iParam1);
							break;
					
						case 3:
							if (!func_32(iParam0, num, iParam1, num2) || !func_32(iParam1, num2, iParam0, num))
								return IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26721[num], 12 + iParam1);
							break;
					}
				}
			}
		}
	}

	switch (iParam0)
	{
		case 0:
			switch (iParam1)
			{
				case 0:
					return IS_BIT_SET(Global_4718592.f_3787, 0);
			
				case 1:
					return IS_BIT_SET(Global_4718592.f_3787, 1);
			
				case 2:
					return IS_BIT_SET(Global_4718592.f_3787, 2);
			
				case 3:
					return IS_BIT_SET(Global_4718592.f_3787, 3);
			
				default:
					break;
			}
			break;
	
		case 1:
			switch (iParam1)
			{
				case 0:
					return IS_BIT_SET(Global_4718592.f_3787, 4);
			
				case 1:
					return IS_BIT_SET(Global_4718592.f_3787, 5);
			
				case 2:
					return IS_BIT_SET(Global_4718592.f_3787, 6);
			
				case 3:
					return IS_BIT_SET(Global_4718592.f_3787, 7);
			
				default:
					break;
			}
			break;
	
		case 2:
			switch (iParam1)
			{
				case 0:
					return IS_BIT_SET(Global_4718592.f_3787, 8);
			
				case 1:
					return IS_BIT_SET(Global_4718592.f_3787, 9);
			
				case 2:
					return IS_BIT_SET(Global_4718592.f_3787, 10);
			
				case 3:
					return IS_BIT_SET(Global_4718592.f_3787, 11);
			
				default:
					break;
			}
			break;
	
		case 3:
			switch (iParam1)
			{
				case 0:
					return IS_BIT_SET(Global_4718592.f_3787, 12);
			
				case 1:
					return IS_BIT_SET(Global_4718592.f_3787, 13);
			
				case 2:
					return IS_BIT_SET(Global_4718592.f_3787, 14);
			
				case 3:
					return IS_BIT_SET(Global_4718592.f_3787, 15);
			
				default:
					break;
			}
			break;
	}

	return false;
}

BOOL func_32(int iParam0, int iParam1, int iParam2, int iParam3) // Position - 0x16B3 (5811) Hash - 0x4A3D8974 ^0x4A3D8974
{
	BOOL num;
	Player player;
	Ped playerPed;
	Hash entityModel;
	Hash entityModel2;
	Player i;

	if (iParam0 == iParam2)
		return true;

	if (!IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_26720, iParam1))
		return false;

	if (!IS_BIT_SET(Global_4718592.f_3838[iParam2 /*26988*/].f_26720, iParam3))
		return false;

	num = 1;

	if (!PED::IS_PED_INJURED(PLAYER::PLAYER_PED_ID()))
		entityModel2 = ENTITY::GET_ENTITY_MODEL(PLAYER::PLAYER_PED_ID());

	i = 0;

	for (i = 0; i <= 31; i = i + 1)
	{
		player = i;
	
		if (!_NETWORK_IS_PLAYER_VALID(player, true, true) || func_34(player, 0) || IS_BIT_SET(Global_2658293[player /*468*/].f_203, 2) || func_33(player))
		{
		}
		else if (PLAYER::GET_PLAYER_TEAM(player) != iParam2)
		{
		}
		else
		{
			playerPed = PLAYER::GET_PLAYER_PED(player);
		
			if (PED::IS_PED_INJURED(playerPed))
			{
			}
			else
			{
				entityModel = ENTITY::GET_ENTITY_MODEL(playerPed);
			
				if (entityModel2 == joaat("MP_F_Freemode_01") || entityModel2 == joaat("MP_M_Freemode_01"))
					if (entityModel == joaat("MP_F_Freemode_01") || entityModel == joaat("MP_M_Freemode_01"))
						return true;
					else
						return false;
				else if (entityModel2 != entityModel)
					return false;
			}
		}
	}

	return num;
}

BOOL func_33(Player plParam0) // Position - 0x17DF (6111) Hash - 0x5D66E846 ^0x96BDA51B
{
	return IS_BIT_SET(Global_1845298[plParam0 /*881*/].f_36.f_18, 14);
}

BOOL func_34(Player plParam0, int iParam1) // Position - 0x17F7 (6135) Hash - 0x1A32E11A ^0xD4D83E8A
{
	BOOL flag;

	if (!func_11(plParam0))
		return false;

	if (plParam0 == PLAYER::PLAYER_ID())
		flag = func_35(-1, false) == 8;
	else
		flag = Global_1845298[plParam0 /*881*/].f_198 == 8;

	if (iParam1 == 1)
		if (NETWORK::NETWORK_IS_PLAYER_ACTIVE(plParam0))
			flag = PLAYER::GET_PLAYER_TEAM(plParam0) == 8;

	return flag;
}

int func_35(int iParam0, BOOL bParam1) // Position - 0x1850 (6224) Hash - 0x1DCD393E ^0x1DCD393E
{
	int num;
	int num2;

	num2 = iParam0;

	if (num2 == -1)
		num2 = func_36();

	if (Global_1575075[num2] == 1)
	{
		bParam1;
		num = 8;
	}
	else
	{
		num = Global_1574922[num2];
		bParam1;
	}

	return num;
}

int func_36() // Position - 0x1891 (6289) Hash - 0x47FF56D2 ^0x47FF56D2
{
	return Global_1574928;
}

int func_37(int iParam0, int iParam1) // Position - 0x189D (6301) Hash - 0x6C22E3A3 ^0x6C22E3A3
{
	if (iParam0 == -1)
		iParam0 = func_30(iParam1, iParam0, 4);

	switch (iParam0)
	{
		case 0:
			return 15;
	
		case 1:
			return 21;
	
		case 2:
			return 24;
	
		case 3:
			return 18;
	
		default:
		
	}

	return 28;
}

BOOL func_38() // Position - 0x18EB (6379) Hash - 0x6A169758 ^0x323F4BD7
{
	if (func_39())
		return true;

	return IS_BIT_SET(*Global_4718592.f_202198, 4);
}

BOOL func_39() // Position - 0x190A (6410) Hash - 0x48B70C9A ^0x1FB6A8E3
{
	return IS_BIT_SET(*Global_4718592.f_189724, 12);
}

BOOL func_40() // Position - 0x191F (6431) Hash - 0x583E1A40 ^0x94B8D708
{
	if (NETWORK::NETWORK_IS_ACTIVITY_SESSION())
		return IS_BIT_SET(*Global_4718592.f_202198, 0);

	return IS_BIT_SET(*Global_4718592.f_202198, 0) || Global_1926860 && SCRIPT::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(joaat("fm_deathmatch_creator")) > 0;
}

BOOL func_41() // Position - 0x1966 (6502) Hash - 0xB6F96780 ^0xB564D00E
{
	if (func_39() && NETWORK::NETWORK_IS_ACTIVITY_SESSION())
		return true;

	return false;
}

BOOL func_42(int iParam0) // Position - 0x1983 (6531) Hash - 0xA327862D ^0xA327862D
{
	return iParam0 == 94;
}

int func_43(Player plParam0, Player plParam1, int iParam2, BOOL bParam3, BOOL bParam4) // Position - 0x1990 (6544) Hash - 0xDD336EE ^0xFAF8F58B
{
	int playerTeam;
	BOOL flag;
	Player player;
	int num;
	int num2;

	if (iParam2 == -2)
		playerTeam = PLAYER::GET_PLAYER_TEAM(plParam0);
	else
		playerTeam = iParam2;

	if (Global_1845298[PLAYER::PLAYER_ID() /*881*/] == 148)
		flag = true;

	player = plParam0;

	if (player > -1)
		if (Global_1845298[player /*881*/] == 148)
			flag = true;

	if (!flag)
	{
		if (playerTeam != -1)
		{
			if (func_51())
			{
				num = func_47(plParam0);
			
				if (!(num == -1))
					return func_45(num);
			}
		
			if (func_78(plParam1, plParam0, playerTeam, 0) && !IS_BIT_SET(Global_4718592.f_16, 18) || func_31(PLAYER::GET_PLAYER_TEAM(plParam1), PLAYER::GET_PLAYER_TEAM(plParam0), 0, -1) && IS_BIT_SET(Global_4718592.f_16, 23) && !IS_BIT_SET(Global_4718592.f_16, 18))
				return func_23(true);
			else if (IS_BIT_SET(Global_4718592.f_16, 26))
				return func_44(true);
			else
				return func_26(plParam1, true, playerTeam, bParam4);
		}
		else if (Global_1836754 || Global_1836744 || Global_1845298[plParam0 /*881*/] == 0)
		{
			if (plParam0 == plParam1 || Global_1836754 == 1 && Global_1836764 == 0)
				return func_23(true);
			else
				return func_26(plParam1, true, playerTeam, bParam4);
		}
	
		if (Global_1836748 && Global_1836207.f_14 == plParam0)
			return 28;
	}

	num2 = func_47(plParam0);

	if (!(num2 == -1))
		return func_45(num2);

	if (bParam3)
		return 0;

	return 1;
}

int func_44(BOOL bParam0) // Position - 0x1B28 (6952) Hash - 0x7105E6CE ^0x7105E6CE
{
	if (bParam0)
		return 119;

	return 116;
}

int func_45(int iParam0) // Position - 0x1B3F (6975) Hash - 0xAD13E58 ^0xAD13E58
{
	int num;

	if (iParam0 > -1)
	{
		num = func_46(iParam0);
	
		switch (num)
		{
			case 0:
				return 192;
		
			case 1:
				return 193;
		
			case 2:
				return 194;
		
			case 3:
				return 195;
		
			case 4:
				return 196;
		
			case 5:
				return 197;
		
			case 6:
				return 198;
		
			case 7:
				return 199;
		
			case 8:
				return 200;
		
			case 9:
				return 201;
		
			case 10:
				return 202;
		
			case 11:
				return 203;
		
			case 12:
				return 204;
		
			case 13:
				return 205;
		
			case 14:
				return 206;
		
			default:
			
		}
	}

	return 1;
}

var func_46(int iParam0) // Position - 0x1C02 (7170) Hash - 0x249A63AE ^0x62068EF0
{
	return Global_2649161.f_818.f_44[iParam0 /*2*/].f_1;
}

int func_47(Player plParam0) // Position - 0x1C19 (7193) Hash - 0x3C3E5896 ^0xF1A341D7
{
	if (func_11(plParam0))
		if (func_49(plParam0, true))
			return Global_2649161.f_818.f_11[func_48(plParam0)];

	return -1;
}

Player func_48(Player plParam0) // Position - 0x1C49 (7241) Hash - 0xF661080E ^0xC5B0B69A
{
	if (func_11(plParam0))
		return Global_1892925[plParam0 /*615*/].f_10;

	return _INVALID_PLAYER_INDEX();
}

BOOL func_49(Player plParam0, BOOL bParam1) // Position - 0x1C6C (7276) Hash - 0xB4CE8E51 ^0xDD439BF7
{
	if (!func_11(plParam0))
		return false;

	if (!bParam1)
		if (func_50(plParam0))
			return false;

	return func_11(Global_1892925[plParam0 /*615*/].f_10);
}

BOOL func_50(Player plParam0) // Position - 0x1CA4 (7332) Hash - 0xC62FC261 ^0xD6778B42
{
	if (func_11(plParam0))
		if (func_11(Global_1892925[plParam0 /*615*/].f_10))
			return Global_1892925[plParam0 /*615*/].f_10 == plParam0;

	return false;
}

BOOL func_51() // Position - 0x1CD9 (7385) Hash - 0x55BF7B49 ^0x55BF7B49
{
	if (func_70() || func_69() || func_68() || func_67() || func_66() || func_64() || func_62() || func_59() || func_56() || func_52())
		return true;

	if (NETWORK::NETWORK_IS_ACTIVITY_SESSION() && IS_BIT_SET(Global_4718592.f_37, 1))
		return true;

	return false;
}

BOOL func_52() // Position - 0x1D5F (7519) Hash - 0xA62D22F6 ^0xDCA1A07D
{
	if (NETWORK::NETWORK_IS_ACTIVITY_SESSION())
		return Global_2685152.f_27;

	return func_53(*Global_4718592.f_132931);
}

BOOL func_53(int iParam0) // Position - 0x1D85 (7557) Hash - 0xE061D222 ^0xE061D222
{
	int i;

	if (iParam0 == 0)
		return 0;

	for (i = 0; i < 23; i = i + 1)
	{
		if (iParam0 == func_55(i) || iParam0 == func_54(i))
			return 1;
	}

	return 0;
}

int func_54(int iParam0) // Position - 0x1DCA (7626) Hash - 0xB8EC44B7 ^0x4CF9604D
{
	switch (iParam0)
	{
		case 8:
			return -1561912048;
	
		case 9:
			return 172853447;
	
		case 10:
			return 629260601;
	
		case 16:
			return 97645458;
	
		case 17:
			return -1784228215;
	
		case 18:
			return 1207616054;
	
		case 19:
			return -1792579181;
	
		case 20:
			return -425660339;
	
		case 21:
			return -1938166757;
	
		case 22:
			return 2029245399;
	
		default:
		
	}

	return -1;
}

int func_55(int iParam0) // Position - 0x1E66 (7782) Hash - 0xB6C89AD2 ^0x96AC560A
{
	switch (iParam0)
	{
		case 8:
			return Global_262145.f_37389[0];
	
		case 9:
			return Global_262145.f_37389[1];
	
		case 10:
			return Global_262145.f_37389[2];
	
		case 16:
			return Global_262145.f_37389[3];
	
		case 17:
			return Global_262145.f_37389[4];
	
		case 18:
			return Global_262145.f_37389[5];
	
		case 19:
			return Global_262145.f_37389[6];
	
		case 20:
			return Global_262145.f_37389[7];
	
		case 21:
			return Global_262145.f_37389[8];
	
		case 22:
			return Global_262145.f_37389[9];
	
		default:
		
	}

	return -1;
}

BOOL func_56() // Position - 0x1F4A (8010) Hash - 0x39484892 ^0x8E010342
{
	return func_57(*Global_4718592.f_132931);
}

BOOL func_57(int iParam0) // Position - 0x1F60 (8032) Hash - 0xA2399001 ^0xA2399001
{
	int i;

	if (iParam0 == 0)
		return 0;

	for (i = 0; i < 6; i = i + 1)
	{
		if (iParam0 == func_58(i))
			return 1;
	}

	return 0;
}

int func_58(int iParam0) // Position - 0x1F94 (8084) Hash - 0x62114499 ^0xBB37FAED
{
	if (iParam0 != -1)
		return Global_262145.f_35570[iParam0];

	return -1;
}

BOOL func_59() // Position - 0x1FB3 (8115) Hash - 0x39484892 ^0x8E010342
{
	return func_60(*Global_4718592.f_132931);
}

BOOL func_60(int iParam0) // Position - 0x1FC9 (8137) Hash - 0xA2399001 ^0xA2399001
{
	int i;

	if (iParam0 == 0)
		return 0;

	for (i = 0; i < 6; i = i + 1)
	{
		if (iParam0 == func_61(i))
			return 1;
	}

	return 0;
}

int func_61(int iParam0) // Position - 0x1FFD (8189) Hash - 0x62114499 ^0x2F5B7438
{
	if (iParam0 != -1)
		return Global_262145.f_33077[iParam0];

	return -1;
}

BOOL func_62() // Position - 0x201C (8220) Hash - 0x39484892 ^0x8E010342
{
	return func_63(*Global_4718592.f_132931);
}

BOOL func_63(int iParam0) // Position - 0x2032 (8242) Hash - 0x47454778 ^0x47454778
{
	int i;

	if (iParam0 == 0)
		return 0;

	for (i = 0; i < 6; i = i + 1)
	{
		if (Global_262145.f_31141[i] == iParam0)
			return 1;
	}

	return 0;
}

BOOL func_64() // Position - 0x206B (8299) Hash - 0x39484892 ^0x8E010342
{
	return func_65(*Global_4718592.f_132931);
}

BOOL func_65(int iParam0) // Position - 0x2081 (8321) Hash - 0x9CB2DA77 ^0x9CB2DA77
{
	int i;

	if (iParam0 == 0)
		return 0;

	for (i = 0; i < 8; i = i + 1)
	{
		if (Global_262145.f_30436[i] == iParam0)
			return 1;
	}

	return 0;
}

BOOL func_66() // Position - 0x20BB (8379) Hash - 0x4228A1C2 ^0x670353B7
{
	return Global_2685152.f_25;
}

BOOL func_67() // Position - 0x20C9 (8393) Hash - 0x4228A1C2 ^0x2F36D837
{
	return Global_2685152.f_22;
}

BOOL func_68() // Position - 0x20D7 (8407) Hash - 0x4228A1C2 ^0x350FFF83
{
	return Global_2685152.f_20;
}

var func_69() // Position - 0x20E5 (8421) Hash - 0x4228A1C2 ^0xF0823820
{
	return Global_2685152.f_19;
}

var func_70() // Position - 0x20F3 (8435) Hash - 0x4228A1C2 ^0x58D4D226
{
	return Global_2685152.f_18;
}

int func_71(int iParam0, Player plParam1, BOOL bParam2) // Position - 0x2101 (8449) Hash - 0x78E3C43D ^0x33734066
{
	int num;
	int num2;
	int num3;

	num2 = Global_1058150.f_14[iParam0];

	if (func_51())
	{
		num3 = func_47(plParam1);
	
		if (!(num3 == -1))
			return func_45(num3);
	}

	if (num2 > -1 && num2 < 17)
		if (IS_BIT_SET(Global_4718592.f_3838[iParam0 /*26988*/].f_8612[num2], 24))
			return 18;

	if (iParam0 > -1 && plParam1 != _INVALID_PLAYER_INDEX())
	{
		if (Global_4718592.f_127184[iParam0] != -1 && Global_4718592.f_127184[iParam0] <= 4)
			if (Global_4718592.f_127184[iParam0] == 0)
				num = 15;
			else if (Global_4718592.f_127184[iParam0] == 1)
				num = 18;
			else if (Global_4718592.f_127184[iParam0] == 2)
				num = 24;
			else if (Global_4718592.f_127184[iParam0] == 4)
				if (IS_BIT_SET(Global_4718592.f_16, 29))
					num = 21;
				else
					num = 6;
			else
				num = Global_4718592.f_127184[iParam0];
		else
			num = func_26(plParam1, !bParam2, iParam0, false);
	
		if (IS_BIT_SET(Global_4718592.f_22, 13))
			num = func_72(iParam0);
	
		if (IS_BIT_SET(Global_4718592.f_25, 29))
			num = 0;
	
		if (IS_BIT_SET(Global_4718592.f_16, 26) && !func_31(iParam0, PLAYER::GET_PLAYER_TEAM(plParam1), 0, -1))
			num = func_44(true);
	}
	else
	{
		num = 1;
	}

	return num;
}

int func_72(int iParam0) // Position - 0x2281 (8833) Hash - 0xD4A323B0 ^0xE950C81D
{
	int num;

	switch (iParam0)
	{
		case 0:
			num = *Global_4718592.f_197487;
			break;
	
		case 1:
			num = *Global_4718592.f_197488;
			break;
	
		case 2:
			num = *Global_4718592.f_197489;
			break;
	
		case 3:
			num = *Global_4718592.f_197490;
			break;
	}

	switch (num)
	{
		case 0:
			return 15;
	
		case 1:
			return 21;
	
		case 2:
			return 24;
	
		case 3:
			return 18;
	
		case 4:
			return 6;
	
		case 5:
			return 9;
	
		case 6:
			return 3;
	
		case 7:
			return 1;
	
		case 8:
			return 12;
	
		case 9:
			return 2;
	
		default:
		
	}

	return 2;
}

Ped func_73() // Position - 0x2356 (9046) Hash - 0x4228A1C2 ^0x45DCDFAE
{
	return Global_2621446.f_2;
}

BOOL func_74() // Position - 0x2364 (9060) Hash - 0x63090B4B ^0x63090B4B
{
	return IS_BIT_SET(Global_2621446, 4);
}

BOOL func_75() // Position - 0x2372 (9074) Hash - 0xAA7793E3 ^0x3F62CDC8
{
	return IS_BIT_SET(Global_1845298[PLAYER::PLAYER_ID() /*881*/].f_36.f_18, 14);
}

BOOL func_76(Player plParam0) // Position - 0x238C (9100) Hash - 0x68897CDD ^0xFF3166FB
{
	if (func_34(plParam0, 0))
		return true;

	if (func_77())
		if (plParam0 == PLAYER::PLAYER_ID())
			return true;

	if (IS_BIT_SET(Global_2658293[plParam0 /*468*/].f_203, 2))
		return true;

	return false;
}

BOOL func_77() // Position - 0x23CB (9163) Hash - 0xA525B2F4 ^0xA525B2F4
{
	return IS_BIT_SET(Global_2621446, 3);
}

BOOL func_78(Player plParam0, Player plParam1, int iParam2, int iParam3) // Position - 0x23D9 (9177) Hash - 0x1EB20273 ^0xEA5AB798
{
	if (iParam2 == -2)
	{
		if (iParam3 == 0)
			if (PLAYER::GET_PLAYER_TEAM(plParam0) == -1 && PLAYER::GET_PLAYER_TEAM(plParam1) == -1)
				return false;
	
		return PLAYER::GET_PLAYER_TEAM(plParam0) == PLAYER::GET_PLAYER_TEAM(plParam1);
	}
	else
	{
		if (iParam3 == 0)
			if (PLAYER::GET_PLAYER_TEAM(plParam0) == -1 && iParam2 == -1)
				return false;
	
		return PLAYER::GET_PLAYER_TEAM(plParam0) == iParam2;
	}

	return PLAYER::GET_PLAYER_TEAM(plParam0) == iParam2;
}

int func_79(int iParam0) // Position - 0x2451 (9297) Hash - 0xEE57A83 ^0xEE57A83
{
	switch (iParam0)
	{
		case 5:
		case 6:
			if (func_81())
				if (iParam0 == 5)
					iParam0 = 6;
				else
					iParam0 = 5;
			break;
	}

	return func_80(iParam0);
}

int func_80(int iParam0) // Position - 0x248B (9355) Hash - 0x4803C157 ^0x4803C157
{
	switch (iParam0)
	{
		case 10:
			return 9;
	
		case 5:
			return 8;
	
		case 6:
			return 7;
	
		case 8:
			return 6;
	
		case 7:
			return 4;
	
		case 4:
		case 11:
			return 2;
	
		case 0:
		case 2:
		case 3:
		case 9:
		case 1:
			return 1;
	}

	return 1;
}

BOOL func_81() // Position - 0x2516 (9494) Hash - 0x262F3F78 ^0x290C6EF1
{
	int playerTeam;

	playerTeam = PLAYER::GET_PLAYER_TEAM(Global_2673273);

	if (playerTeam > -1 && playerTeam < 4)
		return IS_BIT_SET(Global_4718592.f_3838[playerTeam /*26988*/].f_14478, 4);

	return false;
}

void func_82(Player plParam0, BOOL bParam1, BOOL bParam2) // Position - 0x254D (9549) Hash - 0xF8285D5F ^0xF8285D5F
{
	var unk;

	if (func_84(plParam0))
		return;

	func_83(&Global_2647284.f_723[plParam0], &Global_2647284.f_1086[plParam0], &(Global_2647284.f_393), bParam1, plParam0, bParam2, &unk);
	return;
}

BOOL func_83(var uParam0, var uParam1, int* piParam2, BOOL bParam3, Player plParam4, BOOL bParam5, var uParam6) // Position - 0x258B (9611) Hash - 0xB9F4C96E ^0xBEF7AEA7
{
	if (bParam5)
	{
		if (!SCRIPT::IS_THREAD_ACTIVE(*uParam1) || *uParam1 == SCRIPT::GET_ID_OF_THIS_THREAD())
		{
			*uParam1 = SCRIPT::GET_ID_OF_THIS_THREAD();
			*uParam0 = SCRIPT::GET_ID_OF_THIS_THREAD();
		}
	}

	if (!SCRIPT::IS_THREAD_ACTIVE(*uParam0) || *uParam0 == SCRIPT::GET_ID_OF_THIS_THREAD())
	{
		if (bParam3)
		{
			if (!IS_BIT_SET(*piParam2, plParam4))
			{
				*uParam6 = 1;
				MISC::SET_BIT(piParam2, plParam4);
			}
		
			*uParam0 = SCRIPT::GET_ID_OF_THIS_THREAD();
		}
		else
		{
			if (IS_BIT_SET(*piParam2, plParam4))
			{
				*uParam6 = 1;
				MISC::CLEAR_BIT(piParam2, plParam4);
			}
		
			if (*uParam1 == SCRIPT::GET_ID_OF_THIS_THREAD())
				*uParam1 = -1;
		
			*uParam0 = -1;
		}
	
		return true;
	}
	else if (SCRIPT::IS_THREAD_ACTIVE(*uParam1) && !(*uParam1 == SCRIPT::GET_ID_OF_THIS_THREAD()))
	{
	}

	return false;
}

BOOL func_84(Player plParam0) // Position - 0x264A (9802) Hash - 0x61696F05 ^0x8189946A
{
	if (plParam0 == _INVALID_PLAYER_INDEX())
		return true;

	if (MISC::GET_HASH_KEY(SCRIPT::GET_THIS_SCRIPT_NAME()) == _GET_CURRENT_SESSION_TYPE_SCRIPT_HASH())
		return true;

	return false;
}

Hash _GET_CURRENT_SESSION_TYPE_SCRIPT_HASH() // Position - 0x2673 (9843) Hash - 0x90B5165C ^0xB8DD5DC8
{
	switch (func_87())
	{
		case 0:
			return func_86();
	
		case 2:
			return joaat("creator");
	}

	return 0;
}

Hash func_86() // Position - 0x26A6 (9894) Hash - 0x61402777 ^0xB9FAC976
{
	switch (Global_2699787)
	{
		case 0:
			return joaat("freemode");
	
		default:
		
	}

	return joaat("freemode");
}

int func_87() // Position - 0x26CA (9930) Hash - 0x21D64237 ^0x21D64237
{
	return Global_33815;
}

void func_88(Player plParam0, BOOL bParam1, BOOL bParam2, BOOL bParam3) // Position - 0x26D5 (9941) Hash - 0xC63B4FAB ^0xC63B4FAB
{
	var unk;

	if (func_84(plParam0))
		return;

	if (func_83(&Global_2647284.f_822[plParam0], &Global_2647284.f_1185[plParam0], &(Global_2647284.f_367), bParam1, plParam0, bParam3, &unk))
		func_89(plParam0, bParam2);

	return;
}

void func_89(Player plParam0, BOOL bParam1) // Position - 0x271D (10013) Hash - 0x50FA4382 ^0x6FC377FC
{
	if (bParam1)
		MISC::SET_BIT(&(Global_2647284.f_368), plParam0);
	else
		MISC::CLEAR_BIT(&(Global_2647284.f_368), plParam0);

	if (HUD::DOES_BLIP_EXIST(Global_2647284[plParam0]))
		if (bParam1)
			HUD::SET_BLIP_AS_SHORT_RANGE(Global_2647284[plParam0], false);
		else
			HUD::SET_BLIP_AS_SHORT_RANGE(Global_2647284[plParam0], true);

	return;
}

BOOL func_90(Player plParam0) // Position - 0x2778 (10104) Hash - 0x6CDFDF7D ^0x6CDFDF7D
{
	return func_91(&Global_2647284.f_822[plParam0]);
}

BOOL func_91(var uParam0) // Position - 0x278F (10127) Hash - 0xC8D84D4E ^0x3F8F84D9
{
	if (SCRIPT::IS_THREAD_ACTIVE(*uParam0))
		if (!(*uParam0 == SCRIPT::GET_ID_OF_THIS_THREAD()))
			return 0;

	return 1;
}

void func_92(Player plParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x27B2 (10162) Hash - 0xE038AB5B ^0xE038AB5B
{
	var unk;

	if (func_84(plParam0))
		return;

	if (func_83(&Global_2647284.f_624[plParam0], &Global_2647284.f_987[plParam0], &(Global_2647284.f_389), bParam2, plParam0, bParam3, &unk))
		if (bParam2)
			Global_2647284.f_459[plParam0] = iParam1;

	return;
}

int func_93(eHudColour ehcParam0) // Position - 0x2804 (10244) Hash - 0x434C2D6E ^0x434C2D6E
{
	int r;
	int g;
	int b;
	var a;

	switch (ehcParam0)
	{
		case 1:
			return 4;
	
		case 0:
			return 4;
	
		case 6:
			return 59;
	
		case 18:
			return 2;
	
		case 13:
			return 5;
	
		case 116:
			return 38;
	
		case 28:
			return 6;
	
		case 29:
			return 7;
	
		case 30:
			return 8;
	
		case 31:
			return 9;
	
		case 32:
			return 10;
	
		case 33:
			return 11;
	
		case 34:
			return 12;
	
		case 35:
			return 13;
	
		case 36:
			return 14;
	
		case 37:
			return 15;
	
		case 38:
			return 16;
	
		case 39:
			return 17;
	
		case 40:
			return 18;
	
		case 41:
			return 19;
	
		case 42:
			return 20;
	
		case 43:
			return 21;
	
		case 44:
			return 22;
	
		case 45:
			return 23;
	
		case 46:
			return 24;
	
		case 47:
			return 25;
	
		case 48:
			return 26;
	
		case 49:
			return 27;
	
		case 50:
			return 28;
	
		case 51:
			return 29;
	
		case 52:
			return 30;
	
		case 53:
			return 31;
	
		case 54:
			return 32;
	
		case 55:
			return 33;
	
		case 56:
			return 34;
	
		case 57:
			return 35;
	
		case 58:
			return 36;
	
		case 59:
			return 37;
	
		case 9:
			return 57;
	
		case 10:
			return 53;
	
		case 118:
			return 57;
	
		case 14:
			return 56;
	
		case 3:
			return 55;
	
		case 21:
			return 50;
	
		case 15:
			return 51;
	
		case 20:
			return 52;
	
		case 11:
			return 54;
	
		case 23:
			return 58;
	
		case 12:
			return 60;
	
		case 24:
			return 61;
	
		case 4:
			return 62;
	
		default:
		
	}

	HUD::GET_HUD_COLOUR(ehcParam0, &r, &g, &b, &a);
	return (r * 16777216) + (g * 65536) + (b * 256) + a;
}

int func_94(Player plParam0) // Position - 0x2A6C (10860) Hash - 0xE0FEDB91 ^0xE0FEDB91
{
	int num;

	num = func_47(plParam0);

	if (num != -1)
		return func_45(num);

	return 1;
}

BOOL func_95(Player plParam0) // Position - 0x2A8C (10892) Hash - 0x6CDFDF7D ^0x6CDFDF7D
{
	return func_91(&Global_2647284.f_624[plParam0]);
}

void func_96(Player plParam0, int iParam1, BOOL bParam2, BOOL bParam3) // Position - 0x2AA3 (10915) Hash - 0xE038AB5B ^0xE038AB5B
{
	BOOL flag;

	if (func_84(plParam0))
		return;

	if (func_83(&Global_2647284.f_591[plParam0], &Global_2647284.f_954[plParam0], &(Global_2647284.f_388), bParam2, plParam0, bParam3, &flag))
	{
		if (bParam2)
			Global_2647284.f_426[plParam0] = iParam1;
	
		if (flag)
			func_97();
	}

	return;
}

void func_97() // Position - 0x2AFE (11006) Hash - 0x359EBAD7 ^0x359EBAD7
{
	Global_2647284.f_1656 = 1;
	Global_1950702.f_4219 = 1;
	return;
}

void func_98() // Position - 0x2B16 (11030) Hash - 0x7A6AF6C7 ^0xF2F5E66F
{
	func_2(Global_2733190.f_3988.f_757);
	SCRIPT::TERMINATE_THIS_THREAD();
	return;
}

BOOL _SHOULD_NETWORK_SCRIPT_TERMINATE() // Position - 0x2B30 (11056) Hash - 0x52E21E9B ^0xD0F85E96
{
	if (Global_1575066 == 0)
		if (!NETWORK::NETWORK_IS_GAME_IN_PROGRESS())
			return true;

	if (func_103())
		return true;

	if (Global_2699678)
		return true;

	if (func_102())
		return true;

	if (_DOES_EVENT_OF_TYPE_EXIST(159))
		if (!func_100())
			return true;

	if (_DOES_EVENT_OF_TYPE_EXIST(157))
		return true;

	if (!NETWORK::NETWORK_IS_SIGNED_ONLINE())
		return true;

	if (_GET_CURRENT_SESSION_TYPE_SCRIPT_HASH() != 0)
		if (SCRIPT::GET_NUMBER_OF_THREADS_RUNNING_THE_SCRIPT_WITH_THIS_HASH(_GET_CURRENT_SESSION_TYPE_SCRIPT_HASH()) == 0)
			return true;

	return false;
}

BOOL func_100() // Position - 0x2BB4 (11188) Hash - 0x974E48B4 ^0x974E48B4
{
	return Global_2685152.f_726;
}

BOOL _DOES_EVENT_OF_TYPE_EXIST(int iParam0) // Position - 0x2BC3 (11203) Hash - 0xA28ADBB4 ^0x6EB81E64
{
	if (SCRIPT::GET_EVENT_EXISTS(SCRIPT_EVENT_QUEUE_NETWORK, iParam0))
		return true;

	return false;
}

BOOL func_102() // Position - 0x2BDA (11226) Hash - 0x47FF56D2 ^0x47FF56D2
{
	return Global_2697072;
}

BOOL func_103() // Position - 0x2BE6 (11238) Hash - 0x974E48B4 ^0x974E48B4
{
	return Global_2685152.f_721;
}

void func_104() // Position - 0x2BF5 (11253) Hash - 0x66E327B2 ^0x39BE3C9E
{
	BUILTIN::WAIT(0);
	return;
}

int func_105() // Position - 0x2C02 (11266) Hash - 0x2982FD0F ^0xCE23D50
{
	MISC::SET_THIS_SCRIPT_CAN_BE_PAUSED(false);
	return 1;
}

