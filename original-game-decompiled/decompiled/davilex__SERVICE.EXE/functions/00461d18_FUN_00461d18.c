
/* ==== FUN_00461d18 @ 00461d18 ==== 
 * signature: undefined FUN_00461d18(void)
 * body: 00461d18-00461e17
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00461d18(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar6;
  undefined2 uVar7;
  char *pcVar4;
  int iVar5;
  char cVar8;
  undefined4 *puVar9;
  char cVar11;
  char *pcVar10;
  char cVar12;
  int unaff_EBX;
  int iVar13;
  int unaff_EBP;
  char *pcVar14;
  int unaff_ESI;
  int *piVar15;
  int iVar16;
  int unaff_EDI;
  undefined2 in_SS;
  char in_CF;
  undefined4 in_stack_00000000;
  
  cVar2 = (char)param_1 + '\'' + in_CF;
  puVar9 = (undefined4 *)(param_3 + 1);
  uVar7 = (undefined2)((uint)param_1 >> 0x10);
  cVar3 = (char)((uint)puVar9 >> 8);
  cVar6 = (char)((uint)param_1 >> 8) + cVar3;
  pcVar10 = (char *)CONCAT22(uVar7,CONCAT11(cVar6,cVar2));
  cVar8 = (char)((uint)unaff_EBX >> 8);
  (&stack0x00000046)[(int)puVar9 * 2] = (&stack0x00000046)[(int)puVar9 * 2] + cVar8;
  cVar12 = (char)unaff_EBX;
  *pcVar10 = *pcVar10 + cVar12;
  *puVar9 = in_stack_00000000;
  *(undefined2 *)(unaff_ESI + 0x46) = in_SS;
  pcVar10[0x57] = pcVar10[0x57] + cVar3;
  pcVar10[-0x70] = pcVar10[-0x70] + (char)param_2;
  cVar11 = (char)((uint)param_2 >> 8);
  cVar2 = cVar2 + cVar11;
  pcVar4 = (char *)CONCAT31((int3)((uint)pcVar10 >> 8),cVar2);
  pcVar10 = (char *)(unaff_EDI + (param_3 + 3) * 4);
  *pcVar10 = *pcVar10 + cVar6;
  pcVar10 = (char *)(unaff_EDI + (param_3 + 4) * 4);
  *pcVar10 = *pcVar10 + (char)((uint)(param_3 + 4) >> 8);
  iVar5 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + cVar8);
  cVar8 = (char)param_3 + '\x06';
  pcVar10 = (char *)(iVar5 + (int)pcVar4 * 4);
  *pcVar10 = *pcVar10 + cVar2;
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4[-0x13ffb97e] = pcVar4[-0x13ffb97e] + cVar11;
  pcVar14 = (char *)(unaff_EBP + -2);
  cVar6 = cVar6 + cVar12;
  cVar3 = cVar2 + cVar6;
  pcVar4 = (char *)CONCAT31((int3)(CONCAT22(uVar7,CONCAT11(cVar6,cVar2)) >> 8),cVar3);
  pcVar4[iVar5 * 2] = pcVar4[iVar5 * 2] + cVar8;
  *pcVar4 = *pcVar4 + cVar3;
  *(int *)(unaff_ESI + 7) = *(int *)(unaff_ESI + 7) + -0x40;
  pcVar10 = (char *)(unaff_EBX + (int)pcVar4 * 4);
  *pcVar10 = *pcVar10 + cVar6;
  pcVar4[-0x7d] = pcVar4[-0x7d] + cVar8;
  pcVar10 = (char *)(unaff_EBX + 0x46 + (int)pcVar4 * 4);
  *pcVar10 = *pcVar10 + cVar6;
  pcVar4[-0x5fffb97d] = pcVar4[-0x5fffb97d] + cVar12;
  piVar15 = (int *)(unaff_ESI + 0xb);
  *piVar15 = *piVar15 + -0x2c;
  *piVar15 = *piVar15 + 0x50;
  pcVar10 = (char *)(CONCAT31((int3)(CONCAT22(uVar7,CONCAT11(cVar6 + cVar8,cVar3)) >> 8),
                              cVar3 + cVar11) + 0x55);
  *pcVar10 = *pcVar10 + cVar11;
  iVar16 = unaff_ESI + 0xe;
  *(int *)(unaff_ESI + 0xf) = *(int *)(unaff_ESI + 0xf) + -0x10;
  cVar8 = (char)((uint)iVar16 >> 8);
  iVar5 = CONCAT31((int3)((uint)(unaff_EDI + -2) >> 8),(char)(unaff_EDI + -2) + cVar12 + cVar8) + 1;
  pcVar10 = (char *)(unaff_ESI + -0x7937ffa8 + iVar5 * 4);
  cVar3 = (char)((uint)iVar5 >> 8);
  *pcVar10 = *pcVar10 + cVar3;
  LOCK();
  cVar2 = *(char *)(unaff_ESI + 0x13);
  *(char *)(unaff_ESI + 0x13) = (char)iVar5 + cVar8;
  UNLOCK();
  cVar2 = cVar2 + 'Z';
  iVar5 = CONCAT31((int3)((uint)iVar5 >> 8),cVar2);
  cVar6 = (char)pcVar14;
  (&stack0x5e940026)[unaff_EBX * 2] = (&stack0x5e940026)[unaff_EBX * 2] + cVar6;
  *(char *)(iVar5 + 0x5d) = *(char *)(iVar5 + 0x5d) + cVar6;
  *(char *)(iVar5 + -0x2bffb9a0) = *(char *)(iVar5 + -0x2bffb9a0) + cVar8;
  *(char *)(iVar5 + -0x78) = *(char *)(iVar5 + -0x78) + cVar2;
  pcVar10 = (char *)(unaff_ESI + 0x18 + (int)pcVar14 * 2);
  *pcVar10 = *pcVar10 + cVar12;
  pcVar10 = (char *)(unaff_EBP + 0x44 + iVar16 * 2);
  cVar2 = (char)((uint)pcVar14 >> 8);
  *pcVar10 = *pcVar10 + cVar2;
  pcVar10 = (char *)(unaff_ESI + 0x5f + iVar16 * 2);
  *pcVar10 = *pcVar10 + cVar3;
  *(char *)(iVar5 + 0x5f) = *(char *)(iVar5 + 0x5f) + cVar2;
  *pcVar14 = *pcVar14 + cVar6;
  lVar1 = (longlong)*(int *)(unaff_EBP + 0x6a) * -0xf3f749c;
  iVar13 = (int)lVar1;
  iVar5 = (iVar5 + -0x9070046) - (uint)(iVar13 != lVar1);
  *(int *)(iVar13 + -4) = iVar13;
  pcVar10 = (char *)(unaff_ESI + 0x10);
  pcVar14[iVar5 + 0x46] = pcVar14[iVar5 + 0x46] + cVar12 + '\x02';
  *pcVar10 = *pcVar10 + (char)((uint)iVar5 >> 8);
  *pcVar10 = *pcVar10 + (char)iVar5;
  cVar2 = (char)iVar5 + (char)pcVar10;
  pcVar10 = (char *)CONCAT31((int3)((uint)iVar5 >> 8),cVar2);
  *pcVar10 = *pcVar10 + cVar2;
                    /* WARNING: Could not recover jumptable at 0x00461e11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_EDI + 0x10044 + (int)pcVar10 * 4))();
  return;
}


