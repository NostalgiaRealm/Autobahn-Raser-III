
/* ==== FUN_00403b54 @ 00403b54 ==== 
 * signature: undefined __register FUN_00403b54(void)
 * body: 00403b54-00403b71
 */

void FUN_00403b54(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_005254a8 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_005254a8;
  *DAT_005254a8 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00403ab8;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


