
/* ==== FUN_004af06c @ 004af06c ==== 
 * signature: undefined4 __register FUN_004af06c(undefined4 param_1, undefined4 param_2, HWND param_3, int param_4, int * param_5)
 * body: 004af06c-004af0ef
 */

undefined4 FUN_004af06c(undefined4 param_1,undefined4 param_2,HWND param_3,int param_4,int *param_5)

{
  int iVar1;
  HWND pHVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  HWND local_8;
  
  FUN_0040666c((int *)(param_4 + 0x14),param_5);
  if (*(int *)(param_4 + 0x14) != 0) {
    iVar1 = (**(code **)(**(int **)(param_4 + 0x14) + 0xc))();
    pHVar2 = param_3;
    if (iVar1 == 0) {
      do {
        local_8 = pHVar2;
        pHVar2 = GetParent(local_8);
        if (pHVar2 == (HWND)0x0) goto LAB_004af0d0;
        pvVar3 = FUN_0042f7c4(pHVar2);
      } while (pvVar3 == (HANDLE)0x0);
      SetWindowPos(local_8,(HWND)0x0,0,0,0,0,0x13);
    }
LAB_004af0d0:
    uVar4 = TForm_get_ClientWidth(*(int **)(param_4 + 0xc));
    *(undefined4 *)(param_4 + 0x18) = uVar4;
    uVar4 = TForm_get_ClientHeight(*(int **)(param_4 + 0xc));
    *(undefined4 *)(param_4 + 0x1c) = uVar4;
  }
  return 0;
}


