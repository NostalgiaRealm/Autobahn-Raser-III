
/* ==== FUN_004aa2f8 @ 004aa2f8 ==== 
 * signature: undefined4 __register FUN_004aa2f8(int param_1, undefined4 param_2)
 * body: 004aa2f8-004aa376
 */

undefined4 FUN_004aa2f8(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int iVar4;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_14;
  
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  uVar2 = 0;
  if (bVar1) {
    local_30 = param_2;
    if (*(char *)(*(int *)(param_1 + 4) + 0x224) == '\0') {
      local_34 = 4;
      local_2c = 0;
      pHVar3 = (HWND)FUN_004aa2ec(param_1);
      iVar4 = FUN_004236a8(pHVar3,(LPARAM)&local_34);
      if (iVar4 != 0) {
        uVar2 = local_14;
      }
    }
    else {
      FUN_00402e40(&local_34,0x28,0);
      local_34 = 0;
      local_2c = 0;
      uVar2 = FUN_004ac1f8(*(int **)(param_1 + 4),&local_34);
    }
  }
  return uVar2;
}


