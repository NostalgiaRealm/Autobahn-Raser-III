
/* ==== FUN_004b929b @ 004b929b ==== 
 * signature: undefined FUN_004b929b(void)
 * body: 004b929b-004b9359
 */

undefined4 FUN_004b929b(void)

{
  LCID LVar1;
  LCID extraout_EDX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2f8) = 0;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2f9) = 1;
  LVar1 = GetSystemDefaultLCID();
  if (0xffff < LVar1) {
    thunk_FUN_00402868(LVar1);
    LVar1 = extraout_EDX;
  }
  TDaviRichEdit2_set_Language(*(int *)(unaff_EBP + -4),(ushort)LVar1);
  *(undefined2 *)(*(int *)(unaff_EBP + -4) + 0x2ec) = 0xffeb;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2e1) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x278) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x27c) = 0;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x272) = 1;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2c5) = 1;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2c6) = 1;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2c4) = 0;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x2d8) = 0;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x294) = 0;
  FUN_004b9ccc();
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_00403554(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


