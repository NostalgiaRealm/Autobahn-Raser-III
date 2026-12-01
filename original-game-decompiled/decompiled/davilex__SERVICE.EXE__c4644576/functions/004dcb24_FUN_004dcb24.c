
/* ==== FUN_004dcb24 @ 004dcb24 ==== 
 * signature: undefined FUN_004dcb24(void)
 * body: 004dcb24-004dcb7c
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcb24(char *param_1,undefined2 param_2)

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
    _DAT_00525c24 = _DAT_00525c24 + 1;
    if (_DAT_00525c24 == 0) {
      *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4dcb5a;
      FUN_00404910((VARIANTARG *)&PTR_s_ATI_VXD_00522c4c,"\n\x06String\f\x11@",0x8b);
      *(undefined4 *)(in_stack_00000000 + -0x10) = 0x4dcb6f;
      FUN_00404910((VARIANTARG *)&PTR_s_DDRAW_DLL_00522b7c,"\n\x06String\f\x11@",0x34);
    }
    *in_FS_OFFSET = *(undefined4 *)(in_stack_00000000 + -0xc);
    *(code **)(in_stack_00000000 + -4) = FUN_004dcb84;
    return;
  }
  _DAT_00525c24 = _DAT_00525c24 + -1;
  return;
}


