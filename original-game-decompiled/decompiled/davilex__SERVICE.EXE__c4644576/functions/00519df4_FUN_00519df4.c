
/* ==== FUN_00519df4 @ 00519df4 ==== 
 * signature: undefined FUN_00519df4(void)
 * body: 00519df4-00519e71
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00519df4(char *param_1,undefined4 param_2,undefined4 param_3)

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
  *(undefined4 *)(in_stack_00000000 + -0x10) = 0x519e10;
  uVar5 = FUN_0040318c((int *)&PTR_TService_vmt_000_0051d508,'\x01',param_3);
  *(undefined4 *)(unaff_EBP + -8) = uVar5;
  *(int *)(in_stack_00000000 + -0x10) = unaff_EBP;
  *(code **)(in_stack_00000000 + -0x14) = thunk_FUN_0040391c;
  *(undefined4 *)(in_stack_00000000 + -0x18) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0x18;
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x3a0);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x519e2f;
  iVar6 = FUN_004ad824(piVar1);
  puVar2 = *(undefined4 **)(*(int *)(iVar6 + 0xc) + 0x14);
  iVar6 = *(int *)(unaff_EBP + -8);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x519e40;
  FUN_00403f2c((int *)(iVar6 + 0x24),puVar2);
  piVar1 = *(int **)(*(int *)PTR_DAT_005243ec + 900);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x519e52;
  uVar5 = FUN_0050f7b0(piVar1);
  piVar1 = *(int **)(unaff_EBP + -8);
  pcVar3 = *(code **)(*piVar1 + 8);
  puVar7 = (undefined4 *)(in_stack_00000000 + -0x1c);
  *(undefined4 *)(in_stack_00000000 + -0x1c) = 0x519e5c;
  (*pcVar3)(piVar1,uVar5);
  *in_FS_OFFSET = *puVar7;
  puVar7[2] = FUN_00519e79;
  piVar1 = *(int **)(unaff_EBP + -8);
  puVar7[1] = 0x519e71;
  FUN_004031bc(piVar1);
  return;
}


