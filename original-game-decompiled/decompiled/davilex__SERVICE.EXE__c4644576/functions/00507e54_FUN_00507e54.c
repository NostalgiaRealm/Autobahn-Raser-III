
/* ==== FUN_00507e54 @ 00507e54 ==== 
 * signature: undefined FUN_00507e54(void)
 * body: 00507e54-00507ed7
 */

char * FUN_00507e54(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char cVar8;
  undefined3 uVar10;
  char *pcVar3;
  byte bVar9;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *extraout_ECX;
  int iVar11;
  char *pcVar12;
  undefined2 extraout_var;
  char cVar13;
  char *extraout_EDX;
  byte bVar14;
  char *unaff_EBX;
  int unaff_EBP;
  char *pcVar15;
  char *pcVar16;
  int unaff_EDI;
  char *pcVar17;
  bool bVar18;
  bool bVar19;
  char acStack_30 [8];
  uint uStack_28;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  pcVar7 = (char *)(param_1 + -0x653bffb0 + (int)unaff_EBX * 4);
  bVar14 = (byte)((uint)unaff_EBX >> 8);
  *pcVar7 = *pcVar7 + bVar14;
  cVar8 = (char)((uint)param_2 >> 8);
  *(char *)(param_2 + -100) = *(char *)(param_2 + -100) + cVar8;
  pcVar7 = (char *)(unaff_EDI + (int)unaff_EBX * 4);
  *pcVar7 = *pcVar7 + (char)param_1;
  cVar8 = cVar8 + (char)((uint)param_3 >> 8);
  uStack_18 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar8,(char)param_2));
  piVar1 = (int *)(unaff_EDI + 4);
  pcVar7 = (char *)(unaff_EDI + 0x57dc0054 + param_1 * 2);
  cVar13 = (char)((uint)param_1 >> 8);
  *pcVar7 = *pcVar7 + cVar13;
  uVar10 = (undefined3)((uint)uStack_18 >> 8);
  cVar2 = (char)param_2 + bVar14;
  pcStack_20 = (char *)CONCAT31(uVar10,cVar2);
  *pcStack_20 = *pcStack_20 + cVar8;
  pcStack_20[-0x33ffafa8] = pcStack_20[-0x33ffafa8] + cVar13;
  *pcStack_20 = *pcStack_20 + cVar2;
  uStack_28 = 0x507e94;
  piStack_1c = piVar1;
  uStack_14 = uStack_18;
  iStack_10 = param_2;
  iStack_c = param_2;
  iStack_8 = param_2;
  iStack_4 = param_2;
  uStack_28 = func_0x5f080050(CONCAT31(uVar10,cVar2 + (char)unaff_EBX),param_1,pcStack_20);
  uStack_28 = uStack_28 & 0xffffff67;
  cVar8 = (char)(uStack_28 >> 8) + bVar14;
  pcVar3 = (char *)CONCAT22((short)(uStack_28 >> 0x10),CONCAT11(cVar8,(char)uStack_28));
  pcVar7 = (char *)((int)extraout_EDX * 3 + 0x50);
  cVar2 = (char)extraout_ECX;
  *pcVar7 = *pcVar7 + cVar2;
  pcVar7 = (char *)(unaff_EDI + 0x54 + (int)unaff_EBX * 2);
  bVar9 = (byte)((uint)extraout_ECX >> 8);
  *pcVar7 = *pcVar7 + bVar9;
  *unaff_EBX = *unaff_EBX + (char)((uint)extraout_EDX >> 8);
  *(char *)(unaff_EBP + -0x6a1fffb0) = *(char *)(unaff_EBP + -0x6a1fffb0) + bVar14;
  extraout_ECX[-0x6a] = extraout_ECX[-0x6a] + cVar8;
  extraout_ECX[0xe005097] = extraout_ECX[0xe005097] + (char)uStack_28;
  *extraout_ECX = *extraout_ECX + cVar2;
  *extraout_ECX = *extraout_ECX + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *extraout_ECX = *extraout_ECX + cVar2;
  pcVar4 = (char *)CONCAT22((short)((uint)extraout_ECX >> 0x10),CONCAT11(bVar9 + bVar14,cVar2));
  *pcVar4 = *pcVar4 + cVar2 + CARRY1(bVar9,bVar14);
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)((uint)pcVar4 | 0x5a624154);
  pcVar15 = (char *)((longlong)*(int *)(pcVar4 + 0x41) * 0x69686372);
  pcVar7 = extraout_ECX;
  if ((longlong)(int)pcVar15 != (longlong)*(int *)(pcVar4 + 0x41) * 0x69686372 ||
      pcVar4 == (char *)0x0) {
    while( true ) {
      bVar9 = (byte)unaff_EBX;
      if (pcVar15 == pcVar4 + 0x1c) {
        return (char *)0xffffffff;
      }
      pcVar15 = pcVar15 + 0x1c;
      iVar11 = FUN_004148f8(piVar1);
      if (pcVar15 == (char *)(iVar11 + 0x1c)) {
        return (char *)0xffffffff;
      }
      iVar11 = FUN_004148f8(piVar1);
      if (iVar11 <= (int)pcVar15) {
        return (char *)0xffffffff;
      }
      (**(code **)(*piVar1 + 0xc))(piVar1,-(int)pcVar15,CONCAT22(extraout_var,2),pcVar7);
      iVar11 = FUN_004148dc(piVar1);
      iVar5 = FUN_004148f8(piVar1);
      if (iVar5 < (int)((uint)unaff_EBX & 0xff)) {
        uVar6 = FUN_004148f8(piVar1);
        bVar9 = (byte)uVar6;
      }
      (**(code **)(*piVar1 + 4))(piVar1,acStack_30,bVar9);
      pcVar7 = FUN_00507ed8(acStack_30,(uint)bVar9,(char *)&DAT_0052400c,4);
      unaff_EBX = (char *)0x20;
      if (pcVar7 != (char *)0xffffffff) break;
      pcVar4 = (char *)FUN_004148f8(piVar1);
    }
    pcVar7 = pcVar7 + iVar11;
    (**(code **)(*piVar1 + 0xc))(piVar1,pcVar7,0);
    return pcVar7;
  }
  if (extraout_ECX != (char *)0x0) {
    pcVar15 = extraout_ECX + -1;
    iVar11 = (int)extraout_EDX - (int)pcVar15;
    bVar18 = iVar11 == 0;
    pcVar7 = pcVar4;
    if (pcVar15 <= extraout_EDX && !bVar18) {
LAB_00507ef6:
      do {
        if (iVar11 != 0) {
          iVar11 = iVar11 + -1;
          pcVar16 = pcVar7 + 1;
          bVar18 = *pcVar3 == *pcVar7;
          pcVar7 = pcVar16;
          if (!bVar18) goto LAB_00507ef6;
        }
        if (!bVar18) {
          return (char *)0xffffffff;
        }
        if (pcVar15 == (char *)0x0) goto LAB_00507f0a;
        bVar19 = false;
        pcVar12 = pcVar15;
        pcVar17 = pcVar7;
        pcVar16 = pcVar3;
        do {
          pcVar16 = pcVar16 + 1;
          if (pcVar12 == (char *)0x0) break;
          pcVar12 = pcVar12 + -1;
          bVar19 = *pcVar16 == *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (bVar19);
        bVar18 = false;
        if (bVar19) {
LAB_00507f0a:
          return pcVar7 + (-1 - (int)pcVar4);
        }
      } while( true );
    }
  }
  return (char *)0xffffffff;
}


