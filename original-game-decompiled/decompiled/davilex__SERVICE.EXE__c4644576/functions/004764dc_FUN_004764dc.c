
/* ==== FUN_004764dc @ 004764dc ==== 
 * signature: undefined __register FUN_004764dc(int param_1)
 * body: 004764dc-00476538
 */

void FUN_004764dc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_c;
  
  iVar1 = FUN_00474cdc(*(int *)(param_1 + 8));
  local_c = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_c = thunk_FUN_00402868(local_c);
  }
  if (-1 < (int)local_c) {
    do {
      piVar2 = (int *)(**(code **)**(undefined4 **)(param_1 + 8))
                                (*(undefined4 **)(param_1 + 8),local_c);
      puVar3 = (undefined4 *)FUN_0040334c(piVar2,(int)FUN_00475d40);
      (**(code **)*puVar3)();
      (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),local_c);
      local_c = local_c - 1;
    } while (local_c != 0xffffffff);
  }
  return;
}


