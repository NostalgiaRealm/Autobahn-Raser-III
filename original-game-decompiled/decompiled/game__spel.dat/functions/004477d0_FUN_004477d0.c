
/* ==== FUN_004477d0 @ 004477d0 ==== 
 * signature: undefined __cdecl FUN_004477d0(char * param_1)
 * body: 004477d0-004477ee;004477f2-00447875
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004477ef-004477f1
 */

void __cdecl FUN_004477d0(char *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (DAT_005f36d0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Function___s___Unable_t_005f3960);
  }
  _strncpy((char *)&DAT_005f368d,param_1,8);
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&DAT_005f368d;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = (char *)&DAT_005f367d;
  for (uVar5 = uVar4 >> 2; uVar3 = DAT_005f39bc, uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; cVar1 = DAT_005f39b8, uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  PTR_DAT_005f3696._0_1_ = 0;
  PTR_DAT_005f3686._0_1_ = 0;
  iVar6 = -1;
  pcVar7 = (char *)&DAT_005f368d;
  do {
    pcVar8 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  *(undefined4 *)(pcVar8 + -1) = DAT_005f39b4;
  pcVar8[3] = cVar1;
  cVar1 = DAT_005f39c0;
  iVar6 = -1;
  pcVar7 = (char *)&DAT_005f367d;
  do {
    pcVar8 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar2 != '\0');
  *(undefined4 *)(pcVar8 + -1) = uVar3;
  pcVar8[3] = cVar1;
  return;
}


