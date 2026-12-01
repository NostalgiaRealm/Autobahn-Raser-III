
/* ==== FUN_004d651d @ 004d651d ==== 
 * signature: undefined FUN_004d651d(void)
 * body: 004d651d-004d654a
 */

void FUN_004d651d(void)

{
  VARIANT *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if ((*(int *)(unaff_ESI + 0x24) == 0) || (*(char *)(unaff_ESI + 0x49) == '\0')) {
    iVar1 = *(int *)(unaff_ESI + 0x58);
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x24) + 0x58);
  }
  FUN_004d3ca0(iVar1,(VARIANTARG *)(unaff_EBP + -0x10));
  FUN_00404c78(unaff_EBX,(VARIANTARG *)(unaff_EBP + -0x10));
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00405624((VARIANTARG *)(unaff_EBP + -0x10));
  return;
}


