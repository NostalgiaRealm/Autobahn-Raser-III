
/* ==== FUN_00505ce6 @ 00505ce6 ==== 
 * signature: undefined FUN_00505ce6(void)
 * body: 00505ce6-00505d09
 */

void FUN_00505ce6(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00505d11;
  if (*(int *)(*(int *)(unaff_EBP + -8) + 0xc) != 0) {
    uStack00000004 = 0x505d04;
    FUN_004028e8(*(undefined **)(unaff_EBP + -0x14));
    uStack00000004 = 0x505d09;
    FUN_004028ac();
  }
  return;
}


