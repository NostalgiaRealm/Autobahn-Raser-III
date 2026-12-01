
/* ==== FUN_005a7981 @ 005a7981 ==== 
 * signature: undefined __fastcall FUN_005a7981(void * param_1, int param_2, undefined4 * param_3)
 * body: 005a7981-005a7983
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005a79fe) overlaps instruction at (ram,0x005a79fd)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_005a7981(void *param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char *in_EAX;
  byte *pbVar3;
  char *pcVar4;
  char cVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  bool bVar11;
  char in_AF;
  bool in_SF;
  bool bVar12;
  byte bVar5;
  undefined2 uVar6;
  
  puVar1 = unaff_EDI + 1;
  *unaff_EDI = *unaff_ESI;
  cVar2 = (char)in_EAX;
  if (!in_SF) {
    *in_EAX = *in_EAX + cVar2;
                    /* WARNING: Could not recover jumptable at 0x005a79e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_005a78c7::switchdataD_005a79f0)[param_2])();
    return;
  }
  pcVar4 = (char *)((int)param_1 + (int)puVar1 * 2 + 0x79b4005a);
  cVar8 = (char)((uint)param_1 >> 8);
  *pcVar4 = *pcVar4 + cVar8;
  pcVar4 = (char *)((int)param_1 + (int)puVar1 * 2 + 0x79c4005a);
  cVar10 = (char)((uint)unaff_EBX >> 8);
  *pcVar4 = *pcVar4 + cVar10;
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  cVar7 = (char)param_1;
  bVar5 = (char)((uint)in_EAX >> 8) + cVar7;
  pbVar3 = (byte *)CONCAT22(uVar6,CONCAT11(bVar5,cVar2));
  bVar9 = (byte)unaff_EBX;
  if ((char)bVar5 < '\0') {
    bVar11 = CARRY1(bVar5,(byte)param_3);
    bVar5 = bVar5 + (byte)param_3;
    pbVar3 = (byte *)CONCAT22(uVar6,CONCAT11(bVar5,cVar2));
    bVar12 = false;
    if ((char)bVar5 < '\0') {
      cVar10 = cVar10 + bVar5;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar10,bVar9));
      if (cVar10 < '\0') {
        *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + cVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((POPCOUNT(cVar10) & 1U) == 0) {
        return;
      }
      goto code_r0x005a79ff;
    }
  }
  else {
    if ((POPCOUNT(bVar5) & 1U) == 0) {
      *param_3 = puVar1;
      FUN_005ad7f8(param_1);
      return;
    }
    bVar11 = CARRY1(*pbVar3,bVar9);
    *pbVar3 = *pbVar3 + bVar9;
    bVar12 = (char)*pbVar3 < '\0';
    bVar5 = *pbVar3;
  }
  if ((POPCOUNT(bVar5) & 1U) == 0) {
    pcVar4 = (char *)CONCAT22((short)((uint)pbVar3 >> 0x10),
                              CONCAT11(bVar12 << 7 | (bVar5 == 0) << 6 | in_AF << 4 | 6U | bVar11,
                                       (char)pbVar3));
    *pcVar4 = *pcVar4 + (char)pbVar3;
    return;
  }
  pcVar4 = (char *)((int)param_3 + (int)puVar1 * 2);
  *pcVar4 = *pcVar4 + cVar8;
code_r0x005a79ff:
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + cVar7;
  return;
}


