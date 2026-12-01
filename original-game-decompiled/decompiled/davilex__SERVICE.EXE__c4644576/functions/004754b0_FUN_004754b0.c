
/* ==== FUN_004754b0 @ 004754b0 ==== 
 * signature: undefined FUN_004754b0(void)
 * body: 004754b0-004754f2
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004754b0(char *param_1,char *param_2)

{
  char unaff_BH;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  
  *param_2 = *param_2 + unaff_BH;
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in((short)param_2);
  *(int *)(in_stack_00000000 + -4) = unaff_EBP;
  *(code **)(in_stack_00000000 + -8) = thunk_FUN_0040391c;
  *(undefined4 *)(in_stack_00000000 + -0xc) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0xc;
  _DAT_005258e0 = _DAT_005258e0 + 1;
  if (_DAT_005258e0 == 0) {
    *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4754db;
    FUN_0040454c((undefined4 *)&DAT_00520f0c);
    *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4754e5;
    FUN_0040454c((undefined4 *)&DAT_00520f08);
  }
  *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0xc);
  *(code **)(in_stack_00000000 + -4) = FUN_004754fa;
  return;
}


