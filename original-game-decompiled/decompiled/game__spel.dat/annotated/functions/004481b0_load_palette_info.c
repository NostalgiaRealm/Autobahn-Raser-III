
/* ==== load_palette_info @ 004481b0 ==== 
 * signature: undefined __cdecl load_palette_info(byte * param_1)
 * body: 004481b0-00448364;00448368-004484ee
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(load_palette_info) %s(%d) : Invalid number of arguments for palets'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00447db0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00448365-00448367
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(load_palette_info) %s(%d) : Invalid number of arguments for palets'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00447db0 by
   function start, exact] */

void __cdecl load_palette_info(byte *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  CHAR local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f4444);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  read_ini_value_setting(s_ETAPPE_005f443c,s_ETAPPE_005f4454);
  iVar2 = FUN_00449090(&DAT_00755308,param_1);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  uVar4 = read_ini_value_setting(s_PROGRAM_005f440c,s_RESOLUTION_005f445c);
  FUN_00447730(uVar4);
  read_ini_string_setting(s_PROGRAM_005f440c,&DAT_005f4468,local_140,0x1f);
  FUN_00447780(local_140);
  iVar2 = read_ini_value_setting(s_PROGRAM_005f440c,s_FOCUS_005f4470);
  FUN_00447bb0(iVar2);
  iVar2 = read_ini_value_setting(s_PROGRAM_005f440c,s_WINDOWED_005f4478);
  FUN_00447b40(iVar2);
  iVar2 = read_ini_value_setting(s_MOUSE_005f4434,&DAT_005f4484);
  FUN_00447890(iVar2);
  uVar4 = read_ini_value_setting(s_SOUND_005f4414,s_BUFFERS_005f448c);
  FUN_00447950(uVar4);
  iVar2 = read_ini_value_setting(s_SOUND_005f4414,&DAT_005f4494);
  FUN_00447900(iVar2);
  uVar4 = read_ini_value_setting(s_SOUND_005f4414,s_MUSICVOLUME_005f4498);
  FUN_004479a0(uVar4);
  uVar4 = read_ini_value_setting(s_SOUND_005f4414,s_SFXVOLUME_005f44a4);
  FUN_004479c0(uVar4);
  uVar4 = read_ini_value_setting(s_SOUND_005f4414,s_POLICEVOLUME_005f44b0);
  FUN_004479e0(uVar4);
  read_ini_string_setting((LPCSTR)&PTR_FUN_005f4430,s_RCSFILE_005f44c0,local_140,0x1f);
  FUN_004477d0(local_140);
  FUN_005a7df9(local_120,(byte *)s_etappe_d_005f44c8);
  read_ini_string_setting(s_PALET_005f4428,local_120,(LPSTR)local_100,199);
  iVar2 = get_ini_arguments_online(local_100,(uint *)0x0);
  if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_palette_info___s__d____Inv_005f44f4);
  }
  FUN_004d92d0(0,local_140,0xc);
  FUN_004d92d0(1,local_120,0xc);
  FUN_00447a00(local_140,local_120);
  FUN_004d9360((byte *)s_etappe_nummer_for_palet____d___s_005f4538);
  iVar2 = read_ini_value_setting(s_PALET_005f4428,&DAT_005f4560);
  FUN_00447a60(iVar2);
  iVar2 = read_ini_value_setting(s_HELPDESK_005f441c,s_DEBUGON_005f4568);
  FUN_00447ad0(iVar2);
  read_ini_string_setting(s_DIRECTX_005f4578,s_INDEX_005f4570,(LPSTR)local_100,199);
  get_ini_arguments_online(local_100,(uint *)0x0);
  DAT_005f36ec = FUN_004d9280(0);
  read_ini_string_setting(s_DIRECTX_005f4588,&DAT_005f4580,&DAT_005f3700,199);
  read_ini_string_setting(s_DIRECTX_005f4598,&DAT_005f4590,(LPSTR)local_100,199);
  iVar2 = -1;
  pbVar5 = local_100;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  if (iVar2 != -2) {
    get_ini_arguments_online(local_100,(uint *)0x0);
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


