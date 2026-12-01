
/* ==== FUN_00409d38 @ 00409d38 ==== 
 * signature: undefined __register FUN_00409d38(undefined4 * param_1, int param_2, int * param_3)
 * body: 00409d38-00409dea
 */

void FUN_00409d38(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  FUN_00403f2c(param_3,param_1);
  iVar5 = 1;
  iVar1 = FUN_00404174(param_2);
  while( true ) {
    uVar2 = FUN_00409920((undefined *)*param_3);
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
      if (((byte)(&DAT_0052016c)[(int)uVar3 >> 3] >> (uVar3 & 7) & 1) != 0) {
        iVar5 = iVar5 + 1;
      }
    }
    FUN_0040437c(param_2,iVar6,iVar5 - iVar6,param_3);
    pcVar4 = FUN_00409aa0((undefined *)*param_3);
    if ((*pcVar4 != ':') && (*pcVar4 != '\\')) {
      FUN_0040417c(param_3,(undefined4 *)&DAT_00409df4);
    }
    FUN_0040417c(param_3,param_1);
  }
  FUN_00403ed8(param_3);
  return;
}


