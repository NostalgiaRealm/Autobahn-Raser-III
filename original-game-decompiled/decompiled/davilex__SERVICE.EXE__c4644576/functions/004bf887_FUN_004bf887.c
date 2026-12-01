
/* ==== FUN_004bf887 @ 004bf887 ==== 
 * signature: undefined FUN_004bf887(void)
 * body: 004bf887-004bf8fc
 */

void FUN_004bf887(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_004148ec(*(int **)(unaff_EBP + -0x14),0);
  (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x5c))
            (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x14));
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
  if (0 < iVar1) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
              (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x120);
    FUN_00404150((undefined1 *)(unaff_EBP + -0x11c),*(undefined4 **)(unaff_EBP + -0x120),0xff);
    FUN_00402d1c(*(byte **)(unaff_EBP + -8),(byte *)(unaff_EBP + -0x11c),
                 (byte)*(undefined4 *)(unaff_EBP + -0xc));
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004031bc(*(int **)(unaff_EBP + -0x18));
  FUN_004031bc(*(int **)(unaff_EBP + -0x14));
  return;
}


