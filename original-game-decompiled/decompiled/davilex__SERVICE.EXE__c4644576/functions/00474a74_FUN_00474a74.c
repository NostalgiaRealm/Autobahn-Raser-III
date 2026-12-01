
/* ==== FUN_00474a74 @ 00474a74 ==== 
 * signature: undefined FUN_00474a74(void)
 * body: 00474a74-00474aab
 */

int * FUN_00474a74(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  ushort *puVar2;
  byte bVar3;
  short sVar4;
  char cVar7;
  int *piVar5;
  int iVar6;
  byte bVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int unaff_EBX;
  byte *pbVar9;
  int unaff_EBP;
  ushort unaff_SI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdf;
  undefined4 in_stack_ffffffe3;
  int *piStack_d;
  char cStack_1;
  
  *(char *)(param_1 + -0x53ffb8b3) = *(char *)(param_1 + -0x53ffb8b3) + (char)param_2;
  param_2 = param_2 + -1;
  pcVar1 = (char *)(unaff_EBX + 0x47 + param_3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  cVar7 = (char)((uint)param_1 >> 8) + (char)param_1;
  piVar5 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar7,(char)param_1));
  pbVar9 = (byte *)(unaff_EBX + -1);
  bVar8 = (byte)param_3;
  (&cStack_1)[param_3 * 2] = (&cStack_1)[param_3 * 2] + bVar8;
  (&cStack_1)[param_3 * 2] = (&cStack_1)[param_3 * 2] + (char)((uint)pbVar9 >> 8);
  *(char *)(piVar5 + 0x13) = (char)piVar5[0x13] + (char)((uint)param_3 >> 8);
  pcVar1 = (char *)(param_3 * 2 + 0x4d400047);
  *pcVar1 = *pcVar1 + (char)pbVar9;
  pcVar1 = (char *)(unaff_EBP + 0x47 + param_3 * 2);
  *pcVar1 = *pcVar1 + cVar7;
  bVar3 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar8;
  puVar2 = (ushort *)(&stack0x00000064 + param_3 * 2);
  sVar4 = (unaff_SI & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (ushort)(0 < sVar4) * sVar4;
  if (CARRY1(bVar3,bVar8)) {
    if ((char)param_2 != '\0') {
      piVar5 = (int *)FUN_004034fc((int)piVar5,(char)param_2,param_3,in_stack_ffffffdf,
                                   in_stack_ffffffe3);
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    piStack_d = piVar5;
    FUN_00478a98(piVar5,'\0',param_3);
    iVar6 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
    piStack_d[1] = iVar6;
    *(char *)(piStack_d + 2) = (char)param_3;
    if ((char)param_2 != '\0') {
      FUN_00403554(piStack_d);
      *in_FS_OFFSET = in_stack_ffffffdf;
    }
    return piStack_d;
  }
  piStack_d = *(int **)((int)in_FS_OFFSET + (int)piVar5);
  *(int ***)((int)in_FS_OFFSET + (int)piVar5) = &piStack_d;
  FUN_00474b98(*(undefined4 **)(unaff_EBP + -4));
  FUN_004031bc(*(int **)(*(int *)(unaff_EBP + -4) + 4));
  *in_FS_OFFSET = piStack_d;
  piVar5 = (int *)TDaviObject_Destroy(*(int **)(unaff_EBP + -4),*(byte *)(unaff_EBP + -5) & 0xfc);
  return piVar5;
}


