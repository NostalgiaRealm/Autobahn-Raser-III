
/* ==== FUN_004309bc @ 004309bc ==== 
 * signature: undefined __register FUN_004309bc(int * param_1, char param_2, undefined4 param_3)
 * body: 004309bc-00430b2b
 */

void FUN_004309bc(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_00525760 = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_0052576c);
  piVar1 = DAT_00525760;
  DAT_00525760[3] = DAT_0052576c;
  piVar1[4] = DAT_00525770;
  DAT_00525774 = GetCursor();
  DAT_00525768 = FUN_0042fcb0();
  DAT_00525778 = param_3;
  uVar2 = FUN_00403334(param_1,(int)&PTR_TBaseDragControlObject_vmt_000_0042da9c);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_0052577c = '\0';
    }
    else {
      DAT_0052577c = '\x01';
    }
  }
  else {
    iVar4 = param_1[0x11];
    if (param_1[0x13] == iVar4 || param_1[0x13] - iVar4 < 0) {
      param_1[8] = 0;
      param_1[9] = 0;
    }
    else {
      *(double *)(param_1 + 8) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x13] - param_1[0x11]);
    }
    if (param_1[0x14] - param_1[0x12] < 1) {
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      *(double *)(param_1 + 10) =
           (double)(param_1[4] - param_1[0x12]) / (double)(param_1[0x14] - param_1[0x12]);
    }
    if (param_2 == '\0') {
      DAT_0052577c = '\0';
    }
    else {
      DAT_0052577c = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_00525780 = (int *)(**(code **)(*DAT_00525760 + 8))();
  uVar2 = extraout_ECX;
  if (DAT_00525780 != (int *)0x0) {
    iVar4 = DAT_00525770;
    pHVar3 = GetDesktopWindow();
    FUN_00439eb8(DAT_00525780,pHVar3,DAT_0052576c,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_00525788 = FUN_0040318c((int *)&PTR_TList_vmt_000_0042fb04,'\x01',uVar2);
  if (DAT_0052577c != '\0') {
    FUN_004306e8((POINT *)&DAT_0052576c);
  }
  return;
}


