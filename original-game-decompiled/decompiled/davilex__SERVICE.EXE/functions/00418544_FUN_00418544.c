
/* ==== FUN_00418544 @ 00418544 ==== 
 * signature: undefined __register FUN_00418544(void)
 * body: 00418544-004185e9
 */

void FUN_00418544(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_110 [256];
  char *local_10;
  int local_c [2];
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_0040fc0c(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),local_c);
  uVar1 = FUN_004184c0();
  if ((char)uVar1 == '\0') {
    FUN_00417c50();
    if (local_c[0] == 0) {
      FUN_00418b00(*(int *)(in_stack_00000004 + -4),0xd,in_stack_00000004);
    }
    else {
      FUN_004034d0(**(int **)(*(int *)(in_stack_00000004 + -4) + 0x18),local_c[0],local_110);
      FUN_00404050((int *)&local_10,local_110);
      FUN_004179b0(*(int *)(in_stack_00000004 + -4),local_10);
    }
  }
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004185f1;
  pcStack_11c = (code *)0x4185e9;
  FUN_00403e30((int *)&local_10);
  return;
}


