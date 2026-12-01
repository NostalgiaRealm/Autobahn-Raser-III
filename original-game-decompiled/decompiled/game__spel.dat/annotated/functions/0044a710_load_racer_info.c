
/* ==== load_racer_info @ 0044a710 ==== 
 * signature: undefined __stdcall load_racer_info(void)
 * body: 0044a710-0044a76a;0044a76e-0044a7cf;0044a7d3-0044a7fb;0044a7ff-0044a86d;0044a871-0044a899;0044a89d-0044a906;0044a90a-0044a932;0044a936-0044a972
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(load_racer_info) %s(%d) : Invalid number of arguments for racer %d'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044a230 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044a76b-0044a76d 0044a7d0-0044a7d2 0044a7fc-0044a7fe 0044a86e-0044a870 0044a89a-0044a89c 0044a907-0044a909 0044a933-0044a935
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(load_racer_info) %s(%d) : Invalid number of arguments for racer %d'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044a230 by
   function start, exact] */

void load_racer_info(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  CHAR aCStack_e8 [32];
  byte abStack_c8 [200];
  
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5a10);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  iVar2 = read_ini_value_setting(s_RACERS_005f5a28,s_COUNT_005f5a20);
  if (iVar2 != 6) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_racer_info___s__d____Inval_005f5a50);
  }
  iVar2 = 0;
  puVar9 = &DAT_005ed0b8;
  do {
    FUN_005a7df9(aCStack_e8,&DAT_005f5a88);
    read_ini_string_setting(s_RACERS_005f5a8c,aCStack_e8,(LPSTR)abStack_c8,199);
    iVar6 = -1;
    pbVar10 = abStack_c8;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    if (iVar6 == -2) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____No_va_005f5ab4);
    }
    iVar6 = get_ini_arguments_online(abStack_c8,(uint *)0x0);
    if (iVar6 != 3) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____Inval_005f5b14);
    }
    uVar4 = FUN_004d9280(0);
    puVar9[-2] = uVar4;
    uVar4 = FUN_004d9280(1);
    *puVar9 = uVar4;
    uVar4 = FUN_004d9280(2);
    puVar9[-1] = uVar4;
    FUN_005a7df9(aCStack_e8,(byte *)s_DAM_d_005f5b58);
    read_ini_string_setting(s_RACERS_005f5b60,aCStack_e8,(LPSTR)abStack_c8,199);
    iVar6 = -1;
    pbVar10 = abStack_c8;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    if (iVar6 == -2) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____No_va_005f5b88);
    }
    iVar6 = get_ini_arguments_online(abStack_c8,(uint *)0x0);
    if (iVar6 != 8) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____Inval_005f5be8);
    }
    iVar6 = 0;
    puVar7 = puVar9 + 0xc;
    do {
      uVar4 = FUN_004d9280(iVar6);
      *puVar7 = uVar4;
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 < 8);
    FUN_005a7df9(aCStack_e8,(byte *)s_VAL_d_005f5c2c);
    read_ini_string_setting(s_RACERS_005f5c34,aCStack_e8,(LPSTR)abStack_c8,199);
    iVar6 = -1;
    pbVar10 = abStack_c8;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (bVar1 != 0);
    if (iVar6 == -2) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____No_va_005f5c5c);
    }
    iVar6 = get_ini_arguments_online(abStack_c8,(uint *)0x0);
    if (iVar6 != 8) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__load_racer_info___s__d____Inval_005f5cbc);
    }
    iVar6 = 0;
    pfVar8 = (float *)(puVar9 + 4);
    do {
      iVar5 = FUN_004d9280(iVar6);
      iVar6 = iVar6 + 1;
      *pfVar8 = (float)iVar5;
      pfVar8 = pfVar8 + 1;
    } while (iVar6 < 8);
    iVar2 = iVar2 + 1;
    puVar9 = puVar9 + 0x16;
    if (5 < iVar2) {
      return;
    }
  } while( true );
}


