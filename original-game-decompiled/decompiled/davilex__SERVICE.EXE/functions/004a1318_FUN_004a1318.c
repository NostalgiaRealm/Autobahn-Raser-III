
/* ==== FUN_004a1318 @ 004a1318 ==== 
 * signature: undefined __register FUN_004a1318(int param_1, int param_2, int param_3)
 * body: 004a1318-004a142b
 */

void FUN_004a1318(int param_1,int param_2,int param_3)

{
  int iVar1;
  HWND pHVar2;
  LPARAM LVar3;
  WPARAM WVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_14;
  
  if (param_2 == 0) {
    *(int *)(param_1 + 0x10) = param_3;
    if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) == '\0') {
      local_30 = 2;
      local_14 = 0xffffffff;
      local_2c = FUN_004a156c(param_1);
      local_28 = 0;
      pHVar2 = (HWND)FUN_004a1078(param_1);
      FUN_0042331c(pHVar2,(LPARAM)&local_30);
    }
  }
  else if (param_2 == 1) {
    *(int *)(param_1 + 0x1c) = param_3;
    if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) == '\0') {
      uVar6 = 0xf00;
      iVar1 = FUN_00423238(*(int *)(param_1 + 0x1c) + 1);
      WVar4 = FUN_004a156c(param_1);
      pHVar2 = (HWND)FUN_004a1078(param_1);
      FUN_00423514(pHVar2,WVar4,iVar1,uVar6);
    }
  }
  else if (param_2 == 2) {
    *(int *)(param_1 + 0x20) = param_3;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
    if ((*(char *)(iVar1 + 0x250) != '\0') && (param_3 == -1)) {
      param_3 = 0;
    }
    if (*(char *)(iVar1 + 0x220) == '\0') {
      uVar6 = 0xf000;
      iVar1 = FUN_00423300(param_3 + 1);
      WVar4 = FUN_004a156c(param_1);
      pHVar2 = (HWND)FUN_004a1078(param_1);
      FUN_00423514(pHVar2,WVar4,iVar1,uVar6);
    }
  }
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) == '\0') {
    LVar3 = FUN_004a156c(param_1);
    WVar4 = FUN_004a156c(param_1);
    piVar5 = (int *)FUN_004a104c(param_1);
    FUN_004a2b30(piVar5,WVar4,LVar3);
  }
  return;
}


