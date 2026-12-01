
/* ==== FUN_004fc75c @ 004fc75c ==== 
 * signature: undefined __register FUN_004fc75c(int param_1, undefined1 param_2)
 * body: 004fc75c-004fc7b3
 */

void FUN_004fc75c(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_14;
  int local_10;
  
  iVar1 = FUN_0049cdd4(*(int *)(param_1 + 0x330));
  uVar2 = iVar1 - 2;
  if (SBORROW4(iVar1,2)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      piVar3 = (int *)FUN_0049cdbc(*(int *)(param_1 + 0x330),local_10);
      (**(code **)(*piVar3 + 0x60))(piVar3,param_2);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


