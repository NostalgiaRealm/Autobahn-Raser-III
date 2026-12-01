
/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __register FUN_00402f30(void)
 * body: 00402f30-00402f4d
 */

void FUN_00402f30(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0040e4a0 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0040e4a0;
  *DAT_0040e4a0 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_00402e94;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


