
/* ==== FUN_004954d0 @ 004954d0 ==== 
 * signature: undefined1 * __stdcall FUN_004954d0(undefined1 * param_1, undefined4 param_2)
 * body: 004954d0-00495571;00495575-00495634
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00495572-00495574
 */

undefined1 * FUN_004954d0(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  CHAR *pCVar6;
  CHAR *pCVar7;
  CHAR local_50 [16];
  CHAR local_40 [64];
  
  FUN_00448da0(&DAT_00755308,(byte *)s_GAME_INI_006025e8,(byte *)s_Game_Settings_006025d8);
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_006025f4);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  wsprintfA(local_50,&DAT_00602604,param_2);
  read_ini_string_setting(s_Portraits_006023ac,local_50,local_40,0x3f);
  iVar2 = -1;
  pcVar3 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s___d__Element_name_for_car__d_n_00602638);
  }
  uVar4 = 0xffffffff;
  pcVar3 = local_40;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(param_1 + 4) = 0;
  uVar4 = ~uVar4 - 1;
  *param_1 = (undefined1)param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0xfffffffd < uVar4) {
    FUN_00598ef4();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      FUN_00402930(param_1,'\x01');
      return param_1;
    }
    if ((*(uint *)(param_1 + 0xc) < 0x20) && (uVar4 <= *(uint *)(param_1 + 0xc))) goto LAB_00495608;
    FUN_00402930(param_1,'\x01');
  }
  else if (uVar4 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    FUN_00402930(param_1,'\0');
    return param_1;
  }
  FUN_00402b60(uVar4);
LAB_00495608:
  pCVar6 = local_40;
  pCVar7 = *(CHAR **)(param_1 + 4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pCVar7 = *(undefined4 *)pCVar6;
    pCVar6 = pCVar6 + 4;
    pCVar7 = pCVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pCVar7 = *pCVar6;
    pCVar6 = pCVar6 + 1;
    pCVar7 = pCVar7 + 1;
  }
  *(uint *)(param_1 + 8) = uVar4;
  *(undefined1 *)(*(int *)(param_1 + 4) + uVar4) = 0;
  return param_1;
}


