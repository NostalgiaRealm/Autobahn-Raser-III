
/* ==== FUN_00418abc @ 00418abc ==== 
 * signature: undefined4 __register FUN_00418abc(void)
 * body: 00418abc-00418b3e
 */

undefined4 FUN_00418abc(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  byte local_10c [256];
  int local_c [2];
  
  uVar1 = FUN_004181b4();
  iVar2 = 0;
  if ((char)uVar1 != '\0') {
    FUN_004101b4(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                 *(int *)(*(int *)(in_stack_00000004 + 8) + -0xc),local_c);
    iVar2 = local_c[0];
  }
  if (iVar2 == *(int *)(in_stack_00000004 + -8)) {
LAB_00418b37:
    uVar1 = CONCAT31((int3)((uint)in_stack_00000004 >> 8),1);
  }
  else {
    if (*(int *)(in_stack_00000004 + -8) != 0) {
      in_stack_00000004 =
           FUN_0040346c(**(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                        *(int *)(in_stack_00000004 + -8),local_10c);
      if (local_10c[0] == 0) goto LAB_00418b37;
    }
    uVar1 = 0;
  }
  return uVar1;
}


