
/* ==== FUN_004ab150 @ 004ab150 ==== 
 * signature: undefined __register FUN_004ab150(void)
 * body: 004ab150-004ab1d7;004ab200-004ab202
 */

void FUN_004ab150(void)

{
  int *piVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_14;
  code *pcStackY_10;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x228) != 0) {
    FUN_00413094(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x21c));
    pcStackY_10 = (code *)0x4ab195;
    piVar1 = FUN_00415024((int *)&PTR_TFiler_vmt_000_0041144c,'\x01',
                          *(int *)(*(int *)(in_stack_00000004 + -4) + 0x228),0x400);
    pcStackY_10 = thunk_FUN_0040391c;
    uStackY_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_14;
    FUN_00417208((int)piVar1,extraout_EDX,extraout_ECX);
    FUN_00415b84(piVar1,*(int **)(*(int *)(in_stack_00000004 + -4) + 0x21c));
    *in_FS_OFFSET = uStackY_14;
    pcStackY_10 = (code *)0x4ab1d7;
    FUN_004031bc(piVar1);
    return;
  }
  return;
}


