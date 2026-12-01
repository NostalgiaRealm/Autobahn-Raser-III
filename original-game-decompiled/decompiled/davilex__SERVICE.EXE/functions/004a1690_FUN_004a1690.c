
/* ==== FUN_004a1690 @ 004a1690 ==== 
 * signature: undefined4 __register FUN_004a1690(int param_1, undefined4 param_2)
 * body: 004a1690-004a170e
 */

undefined4 FUN_004a1690(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int iVar4;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_14;
  
  bVar1 = FUN_00437694(*(int *)(param_1 + 4));
  uVar2 = 0;
  if (bVar1) {
    local_30 = param_2;
    if (*(char *)(*(int *)(param_1 + 4) + 0x220) == '\0') {
      local_34 = 4;
      local_2c = 0;
      pHVar3 = (HWND)FUN_004a1684(param_1);
      iVar4 = FUN_00423304(pHVar3,(LPARAM)&local_34);
      if (iVar4 != 0) {
        uVar2 = local_14;
      }
    }
    else {
      FUN_00402ea0(&local_34,0x28,0);
      local_34 = 0;
      local_2c = 0;
      uVar2 = FUN_004a3260(*(int **)(param_1 + 4),&local_34);
    }
  }
  return uVar2;
}


