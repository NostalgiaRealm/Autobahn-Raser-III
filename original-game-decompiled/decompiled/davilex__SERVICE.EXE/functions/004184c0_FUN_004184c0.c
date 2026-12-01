
/* ==== FUN_004184c0 @ 004184c0 ==== 
 * signature: undefined4 __register FUN_004184c0(void)
 * body: 004184c0-00418542
 */

undefined4 FUN_004184c0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  byte local_10c [256];
  int local_c [2];
  
  uVar1 = FUN_00417c04();
  iVar2 = 0;
  if ((char)uVar1 != '\0') {
    FUN_0040fc0c(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(int *)(*(int *)(in_stack_00000004 + 8) + -0xc),local_c);
    iVar2 = local_c[0];
  }
  if (iVar2 == *(int *)(in_stack_00000004 + -8)) {
LAB_0041853b:
    uVar1 = CONCAT31((int3)((uint)in_stack_00000004 >> 8),1);
  }
  else {
    if (*(int *)(in_stack_00000004 + -8) != 0) {
      in_stack_00000004 =
           FUN_004034d0(**(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x18),
                        *(int *)(in_stack_00000004 + -8),local_10c);
      if (local_10c[0] == 0) goto LAB_0041853b;
    }
    uVar1 = 0;
  }
  return uVar1;
}


