
/* ==== FUN_004c0dbc @ 004c0dbc ==== 
 * signature: undefined __register FUN_004c0dbc(int param_1)
 * body: 004c0dbc-004c0e07
 */

void FUN_004c0dbc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_c = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_c = thunk_FUN_00402868(local_c);
  }
  if (-1 < (int)local_c) {
    do {
      piVar2 = (int *)FUN_004c0ac8(param_1,local_c);
      FUN_004031bc(piVar2);
      local_c = local_c - 1;
    } while (local_c != 0xffffffff);
  }
  (**(code **)(**(int **)(param_1 + 4) + 8))();
  return;
}


