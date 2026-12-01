
/* ==== FUN_00403030 @ 00403030 ==== 
 * signature: undefined __register FUN_00403030(void)
 * body: 00403030-0040304d
 */

void FUN_00403030(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_004114a0 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_004114a0;
  *DAT_004114a0 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402fb4;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


