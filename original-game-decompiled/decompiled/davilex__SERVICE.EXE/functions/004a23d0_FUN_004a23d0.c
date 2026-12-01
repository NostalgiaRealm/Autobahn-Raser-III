
/* ==== FUN_004a23d0 @ 004a23d0 ==== 
 * signature: undefined __register FUN_004a23d0(void)
 * body: 004a23d0-004a2457;004a2480-004a2482
 */

void FUN_004a23d0(void)

{
  int *piVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_14;
  code *pcStackY_10;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x224) != 0) {
    FUN_00412af4(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x218));
    pcStackY_10 = (code *)0x4a2415;
    piVar1 = FUN_00414db8((int *)&PTR_TReader_vmt_000_00410e38,'\x01',
                          *(int *)(*(int *)(in_stack_00000004 + -4) + 0x224),0x400);
    pcStackY_10 = thunk_FUN_004038d4;
    uStackY_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_14;
    FUN_00416ed4((int)piVar1,extraout_EDX,extraout_ECX);
    FUN_0041584c((int)piVar1,*(int **)(*(int *)(in_stack_00000004 + -4) + 0x218));
    *in_FS_OFFSET = uStackY_14;
    pcStackY_10 = (code *)0x4a2457;
    FUN_00403220(piVar1);
    return;
  }
  return;
}


