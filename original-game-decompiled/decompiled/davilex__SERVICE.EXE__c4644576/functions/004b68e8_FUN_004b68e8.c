
/* ==== FUN_004b68e8 @ 004b68e8 ==== 
 * signature: undefined __register FUN_004b68e8(int param_1, undefined4 param_2)
 * body: 004b68e8-004b6959
 */

void FUN_004b68e8(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_10;
  
  if (*(char *)(param_1 + 8) == '\0') {
    local_10 = 9;
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xb8))();
    if ((iVar2 == 0) && (*(char *)(*(int *)(param_1 + 4) + 0x2f9) != '\0')) {
      local_10 = 0xb;
    }
  }
  else {
    local_10 = 0;
  }
  bVar1 = FUN_004389b0(*(int *)(param_1 + 4));
  if (bVar1) {
    FUN_00433580(*(int *)(param_1 + 4),0x444,local_10,param_2);
  }
  return;
}


