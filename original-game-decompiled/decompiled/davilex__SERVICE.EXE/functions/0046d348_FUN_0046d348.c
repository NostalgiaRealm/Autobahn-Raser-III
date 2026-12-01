
/* ==== FUN_0046d348 @ 0046d348 ==== 
 * signature: undefined FUN_0046d348(void)
 * body: 0046d348-0046d37f
 */

int * FUN_0046d348(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  ushort *puVar2;
  short sVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar9;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar10;
  int extraout_EDX;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int *piStack_c;
  
  *(char *)(param_1 + -0x2a) = *(char *)(param_1 + -0x2a) + (char)((uint)param_2 >> 8);
  bVar5 = (byte)param_1;
  *(char *)(param_1 + 0x480046d3) = *(char *)(param_1 + 0x480046d3) + bVar5;
  uVar9 = (ushort)((uint)param_1 >> 0x10);
  (&stack0xd4e40046)[param_2 * 8] = (&stack0xd4e40046)[param_2 * 8] + (char)unaff_EBX;
  pcVar1 = (char *)(param_2 * 8 + -0x2abfffba);
  cVar10 = (char)param_2;
  *pcVar1 = *pcVar1 + cVar10;
  puVar6 = (undefined1 *)
           CONCAT22(uVar9,(ushort)(byte)(bVar5 % 0x46 +
                                        (bVar5 / 0x46 + (char)((uint)unaff_EBX >> 8)) * 'F'));
  *puVar6 = *puVar6;
  uVar4 = (uint)uVar9;
  piVar7 = (int *)(uVar4 * 0x10000);
  puVar6 = (undefined1 *)(unaff_ESI + 0x4b + param_2 * 8);
  *puVar6 = *puVar6;
  bVar5 = *unaff_EBX;
  *unaff_EBX = *unaff_EBX + (byte)param_3;
  puVar2 = (ushort *)(&stack0x00000065 + param_3 * 2);
  sVar3 = ((short)unaff_ESI + 5U & 3) - (*puVar2 & 3);
  *puVar2 = *puVar2 + (ushort)(0 < sVar3) * sVar3;
  if (CARRY1(bVar5,(byte)param_3)) {
    if (cVar10 != '\0') {
      piVar7 = (int *)FUN_00403560((int)piVar7,cVar10,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    piStack_c = piVar7;
    FUN_0046f174(piVar7,'\0',param_3);
    iVar8 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
    piStack_c[1] = iVar8;
    *(char *)(piStack_c + 2) = (char)param_3;
    if ((char)param_2 != '\0') {
      FUN_004035b8(piStack_c);
      *in_FS_OFFSET = in_stack_ffffffe0;
    }
    return piStack_c;
  }
  piStack_c = (int *)in_FS_OFFSET[uVar4 * 0x4000];
  in_FS_OFFSET[uVar4 * 0x4000] = &piStack_c;
  FUN_0046d46c(*(undefined4 **)(unaff_EBP + -4),param_2,param_3);
  FUN_00403220(*(int **)(*(int *)(unaff_EBP + -4) + 4));
  *in_FS_OFFSET = piStack_c;
  piVar7 = (int *)TDaviObject_Destroy(*(int **)(unaff_EBP + -4),*(byte *)(unaff_EBP + -5) & 0xfc);
  return piVar7;
}


