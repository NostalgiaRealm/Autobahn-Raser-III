
/* ==== FUN_004066d4 @ 004066d4 ==== 
 * signature: undefined FUN_004066d4(void)
 * body: 004066d4-0040674a
 */

/* WARNING: Unable to track spacebase fully for stack */

BOOL FUN_004066d4(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int in_stack_00000000;
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = unaff_EBX;
  iVar3 = *(int *)(unaff_EBP + 8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  *(int *)(in_stack_00000000 + -0x20) = unaff_EBP + -0x10;
  *(int *)(in_stack_00000000 + -0x24) = unaff_EBP + -0xc;
  *(int *)(in_stack_00000000 + -0x28) = unaff_EBP + -8;
  *(int *)(in_stack_00000000 + -0x2c) = unaff_EBP + -4;
  *(int *)(in_stack_00000000 + -0x30) = iVar3;
  *(undefined4 *)(in_stack_00000000 + -0x34) = 0x4066fe;
  BVar4 = GetDiskFreeSpaceA(*(LPCSTR *)(in_stack_00000000 + -0x30),
                            *(LPDWORD *)(in_stack_00000000 + -0x2c),
                            *(LPDWORD *)(in_stack_00000000 + -0x28),
                            *(LPDWORD *)(in_stack_00000000 + -0x24),
                            *(LPDWORD *)(in_stack_00000000 + -0x20));
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -4) * *(int *)(unaff_EBP + -8);
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  *(undefined4 *)(in_stack_00000000 + -0x20) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x406720;
  iVar3 = FUN_00404f48(iVar3,uVar1,extraout_ECX,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0xc);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(in_stack_00000000 + -0x20) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x40673a;
  iVar3 = FUN_00404f48(iVar3,uVar1,piVar2,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0x10);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX_00;
  return BVar4;
}


