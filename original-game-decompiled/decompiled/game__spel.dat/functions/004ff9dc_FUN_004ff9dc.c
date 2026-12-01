
/* ==== FUN_004ff9dc @ 004ff9dc ==== 
 * signature: undefined __stdcall FUN_004ff9dc(void)
 * body: 004ff9dc-004ffa4e
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_004ff9dc(void)

{
  int unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  void *unaff_retaddr;
  undefined **ppuStack00000028;
  int in_stack_00000030;
  undefined4 in_stack_00000038;
  void *in_stack_00000040;
  undefined4 uStack00000048;
  
  if (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4) {
    do {
      FUN_004feb20(unaff_ESI,unaff_retaddr);
    } while (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4);
  }
  *(undefined4 *)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8)) = in_stack_00000038;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 4;
  uStack00000048 = 0xffffffff;
  ppuStack00000028 = &PTR_FUN_005caa08;
  FUN_004f19f0(&stack0x00000028);
  if (unaff_EBX + 0x18 == *(int *)(*(int *)(unaff_EBP + 8) + 8)) {
    ExceptionList = in_stack_00000040;
    return;
  }
  FUN_004f12c0(&stack0x00000028,unaff_EBX + 0x18);
  ppuStack00000028 = &PTR_FUN_005caa08;
  uStack00000048 = 0;
                    /* WARNING: Could not recover jumptable at 0x004ff933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_004ffa50)[in_stack_00000030 + -1])();
  return;
}


