
/* ==== FUN_00422004 @ 00422004 ==== 
 * signature: undefined FUN_00422004(void)
 * body: 00422004-00422045
 */

void FUN_00422004(void)

{
  int iVar1;
  int unaff_EBP;
  
  FUN_00421a0c(*(int *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x28),
               *(undefined4 *)(unaff_EBP + -0x30),*(int **)(unaff_EBP + -0x38),
               *(undefined1 *)(unaff_EBP + -0x21),(undefined4 *)(unaff_EBP + -0x9c));
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -4) + 0x24))();
  *(bool *)(*(int *)(unaff_EBP + -4) + 0x1a) = iVar1 != 0;
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -4));
  return;
}


