
/* ==== FUN_004a0189 @ 004a0189 ==== 
 * signature: undefined FUN_004a0189(void)
 * body: 004a0189-004a020a
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004a0219) overlaps instruction at (ram,0x004a0218)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004a01b7) */
/* WARNING: Removing unreachable block (ram,0x004a023a) */
/* WARNING: Removing unreachable block (ram,0x004a01d9) */
/* WARNING: Removing unreachable block (ram,0x004a0250) */
/* WARNING: Removing unreachable block (ram,0x004a01ef) */

void FUN_004a0189(char *param_1,int param_2,int param_3,int param_4,undefined2 param_5,char param_6)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined *puVar6;
  char cVar7;
  undefined3 uVar11;
  uint uVar9;
  int iVar10;
  byte bVar12;
  short sVar13;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  uint uVar14;
  byte *pbVar8;
  
  uVar11 = (undefined3)((uint)param_1 >> 8);
  cVar7 = (char)param_1 + *param_1;
  pbVar8 = (byte *)CONCAT31(uVar11,cVar7);
  uVar4 = TaskRegister();
  *(undefined2 *)(pbVar8 + param_2) = uVar4;
  bVar1 = *pbVar8;
  bVar12 = (byte)param_3;
  *pbVar8 = *pbVar8 + bVar12;
  pcVar2 = (char *)(unaff_ESI + 5);
  sVar13 = (short)(param_2 + -1);
  out(*(undefined4 *)(unaff_ESI + 1),sVar13);
  if (CARRY1(bVar1,bVar12)) {
    (**(code **)(param_3 + 0xe8))(pbVar8,param_2 + -1);
    return;
  }
  uVar9 = CONCAT31(uVar11,cVar7) ^ 3;
  cVar7 = *pcVar2;
  *pcVar2 = *pcVar2 + bVar12;
  puVar6 = PTR_DAT_004ab694;
  if (*pcVar2 == '\0') {
    TBaseFormOneWay_FormShow(uVar9);
    iVar10 = FUN_0048c744(*(int *)(*(int *)puVar6 + 0xc0));
    FUN_00489f60(*(int **)(*(int *)puVar6 + 0xb4),*(int **)(uVar9 + 0x2fc),(undefined4 *)"trname",
                 *(int *)(iVar10 + 8));
                    /* WARNING: Bad instruction - Truncating control flow here */
    iVar10 = FUN_0048c744(*(int *)(*(int *)puVar6 + 0xc0));
                    /* WARNING: Bad instruction - Truncating control flow here */
    TGroupBox_set_Caption(*(int *)(uVar9 + 0x2f8),*(uint **)(iVar10 + 0x40));
    iVar10 = FUN_00480390(*(int *)puVar6,0);
    FUN_00489f60(*(int **)(*(int *)puVar6 + 0xb4),*(int **)(uVar9 + 0x2dc),(undefined4 *)"win_ch",
                 *(int *)(iVar10 + 8));
    iVar10 = FUN_00480390(*(int *)puVar6,0);
    FUN_00489f60(*(int **)(*(int *)puVar6 + 0xb4),*(int **)(uVar9 + 0x308),(undefined4 *)"chara_",
                 *(int *)(iVar10 + 8));
    uVar14 = 2;
    iVar10 = FUN_00480390(*(int *)puVar6,0);
    FUN_004806b0(*(int **)puVar6,0x4a0330,*(int *)(iVar10 + 8),uVar14);
    TTimer_set_Interval(*(int *)(uVar9 + 0x300),0x1194);
    TTimer_set_Enabled(*(int *)(uVar9 + 0x300),'\x01');
    (**(code **)(**(int **)(uVar9 + 0x2f0) + 0xb4))();
    return;
  }
  uVar3 = in(sVar13 + -1);
  *unaff_EDI = uVar3;
  uVar3 = in(param_5);
  *unaff_EBX = uVar3;
  if ((!SCARRY1(cVar7,bVar12)) &&
     (lVar5 = (longlong)*(int *)((int)unaff_EBX + 0x65) * 0x66540b72, (int)lVar5 != lVar5)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(param_4 + 0x904e8c6) = *(char *)(param_4 + 0x904e8c6) + param_6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


