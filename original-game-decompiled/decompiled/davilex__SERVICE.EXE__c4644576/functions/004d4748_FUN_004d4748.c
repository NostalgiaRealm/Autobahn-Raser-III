
/* ==== FUN_004d4748 @ 004d4748 ==== 
 * signature: undefined FUN_004d4748(void)
 * body: 004d4748-004d4774
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d4748(char *param_1,undefined2 param_2)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  bool in_ZF;
  int in_stack_00000000;
  
  if (!in_ZF) {
    *param_1 = *param_1 + (char)param_1;
    *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
    in(param_2);
    *(int *)(in_stack_00000000 + -4) = unaff_EBP;
    *(code **)(in_stack_00000000 + -8) = thunk_FUN_0040391c;
    *(undefined4 *)(in_stack_00000000 + -0xc) = *in_FS_OFFSET;
    *in_FS_OFFSET = in_stack_00000000 + -0xc;
    _DAT_00525c0c = _DAT_00525c0c + 1;
    *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0xc);
    *(code **)(in_stack_00000000 + -4) = FUN_004d477c;
    return;
  }
  return;
}


