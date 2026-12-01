
/* ==== FUN_005160f4 @ 005160f4 ==== 
 * signature: undefined __register FUN_005160f4(int param_1, undefined1 param_2)
 * body: 005160f4-0051614b
 */

void FUN_005160f4(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_14;
  int local_10;
  
  iVar1 = FUN_004a55a4(*(int *)(param_1 + 0x340));
  uVar2 = iVar1 - 2;
  if (SBORROW4(iVar1,2)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      piVar3 = (int *)FUN_004a558c(*(int *)(param_1 + 0x340),local_10);
      (**(code **)(*piVar3 + 0x5c))(piVar3,param_2);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


