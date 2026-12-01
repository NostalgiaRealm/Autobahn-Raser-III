
/* ==== FUN_00409a04 @ 00409a04 ==== 
 * signature: undefined FUN_00409a04(void)
 * body: 00409a04-00409a7a
 */

/* WARNING: Unable to track spacebase fully for stack */

BOOL FUN_00409a04(char *param_1,undefined2 param_2)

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
  
  *param_1 = *param_1 + (char)param_1;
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
  *(undefined4 *)(in_stack_00000000 + -0x34) = 0x409a2e;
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
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x409a50;
  iVar3 = FUN_00406c18(iVar3,uVar1,extraout_ECX,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0xc);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(in_stack_00000000 + -0x20) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = uVar1;
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x28) = 0x409a6a;
  iVar3 = FUN_00406c18(iVar3,uVar1,piVar2,*(int *)(in_stack_00000000 + -0x24));
  piVar2 = *(int **)(unaff_EBP + 0x10);
  *piVar2 = iVar3;
  piVar2[1] = extraout_EDX_00;
  return BVar4;
}


