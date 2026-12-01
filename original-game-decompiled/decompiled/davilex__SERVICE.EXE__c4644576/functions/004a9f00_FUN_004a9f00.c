
/* ==== FUN_004a9f00 @ 004a9f00 ==== 
 * signature: undefined __register FUN_004a9f00(int param_1, int param_2, int param_3)
 * body: 004a9f00-004aa02d
 */

void FUN_004a9f00(int param_1,int param_2,int param_3)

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
    if ((param_3 != *(int *)(param_1 + 0x10)) &&
       (*(int *)(param_1 + 0x10) = param_3,
       *(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0')) {
      local_30 = 2;
      local_14 = 0xffffffff;
      local_2c = FUN_004aa170(param_1);
      local_28 = 0;
      pHVar2 = (HWND)FUN_004a9ca8(param_1);
      FUN_004236c0(pHVar2,(LPARAM)&local_30);
    }
  }
  else if (param_2 == 1) {
    if ((param_3 != *(int *)(param_1 + 0x1c)) &&
       (*(int *)(param_1 + 0x1c) = param_3,
       *(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0')) {
      uVar6 = 0xf00;
      iVar1 = FUN_004235dc(*(int *)(param_1 + 0x1c) + 1);
      WVar4 = FUN_004aa170(param_1);
      pHVar2 = (HWND)FUN_004a9ca8(param_1);
      FUN_004238f8(pHVar2,WVar4,iVar1,uVar6);
    }
  }
  else if ((param_2 == 2) && (param_3 != *(int *)(param_1 + 0x20))) {
    *(int *)(param_1 + 0x20) = param_3;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
    if ((*(char *)(iVar1 + 0x254) != '\0') && (param_3 == -1)) {
      param_3 = 0;
    }
    if (*(char *)(iVar1 + 0x224) == '\0') {
      uVar6 = 0xf000;
      iVar1 = FUN_004236a4(param_3 + 1);
      WVar4 = FUN_004aa170(param_1);
      pHVar2 = (HWND)FUN_004a9ca8(param_1);
      FUN_004238f8(pHVar2,WVar4,iVar1,uVar6);
    }
  }
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0') {
    LVar3 = FUN_004aa170(param_1);
    WVar4 = FUN_004aa170(param_1);
    piVar5 = (int *)FUN_004a9c7c(param_1);
    FUN_004ab898(piVar5,WVar4,LVar3);
  }
  return;
}


