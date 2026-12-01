
/* ==== FUN_0042f9bc @ 0042f9bc ==== 
 * signature: undefined __register FUN_0042f9bc(int * param_1, char param_2, undefined4 param_3)
 * body: 0042f9bc-0042fb2b
 */

void FUN_0042f9bc(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_0050b740 = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_0050b74c);
  piVar1 = DAT_0050b740;
  DAT_0050b740[3] = DAT_0050b74c;
  piVar1[4] = DAT_0050b750;
  DAT_0050b754 = GetCursor();
  DAT_0050b748 = FUN_0042ed10();
  DAT_0050b758 = param_3;
  uVar2 = FUN_00403398(param_1,(int)FUN_0042cb3c);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_0050b75c = '\0';
    }
    else {
      DAT_0050b75c = '\x01';
    }
  }
  else {
    iVar4 = param_1[0xe];
    if (param_1[0x10] == iVar4 || param_1[0x10] - iVar4 < 0) {
      param_1[7] = 0;
      param_1[8] = 0;
    }
    else {
      *(double *)(param_1 + 7) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x10] - param_1[0xe]);
    }
    if (param_1[0x11] - param_1[0xf] < 1) {
      param_1[9] = 0;
      param_1[10] = 0;
    }
    else {
      *(double *)(param_1 + 9) =
           (double)(param_1[4] - param_1[0xf]) / (double)(param_1[0x11] - param_1[0xf]);
    }
    if (param_2 == '\0') {
      DAT_0050b75c = '\0';
    }
    else {
      DAT_0050b75c = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_0050b760 = (int *)(**(code **)(*DAT_0050b740 + 8))();
  uVar2 = extraout_ECX;
  if (DAT_0050b760 != (int *)0x0) {
    iVar4 = DAT_0050b750;
    pHVar3 = GetDesktopWindow();
    FUN_00438b6c(DAT_0050b760,pHVar3,DAT_0050b74c,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_0050b768 = FUN_004031f0((int *)&PTR_TList_vmt_000_0042eb48,'\x01',uVar2);
  if (DAT_0050b75c != '\0') {
    FUN_0042f6e8((POINT *)&DAT_0050b74c);
  }
  return;
}


