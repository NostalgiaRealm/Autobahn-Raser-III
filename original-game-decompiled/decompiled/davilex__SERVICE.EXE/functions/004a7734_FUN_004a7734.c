
/* ==== FUN_004a7734 @ 004a7734 ==== 
 * signature: undefined __register FUN_004a7734(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a7734-004a7785
 */

void FUN_004a7734(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 local_c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_c = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_c = thunk_FUN_00402890(local_c);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if (-1 < (int)local_c) {
    do {
      piVar2 = (int *)FUN_004a74a8(param_1,local_c);
      FUN_00403220(piVar2);
      local_c = local_c - 1;
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    } while (local_c != 0xffffffff);
  }
  FUN_004033fc(*(int **)(param_1 + 4),param_2,param_3);
  return;
}


