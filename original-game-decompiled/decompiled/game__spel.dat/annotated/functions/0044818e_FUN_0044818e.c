
/* ==== FUN_0044818e @ 0044818e ==== 
 * signature: undefined __thiscall FUN_0044818e(void * this, undefined8 param_1)
 * body: 0044818e-0044818f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0044818e(void *this,undefined8 param_1)

{
  int *piVar1;
  byte bVar2;
  uint in_EAX;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  CHAR aCStack_13f [32];
  CHAR aCStack_11f [32];
  byte abStack_ff [255];
  
  *(uint *)((int)this + -0x7edeffbc) = *(uint *)((int)this + -0x7edeffbc) & in_EAX;
  *(char *)this = *(char *)this + (char)(in_EAX >> 8);
  piVar1 = (int *)(in_EAX * 2 + 0x39);
  *piVar1 = *piVar1 + 0x39004481;
  piVar1 = (int *)(in_EAX * 2 + 0x21);
  *piVar1 = *piVar1 + -0x6fffbb7f;
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4444);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  read_ini_value_setting(s_ETAPPE_005f443c,s_ETAPPE_005f4454);
  iVar3 = FUN_00449090(&DAT_00755308,param_1._1_4_);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  set_ini_filename(pcVar4);
  uVar5 = read_ini_value_setting(s_PROGRAM_005f440c,s_RESOLUTION_005f445c);
  FUN_00447730(uVar5);
  read_ini_string_setting(s_PROGRAM_005f440c,&DAT_005f4468,aCStack_13f,0x1f);
  FUN_00447780(aCStack_13f);
  iVar3 = read_ini_value_setting(s_PROGRAM_005f440c,s_FOCUS_005f4470);
  FUN_00447bb0(iVar3);
  iVar3 = read_ini_value_setting(s_PROGRAM_005f440c,s_WINDOWED_005f4478);
  FUN_00447b40(iVar3);
  iVar3 = read_ini_value_setting(s_MOUSE_005f4434,&DAT_005f4484);
  FUN_00447890(iVar3);
  uVar5 = read_ini_value_setting(s_SOUND_005f4414,s_BUFFERS_005f448c);
  FUN_00447950(uVar5);
  iVar3 = read_ini_value_setting(s_SOUND_005f4414,&DAT_005f4494);
  FUN_00447900(iVar3);
  uVar5 = read_ini_value_setting(s_SOUND_005f4414,s_MUSICVOLUME_005f4498);
  FUN_004479a0(uVar5);
  uVar5 = read_ini_value_setting(s_SOUND_005f4414,s_SFXVOLUME_005f44a4);
  FUN_004479c0(uVar5);
  uVar5 = read_ini_value_setting(s_SOUND_005f4414,s_POLICEVOLUME_005f44b0);
  FUN_004479e0(uVar5);
  read_ini_string_setting((LPCSTR)&PTR_FUN_005f4430,s_RCSFILE_005f44c0,aCStack_13f,0x1f);
  FUN_004477d0(aCStack_13f);
  FUN_005a7df9(aCStack_11f,(byte *)s_etappe_d_005f44c8);
  read_ini_string_setting(s_PALET_005f4428,aCStack_11f,(LPSTR)abStack_ff,199);
  iVar3 = get_ini_arguments_online(abStack_ff,(uint *)0x0);
  if (iVar3 != 2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_palette_info___s__d____Inv_005f44f4);
  }
  FUN_004d92d0(0,aCStack_13f,0xc);
  FUN_004d92d0(1,aCStack_11f,0xc);
  FUN_00447a00(aCStack_13f,aCStack_11f);
  FUN_004d9360((byte *)s_etappe_nummer_for_palet____d___s_005f4538);
  iVar3 = read_ini_value_setting(s_PALET_005f4428,&DAT_005f4560);
  FUN_00447a60(iVar3);
  iVar3 = read_ini_value_setting(s_HELPDESK_005f441c,s_DEBUGON_005f4568);
  FUN_00447ad0(iVar3);
  read_ini_string_setting(s_DIRECTX_005f4578,s_INDEX_005f4570,(LPSTR)abStack_ff,199);
  get_ini_arguments_online(abStack_ff,(uint *)0x0);
  DAT_005f36ec = FUN_004d9280(0);
  read_ini_string_setting(s_DIRECTX_005f4588,&DAT_005f4580,&DAT_005f3700,199);
  read_ini_string_setting(s_DIRECTX_005f4598,&DAT_005f4590,(LPSTR)abStack_ff,199);
  iVar3 = -1;
  pbVar6 = abStack_ff;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar2 != 0);
  if (iVar3 != -2) {
    get_ini_arguments_online(abStack_ff,(uint *)0x0);
    _DAT_005f36f0 = FUN_004d9280(0);
    _DAT_005f36f4 = FUN_004d9280(1);
    _DAT_005f36f6 = FUN_004d9280(2);
    DAT_005f36f8 = FUN_004d9280(3);
    DAT_005f36f9 = FUN_004d9280(4);
    DAT_005f36fa = FUN_004d9280(5);
    DAT_005f36fb = FUN_004d9280(6);
    DAT_005f36fc = FUN_004d9280(7);
    DAT_005f36fd = FUN_004d9280(8);
    DAT_005f36fe = FUN_004d9280(9);
    DAT_005f36ff = FUN_004d9280(10);
  }
  return;
}


