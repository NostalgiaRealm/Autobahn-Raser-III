
/* ==== FUN_004c0a8c @ 004c0a8c ==== 
 * signature: undefined FUN_004c0a8c(void)
 * body: 004c0a8c-004c0ae4
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c0a8c(char *param_1,undefined2 param_2)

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
    *(code **)(in_stack_00000000 + -8) = thunk_FUN_004038d4;
    *(undefined4 *)(in_stack_00000000 + -0xc) = *in_FS_OFFSET;
    *in_FS_OFFSET = in_stack_00000000 + -0xc;
    _DAT_0050bab0 = _DAT_0050bab0 + 1;
    if (_DAT_0050bab0 == 0) {
      *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4c0ac2;
      FUN_004047c8((VARIANTARG *)&PTR_s_ATI_VXD_00509734,"\n\x06String4\x11@",0x8b);
      *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4c0ad7;
      FUN_004047c8((VARIANTARG *)&PTR_s_DDRAW_DLL_005096a0,"\n\x06String4\x11@",0x25);
    }
    *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0xc);
    *(code **)(in_stack_00000000 + -4) = FUN_004c0aec;
    return;
  }
  _DAT_0050bab0 = _DAT_0050bab0 + -1;
  return;
}


