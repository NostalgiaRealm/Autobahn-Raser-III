
/* ==== FUN_00409948 @ 00409948 ==== 
 * signature: undefined __register FUN_00409948(undefined4 * param_1, int param_2, int * param_3)
 * body: 00409948-004099fa
 */

void FUN_00409948(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  FUN_00403ec8(param_3,(int)param_1);
  iVar5 = 1;
  iVar1 = FUN_004040ac(param_2);
  while( true ) {
    uVar2 = FUN_0040953c((undefined *)*param_3);
    iVar6 = iVar5;
    if ((char)uVar2 != '\0') {
      return;
    }
    for (; (iVar6 <= iVar1 && (*(char *)(param_2 + -1 + iVar6) == ';')); iVar6 = iVar6 + 1) {
    }
    iVar5 = iVar6;
    if (iVar1 < iVar6) break;
    for (; (iVar5 <= iVar1 && (*(char *)(param_2 + -1 + iVar5) != ';')); iVar5 = iVar5 + 1) {
      uVar3 = (uint)*(byte *)(param_2 + -1 + iVar5);
      if (((byte)(&DAT_00507164)[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
        iVar5 = iVar5 + 1;
      }
    }
    FUN_004042b0(param_2,iVar6,iVar5 - iVar6,param_3);
    pcVar4 = FUN_004096b0((undefined *)*param_3);
    if ((*pcVar4 != ':') && (*pcVar4 != '\\')) {
      FUN_004040b4(param_3,(undefined4 *)FUN_00409a04);
    }
    FUN_004040b4(param_3,param_1);
  }
  FUN_00403e30(param_3);
  return;
}


