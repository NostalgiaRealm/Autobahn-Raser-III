
/* ==== FUN_0041cfc0 @ 0041cfc0 ==== 
 * signature: undefined4 __cdecl FUN_0041cfc0(int param_1, int param_2)
 * body: 0041cfc0-0041d0ad
 */

undefined4 __cdecl FUN_0041cfc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1;
  iVar5 = param_2 * 0xf0;
  if (*(int *)(iVar5 + 0x50 + DAT_00770c00) == 0) {
    param_2 = *(int *)(DAT_00770cb0 + 0xf4 + param_1 * 0x994);
  }
  else {
    param_2 = *(int *)(DAT_00770cb0 + 0xf8 + param_1 * 0x994);
  }
  param_1 = 0;
  if (0 < param_2) {
    do {
      iVar3 = FUN_004aa7f0(iVar2,param_1,*(int *)(iVar5 + 0x50 + DAT_00770c00));
      iVar1 = *(int *)(iVar3 * 0x50 + 0x24 + DAT_00770c68);
      if ((iVar1 != 0) && (iVar6 = 0, 0 < iVar1)) {
        do {
          iVar4 = FUN_004afe00((void *)(DAT_00770c68 + iVar3 * 0x50),iVar6);
          iVar4 = FUN_0040db20(iVar4);
          if (iVar4 == -1) {
            return 1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return 0;
}


