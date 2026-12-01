
/* ==== FUN_00421d4a @ 00421d4a ==== 
 * signature: undefined FUN_00421d4a(void)
 * body: 00421d4a-00421d8b
 */

void FUN_00421d4a(void)

{
  HPALETTE pHVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (((8 < *(ushort *)(*(int *)(unaff_EBP + -0x38) + 0xe)) &&
      (*(int *)(*(int *)(unaff_EBP + -0x38) + 0x20) != 0)) && (*(int *)(unaff_EBP + -0x30) == 0)) {
    pHVar1 = FUN_0041d674((HGDIOBJ)0x0,*(undefined4 **)(unaff_EBP + -0x1c),
                          *(int *)(*(int *)(unaff_EBP + -0x38) + 0x20));
    *(HPALETTE *)(unaff_EBP + -0x30) = pHVar1;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_0040281c(*(int *)(unaff_EBP + -0x18));
  return;
}


