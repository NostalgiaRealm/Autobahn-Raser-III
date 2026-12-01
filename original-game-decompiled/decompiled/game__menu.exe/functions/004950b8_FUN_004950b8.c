
/* ==== FUN_004950b8 @ 004950b8 ==== 
 * signature: undefined FUN_004950b8(void)
 * body: 004950b8-004950e7;00495146-00495147
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004950b8(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  byte bVar10;
  char *pcVar11;
  int *piVar12;
  undefined2 uVar13;
  byte bVar14;
  short unaff_BX;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_DS;
  char in_CF;
  byte bVar4;
  
  *(char *)((int)unaff_ESI + 0x72) = *(char *)((int)unaff_ESI + 0x72) + (char)param_2 + in_CF;
  uVar13 = SUB42(param_2,0);
  uVar6 = in(uVar13);
  *unaff_EDI = uVar6;
  iVar15 = unaff_EDI[0x1b] * 0x726f6353;
  puVar17 = (undefined1 *)(iVar15 + 1);
  uVar5 = in(uVar13);
  *(undefined1 *)(unaff_EDI + 1) = uVar5;
  piVar12 = unaff_ESI;
  if (-1 < iVar15 + 1) {
    pcVar11 = (char *)(param_1 + -1 + (int)param_2 * 4);
    bVar14 = (byte)unaff_BX;
    *pcVar11 = *pcVar11 + bVar14;
    pcVar11 = (char *)(param_1 + -2);
    bVar2 = *param_2;
    *param_2 = *param_2 + bVar14;
    pbVar1 = (byte *)((int)unaff_ESI + 0x6f);
    bVar3 = *pbVar1;
    bVar10 = (byte)pcVar11;
    bVar4 = *pbVar1;
    *pbVar1 = bVar4 + bVar10 + CARRY1(bVar2,bVar14);
    if (CARRY1(bVar3,bVar10) || CARRY1(bVar4 + bVar10,CARRY1(bVar2,bVar14))) {
      *pcVar11 = *pcVar11 + bVar10;
      *(undefined4 *)(iVar15 + -3) = unaff_EBP;
      if (*(short *)(param_3 + -1) == 0xd) {
        *(undefined4 *)(param_1 + 0x232) = 1;
      }
      return;
    }
    piVar12 = (int *)(param_1 + -3);
    iVar16 = *(int *)((int)unaff_EDI + 0x6d) * 0x726f6353;
    uVar5 = in(uVar13);
    *(undefined1 *)((int)unaff_EDI + 5) = uVar5;
    pcVar11 = (char *)segment(in_DS,unaff_BX + (short)unaff_ESI);
    *pcVar11 = *pcVar11 + (char)piVar12;
    *(undefined4 *)(iVar16 + -3) = unaff_EBP;
    *(int **)(iVar16 + -7) = unaff_ESI;
    *(undefined4 *)(iVar16 + -0xb) = 0x4950f5;
    TfrmCoolDialog_GDIFormShow(piVar12);
    piVar7 = *(int **)(param_1 + 0x2f5);
    *(undefined1 *)(piVar7 + 0x7a) = 1;
    pcVar8 = *(code **)(*piVar7 + 0xb0);
    puVar17 = (undefined1 *)(iVar16 + -0xb);
    *(undefined4 *)(iVar16 + -0xb) = 0x49510a;
    (*pcVar8)();
    piVar7 = *(int **)PTR_DAT_004ab694;
    *(undefined4 *)(puVar17 + -4) = 0x49511b;
    FUN_00480448(piVar7,(undefined4 *)&DAT_00495140);
  }
  iVar9 = *(int *)(*(int *)PTR_DAT_004ab694 + 0x88);
  piVar12 = (int *)piVar12[0xbd];
  *(undefined4 *)(puVar17 + -4) = 0x495133;
  TGDIButton_set_Definition(piVar12,iVar9);
  return;
}


