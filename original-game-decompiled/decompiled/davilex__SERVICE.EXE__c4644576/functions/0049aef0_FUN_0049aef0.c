
/* ==== FUN_0049aef0 @ 0049aef0 ==== 
 * signature: undefined FUN_0049aef0(void)
 * body: 0049aef0-0049af7b
 */

void FUN_0049aef0(undefined4 param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_stack_00000000;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  pcVar4 = (char *)(param_3 + 1);
  *param_2 = *param_2 << 1;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  out((short)param_2,param_1);
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + *(char *)(unaff_EBP + -0x75));
  uVar1 = in((short)uVar5);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined1 *)(unaff_EBP + -9) = in_stack_00000000;
  *(undefined4 *)(unaff_EBP + -8) = uVar5;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined1 *)(unaff_EBP + -0x11) = 0;
  if (*(int *)(*(int *)(unaff_EBP + -8) + 0x24) != 0) {
    piVar3 = FUN_00406654((int *)(unaff_EBP + -0x10));
    cVar2 = FUN_00403250(*(int **)(*(int *)(unaff_EBP + -8) + 0x24),(int *)FUN_0049af90,piVar3);
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x14))
                (*(int **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 8),
                 *(undefined1 *)(unaff_EBP + -9),unaff_EBP + -0x11);
    }
  }
  *(undefined1 *)(unaff_EBP + -10) = *(undefined1 *)(unaff_EBP + -0x11);
  *in_FS_OFFSET = uStack_20;
  pcStack_1c = (code *)0x49af7b;
  FUN_00406654((int *)(unaff_EBP + -0x10));
  return;
}


