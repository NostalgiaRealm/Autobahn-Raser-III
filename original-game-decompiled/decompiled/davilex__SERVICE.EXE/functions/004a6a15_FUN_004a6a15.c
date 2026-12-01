
/* ==== FUN_004a6a15 @ 004a6a15 ==== 
 * signature: undefined FUN_004a6a15(void)
 * body: 004a6a15-004a6a84
 */

void FUN_004a6a15(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_00414524(*(int **)(unaff_EBP + -0x14),0);
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x5c))
            (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x14));
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
  if (0 < iVar1) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
              (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x1c);
    FUN_00404088((undefined1 *)(unaff_EBP + -0x11c),*(undefined4 **)(unaff_EBP + -0x1c),0xff);
    FUN_00402d7c(*(byte **)(unaff_EBP + -8),(byte *)(unaff_EBP + -0x11c),
                 (byte)*(undefined4 *)(unaff_EBP + -0xc));
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403220(*(int **)(unaff_EBP + -0x18));
  FUN_00403220(*(int **)(unaff_EBP + -0x14));
  return;
}


