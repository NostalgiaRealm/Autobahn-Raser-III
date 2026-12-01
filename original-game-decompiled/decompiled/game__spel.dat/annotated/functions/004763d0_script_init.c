
/* ==== script_init @ 004763d0 ==== 
 * signature: undefined __fastcall script_init(void * param_1)
 * body: 004763d0-00478400
 * note: ANALYST: Registers classes D3DVECTOR, D3DCOLOR, CPlayer, CBonus and loads bonus.dso. [confidence: confirmed] [evidence: strings 'bonus.dso', 'D3DVECTOR'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00475b50 by function start, exact]
 */

/* ANALYST: Registers classes D3DVECTOR, D3DCOLOR, CPlayer, CBonus and loads bonus.dso. [confidence:
   confirmed] [evidence: strings 'bonus.dso', 'D3DVECTOR'; string re-checked in Autobahn strings.csv
   references 2026-12-01; carried over from A2 Racer 4 0x00475b50 by function start, exact] */

void __fastcall script_init(void *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_55;
  undefined1 local_4c [4];
  char *local_48;
  uint local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  char *local_38;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bcb0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe6d8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe6d8,~uVar3 - 1);
  local_4 = 0;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DVECTOR_005fe6dc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DVECTOR_005fe6dc,~uVar3 - 1);
  local_4._0_1_ = 1;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004742b0,FUN_00474340);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe6e8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe6e8,~uVar3 - 1);
  local_4 = 2;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DVECTOR_005fe6ec;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DVECTOR_005fe6ec,~uVar3 - 1);
  local_4._0_1_ = 3;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004742e0,FUN_00474350);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe6f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe6f8,~uVar3 - 1);
  local_4 = 4;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DVECTOR_005fe6fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DVECTOR_005fe6fc,~uVar3 - 1);
  local_4._0_1_ = 5;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474310,FUN_00474360);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe708;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe708,~uVar3 - 1);
  local_4 = 6;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DVECTOR_005fe70c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DVECTOR_005fe70c,~uVar3 - 1);
  local_4._0_1_ = 7;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474370);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe718;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe718,~uVar3 - 1);
  local_4 = 8;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DCOLOR_005fe71c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DCOLOR_005fe71c,~uVar3 - 1);
  local_4._0_1_ = 9;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004743d0,FUN_00474400);
  local_4 = CONCAT31(local_4._1_3_,8);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe728;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe728,~uVar3 - 1);
  local_4 = 10;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DCOLOR_005fe72c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DCOLOR_005fe72c,~uVar3 - 1);
  local_4._0_1_ = 0xb;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474420,FUN_00474450);
  local_4 = CONCAT31(local_4._1_3_,10);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe738;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe738,~uVar3 - 1);
  local_4 = 0xc;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DCOLOR_005fe73c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DCOLOR_005fe73c,~uVar3 - 1);
  local_4._0_1_ = 0xd;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474470,FUN_004744a0);
  local_4 = CONCAT31(local_4._1_3_,0xc);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe748;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe748,~uVar3 - 1);
  local_4 = 0xe;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_D3DCOLOR_005fe74c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_D3DCOLOR_005fe74c,~uVar3 - 1);
  local_4._0_1_ = 0xf;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004744c0,FUN_004744f0);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_damage_005fe758;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_damage_005fe758,~uVar3 - 1);
  local_4 = 0x10;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe760;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe760,~uVar3 - 1);
  local_4._0_1_ = 0x11;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474500,FUN_00474540);
  local_4 = CONCAT31(local_4._1_3_,0x10);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe768;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)&DAT_005fe768,~uVar3 - 1);
  local_4 = 0x12;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe770;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe770,~uVar3 - 1);
  local_4._0_1_ = 0x13;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474570,FUN_004745a0);
  local_4 = CONCAT31(local_4._1_3_,0x12);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_money_005fe778;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_money_005fe778,~uVar3 - 1);
  local_4 = 0x14;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe780;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe780,~uVar3 - 1);
  local_4._0_1_ = 0x15;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004745b0,FUN_004745e0);
  local_4 = CONCAT31(local_4._1_3_,0x14);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_MakeInvulnerable_005fe788;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_MakeInvulnerable_005fe788,~uVar3 - 1);
  local_4 = 0x16;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe79c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe79c,~uVar3 - 1);
  local_4._0_1_ = 0x17;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474ba0);
  local_4 = CONCAT31(local_4._1_3_,0x16);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_FreezeRacers_005fe7a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_FreezeRacers_005fe7a4,~uVar3 - 1);
  local_4 = 0x18;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe7b4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe7b4,~uVar3 - 1);
  local_4._0_1_ = 0x19;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474c20);
  local_4 = CONCAT31(local_4._1_3_,0x18);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_ChangeFOV_005fe7bc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_ChangeFOV_005fe7bc,~uVar3 - 1);
  local_4 = 0x1a;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe7c8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe7c8,~uVar3 - 1);
  local_4._0_1_ = 0x1b;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_004751c0);
  local_4 = CONCAT31(local_4._1_3_,0x1a);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_FastForward_005fe7d0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_FastForward_005fe7d0,~uVar3 - 1);
  local_4 = 0x1c;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CPlayer_005fe7dc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CPlayer_005fe7dc,~uVar3 - 1);
  local_4._0_1_ = 0x1d;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474af0);
  local_4 = CONCAT31(local_4._1_3_,0x1c);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_scale_005fe7e4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_scale_005fe7e4,~uVar3 - 1);
  local_4 = 0x1e;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe7ec;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe7ec,~uVar3 - 1);
  local_4._0_1_ = 0x1f;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004747d0,FUN_00474830);
  local_4 = CONCAT31(local_4._1_3_,0x1e);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_angle_005fe7f4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_angle_005fe7f4,~uVar3 - 1);
  local_4 = 0x20;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe7fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe7fc,~uVar3 - 1);
  local_4._0_1_ = 0x21;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474880,FUN_004748b0);
  local_4 = CONCAT31(local_4._1_3_,0x20);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_anglespeed_005fe804;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_anglespeed_005fe804,~uVar3 - 1);
  local_4 = 0x22;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe810;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe810,~uVar3 - 1);
  local_4._0_1_ = 0x23;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004748c0,FUN_00474900);
  local_4 = CONCAT31(local_4._1_3_,0x22);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_respawntime_005fe818;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_respawntime_005fe818,~uVar3 - 1);
  local_4 = 0x24;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe824;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe824,~uVar3 - 1);
  local_4._0_1_ = 0x25;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474940,FUN_00474980);
  local_4 = CONCAT31(local_4._1_3_,0x24);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_fadeouttime_005fe82c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_fadeouttime_005fe82c,~uVar3 - 1);
  local_4 = 0x26;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe838;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe838,~uVar3 - 1);
  local_4._0_1_ = 0x27;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004749b0,FUN_004749f0);
  local_4 = CONCAT31(local_4._1_3_,0x26);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_effectduration_005fe840;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_effectduration_005fe840,~uVar3 - 1);
  local_4 = 0x28;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe850;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe850,~uVar3 - 1);
  local_4._0_1_ = 0x29;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474a10,FUN_00474a50);
  local_4 = CONCAT31(local_4._1_3_,0x28);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_active_005fe858;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_active_005fe858,~uVar3 - 1);
  local_4 = 0x2a;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe860;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe860,~uVar3 - 1);
  local_4._0_1_ = 0x2b;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474a80,FUN_00474ac0);
  local_4 = CONCAT31(local_4._1_3_,0x2a);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_color_005fe868;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_color_005fe868,~uVar3 - 1);
  local_4 = 0x2c;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe870;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe870,~uVar3 - 1);
  local_4._0_1_ = 0x2d;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004745f0,FUN_00474630);
  local_4 = CONCAT31(local_4._1_3_,0x2c);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_setcolor_005fe878;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_setcolor_005fe878,~uVar3 - 1);
  local_4 = 0x2e;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe884;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe884,~uVar3 - 1);
  local_4._0_1_ = 0x2f;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474660);
  local_4 = CONCAT31(local_4._1_3_,0x2e);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_shademode_005fe88c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_shademode_005fe88c,~uVar3 - 1);
  local_4 = 0x30;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe898;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe898,~uVar3 - 1);
  local_4._0_1_ = 0x31;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474720,FUN_00474780);
  local_4 = CONCAT31(local_4._1_3_,0x30);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CreateParticles_005fe8a0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_CreateParticles_005fe8a0,~uVar3 - 1);
  local_4 = 0x32;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_005fe8b0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)&DAT_005fe8b0,~uVar3 - 1);
  local_4._0_1_ = 0x33;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474f10);
  local_4 = CONCAT31(local_4._1_3_,0x32);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_GetPlayer_005fe8b8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_GetPlayer_005fe8b8,~uVar3 - 1);
  local_4 = 0x34;
  FUN_004f4740(&DAT_0076d430,local_2c,FUN_00474ca0);
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_GetSin_005fe8c4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_GetSin_005fe8c4,~uVar3 - 1);
  local_4 = 0x35;
  FUN_004f4740(&DAT_0076d430,local_2c,FUN_00474cd0);
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_PlaySample_005fe8cc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_PlaySample_005fe8cc,~uVar3 - 1);
  local_4 = 0x36;
  FUN_004f4740(&DAT_0076d430,local_2c,FUN_00474d80);
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_PrintText_005fe8d8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_PrintText_005fe8d8,~uVar3 - 1);
  local_4 = 0x37;
  FUN_004f4740(&DAT_0076d430,local_2c,FUN_00474e40);
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_PerSecToPerFrame_005fe8e4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_PerSecToPerFrame_005fe8e4,~uVar3 - 1);
  local_4 = 0x38;
  FUN_004f4740(&DAT_0076d430,local_2c,FUN_00474eb0);
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_color_005fe8f8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_color_005fe8f8,~uVar3 - 1);
  local_4 = 0x39;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe900;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CScriptedObject_005fe900,~uVar3 - 1);
  local_4._0_1_ = 0x3a;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_004745f0,FUN_00474630);
  local_4 = CONCAT31(local_4._1_3_,0x39);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_shademode_005fe910;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_shademode_005fe910,~uVar3 - 1);
  local_4 = 0x3b;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe91c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CScriptedObject_005fe91c,~uVar3 - 1);
  local_4._0_1_ = 0x3c;
  FUN_004f5200(&DAT_0076d430,local_2c,local_3c,FUN_00474720,FUN_00474780);
  local_4 = CONCAT31(local_4._1_3_,0x3b);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_SetColor_005fe92c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_SetColor_005fe92c,~uVar3 - 1);
  local_4 = 0x3d;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe938;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CScriptedObject_005fe938,~uVar3 - 1);
  local_4._0_1_ = 0x3e;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00474660);
  local_4 = CONCAT31(local_4._1_3_,0x3d);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_InitPhysics_005fe948;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_InitPhysics_005fe948,~uVar3 - 1);
  local_4 = 0x3f;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe954;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CScriptedObject_005fe954,~uVar3 - 1);
  local_4._0_1_ = 0x40;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475230);
  local_4 = CONCAT31(local_4._1_3_,0x3f);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_InitPhysics2_005fe964;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_3c,(undefined4 *)s_InitPhysics2_005fe964,~uVar3 - 1);
  local_4 = 0x41;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe974;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_2c,(undefined4 *)s_CScriptedObject_005fe974,~uVar3 - 1);
  local_4._0_1_ = 0x42;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475370);
  local_4 = CONCAT31(local_4._1_3_,0x41);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_InitMultiObjectPhysics_005fe984;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_InitMultiObjectPhysics_005fe984;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4 = 0x43;
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe99c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fe99c;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4._0_1_ = 0x44;
  FUN_004f5e90(&DAT_0076d430,local_3c,local_2c,FUN_00475500);
  local_4 = CONCAT31(local_4._1_3_,0x43);
  FUN_00402930(local_3c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_2c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_InitPiledObjectPhysics_005fe9ac;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_InitPiledObjectPhysics_005fe9ac;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x45;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe9c4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fe9c4;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x46;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475720);
  local_4 = CONCAT31(local_4._1_3_,0x45);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_InitSound3D_005fe9d4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_InitSound3D_005fe9d4;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x47;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe9e0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fe9e0;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x48;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475f10);
  local_4 = CONCAT31(local_4._1_3_,0x47);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_PlaySound3D_005fe9f0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_PlaySound3D_005fe9f0;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x49;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fe9fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fe9fc;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x4a;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475fd0);
  local_4 = CONCAT31(local_4._1_3_,0x49);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_DeleteSound3D_005fea0c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_DeleteSound3D_005fea0c;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x4b;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fea1c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fea1c;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x4c;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00476040);
  local_4 = CONCAT31(local_4._1_3_,0x4b);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_AddConstraint_005fea2c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_AddConstraint_005fea2c;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x4d;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fea3c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fea3c;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x4e;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475a50);
  local_4 = CONCAT31(local_4._1_3_,0x4d);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_AddConstraintXAxis_005fea4c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_AddConstraintXAxis_005fea4c;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x4f;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fea60;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fea60;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x50;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475b80);
  local_4 = CONCAT31(local_4._1_3_,0x4f);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_AddConstraintYAxis_005fea70;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_AddConstraintYAxis_005fea70;
    pcVar6 = local_38;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x51;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005fea84;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005fea84;
    pcVar6 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x52;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475cb0);
  local_4 = CONCAT31(local_4._1_3_,0x51);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_3c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_AddConstraintZAxis_005fea94;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_3c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_AddConstraintZAxis_005fea94;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_38 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_38 = local_38 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_38 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_38 = local_38 + 1;
    }
    FUN_00402a20(local_3c,uVar3);
  }
  local_4 = 0x53;
  FUN_00402930(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005feaa8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005feaa8;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_28 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00402a20(local_2c,uVar3);
  }
  local_4._0_1_ = 0x54;
  FUN_004f5e90(&DAT_0076d430,local_2c,local_3c,FUN_00475de0);
  local_4 = CONCAT31(local_4._1_3_,0x53);
  FUN_00402930(local_2c,'\x01');
  local_4 = 0xffffffff;
  FUN_00402930(local_3c,'\x01');
  FUN_00402930(local_4c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CreateParticles_005feab8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_4c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CreateParticles_005feab8;
    pcVar6 = local_48;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_48[uVar3] = '\0';
    local_44 = uVar3;
  }
  local_4 = 0x55;
  FUN_00402930(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_CScriptedObject_005feac8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00402a40(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_CScriptedObject_005feac8;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_18 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_18 = local_18 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_18 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_18 = local_18 + 1;
    }
    FUN_00402a20(local_1c,uVar3);
  }
  local_4._0_1_ = 0x56;
  uVar2 = 0x47836b;
  FUN_004f5e90(&DAT_0076d430,local_1c,local_4c,FUN_00474f10);
  local_4 = CONCAT31(local_4._1_3_,0x55);
  FUN_00402930(local_1c,'\x01');
  local_4 = 0xffffffff;
  if (local_48 != (char *)0x0) {
    cVar1 = local_48[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079(local_48 + -1);
    }
    else {
      local_48[-1] = cVar1 + -1;
    }
  }
  uVar3 = 0xffffffff;
  uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),local_55);
  pcVar6 = (char *)0x0;
  local_48 = (char *)0x0;
  pcVar5 = s_bonus_dso_005fead8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_44 = 0;
  local_40 = 0;
  FUN_00402980(&stack0xffffff88,(undefined4 *)s_bonus_dso_005fead8,~uVar3 - 1);
  FUN_004760e0(param_1,uVar2,pcVar6);
  ExceptionList = local_c;
  return;
}


