
/* ==== FUN_0041ee68 @ 0041ee68 ==== 
 * signature: undefined FUN_0041ee68(void)
 * body: 0041ee68-0041eea1
 */

undefined4 FUN_0041ee68(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 8) + -1;
  if (-1 < iVar2) {
    do {
      uVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 8),iVar2);
      if (param_2 == (short)uVar1) {
        uVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 4),iVar2);
        return uVar1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return 0;
}


