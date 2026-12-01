
/* ==== FUN_0044d678 @ 0044d678 ==== 
 * signature: undefined __register FUN_0044d678(int param_1)
 * body: 0044d678-0044d6fe
 */

void FUN_0044d678(int param_1)

{
  int *piVar1;
  BOOL BVar2;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  
  BVar2 = IsIconic(*(HWND *)(param_1 + 0x24));
  if (BVar2 != 0) {
    SetActiveWindow(*(HWND *)(param_1 + 0x24));
    FUN_0044c84c(*(HWND *)(param_1 + 0x24),9);
    piVar1 = *(int **)(param_1 + 0x30);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if (((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x20b) == '\x01')) &&
       (*(char *)((int)piVar1 + 0x47) == '\0')) {
      TForm_set_WindowState(piVar1,0);
      FUN_0044abbc(*(int **)(param_1 + 0x30),extraout_EDX_00,extraout_ECX_00);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    FUN_0044ce04(param_1,uVar4,uVar3);
    if (*(int **)(DAT_0050b7b4 + 0x58) != (int *)0x0) {
      hWnd = (HWND)FUN_0043726c(*(int **)(DAT_0050b7b4 + 0x58));
      SetFocus(hWnd);
    }
    if (*(short *)(param_1 + 0x10a) != 0) {
      (**(code **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0x10c),param_1);
    }
  }
  return;
}


