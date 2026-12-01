
/* ==== FUN_00448d28 @ 00448d28 ==== 
 * signature: undefined __register FUN_00448d28(void)
 * body: 00448d28-00448e2d
 */

void FUN_00448d28(void)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = (int *)(in_stack_00000004 + -4);
  FUN_004386b4(*(int **)(*piVar1 + 4));
  FUN_004253e0();
  if (0 < *(int *)(*piVar1 + 0x24)) {
    FUN_004386b4(*(int **)(*piVar1 + 4));
    FUN_004253e0();
  }
  if (0 < *(int *)(*piVar1 + 0x38)) {
    FUN_004386b4(*(int **)(*piVar1 + 4));
    FUN_004253e0();
  }
  if (0 < *(int *)(*piVar1 + 0x30)) {
    FUN_004386b4(*(int **)(*piVar1 + 4));
    FUN_004253e0();
  }
  FUN_0041b884(*(uint *)(*piVar1 + 0x28));
  FUN_004386b4(*(int **)(*piVar1 + 4));
  FUN_004253e0();
  return;
}


