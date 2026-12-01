
/* ==== TListView.set_Checkboxes @ 004abac0 ==== 
 * signature: undefined __register TListView.set_Checkboxes(int * param_1, char param_2)
 * body: 004abac0-004abb3f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_Checkboxes(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  
  if (param_2 != (char)param_1[0x95]) {
    *(char *)(param_1 + 0x95) = param_2;
    FUN_004ab8b8(param_1);
    if ((char)param_1[0x95] == '\0') {
      iVar1 = FUN_004aa2c8(param_1[0x83]);
      if (-1 < iVar1 + -1) {
        iVar6 = 0;
        do {
          iVar2 = FUN_004aa2f8(param_1[0x83],iVar6);
          WVar3 = FUN_004aa170(iVar2);
          pHVar4 = (HWND)FUN_004386b4(param_1);
          iVar2 = FUN_00423938(pHVar4,WVar3);
          iVar5 = FUN_004aa2f8(param_1[0x83],iVar6);
          *(bool *)(iVar5 + 0x2a) = iVar2 != 0;
          iVar6 = iVar6 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    else {
      FUN_004ab9b4((int)param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}


