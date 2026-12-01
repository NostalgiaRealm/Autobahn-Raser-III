
/* ==== FUN_005003d8 @ 005003d8 ==== 
 * signature: undefined FUN_005003d8(void)
 * body: 005003d8-00500455
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_005003d8(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar4 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar4);
  *(undefined4 *)(in_stack_00000000 + -0x10) = 0x5003f4;
  uVar5 = FUN_004031f0((int *)&PTR_TService_vmt_000_00503a54,'\x01',param_3);
  *(undefined4 *)(unaff_EBP + -8) = uVar5;
  *(int *)(in_stack_00000000 + -0x10) = unaff_EBP;
  *(code **)(in_stack_00000000 + -0x14) = thunk_FUN_004038d4;
  *(undefined4 *)(in_stack_00000000 + -0x18) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0x18;
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x390);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x500413;
  iVar6 = FUN_004a41ac(piVar1);
  puVar2 = *(undefined4 **)(*(int *)(iVar6 + 0xc) + 0x14);
  iVar6 = *(int *)(unaff_EBP + -8);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x500424;
  FUN_00403e84((int *)(iVar6 + 0x24),puVar2);
  piVar1 = *(int **)(*(int *)PTR_DAT_0050a758 + 0x378);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x500436;
  uVar5 = FUN_004f5858(piVar1);
  piVar1 = *(int **)(unaff_EBP + -8);
  pcVar3 = *(code **)(*piVar1 + 8);
  puVar7 = (undefined4 *)(in_stack_00000000 + -0x1c);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x500440;
  (*pcVar3)(piVar1,uVar5);
  *in_FS_OFFSET = *puVar7;
  puVar7[2] = FUN_0050045d;
  piVar1 = *(int **)(unaff_EBP + -8);
  puVar7[1] = 0x500455;
  FUN_00403220(piVar1);
  return;
}


