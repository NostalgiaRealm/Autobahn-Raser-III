
/* ==== FUN_00403aec @ 00403aec ==== 
 * signature: undefined __register FUN_00403aec(void)
 * body: 00403aec-00403b09
 */

void FUN_00403aec(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0050b4a8 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0050b4a8;
  *DAT_0050b4a8 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00403a70;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


