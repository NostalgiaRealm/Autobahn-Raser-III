
/* ==== FUN_004461dc @ 004461dc ==== 
 * signature: undefined __register FUN_004461dc(void)
 * body: 004461dc-004462e1
 */

void FUN_004461dc(void)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = (int *)(in_stack_00000004 + -4);
  FUN_0043726c(*(int **)(*piVar1 + 4));
  FUN_00424f78();
  if (0 < *(int *)(*piVar1 + 0x24)) {
    FUN_0043726c(*(int **)(*piVar1 + 4));
    FUN_00424f78();
  }
  if (0 < *(int *)(*piVar1 + 0x38)) {
    FUN_0043726c(*(int **)(*piVar1 + 4));
    FUN_00424f78();
  }
  if (0 < *(int *)(*piVar1 + 0x30)) {
    FUN_0043726c(*(int **)(*piVar1 + 4));
    FUN_00424f78();
  }
  FUN_0041b218(*(uint *)(*piVar1 + 0x28));
  FUN_0043726c(*(int **)(*piVar1 + 4));
  FUN_00424f78();
  return;
}


