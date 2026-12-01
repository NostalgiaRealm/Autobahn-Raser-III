
/* ==== FUN_00474c8c @ 00474c8c ==== 
 * signature: undefined __register FUN_00474c8c(undefined4 * param_1)
 * body: 00474c8c-00474cdb
 */

void FUN_00474c8c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_10;
  int local_c;
  
  iVar1 = FUN_00474cdc((int)param_1);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_10 = uVar2 + 1;
    local_c = 0;
    do {
      piVar3 = (int *)(**(code **)*param_1)(param_1,local_c);
      FUN_004031bc(piVar3);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  (**(code **)(*(int *)param_1[1] + 8))();
  return;
}


