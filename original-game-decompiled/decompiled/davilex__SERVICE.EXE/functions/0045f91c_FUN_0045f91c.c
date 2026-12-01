
/* ==== FUN_0045f91c @ 0045f91c ==== 
 * signature: undefined FUN_0045f91c(void)
 * body: 0045f91c-0045f96a
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0045f91c(undefined4 param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  undefined3 uVar5;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  char unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  char *unaff_EDI;
  char in_CF;
  
  uVar5 = (undefined3)((uint)param_1 >> 8);
  cVar2 = (char)param_1 + '\'' + in_CF;
  pcVar6 = (char *)CONCAT31(uVar5,cVar2);
  (pcVar6 + 0x46)[(int)unaff_EDI] = (pcVar6 + 0x46)[(int)unaff_EDI] + unaff_BL;
  *pcVar6 = *pcVar6 + unaff_BH;
  uVar3 = CONCAT31(uVar5,cVar2) & 0xffffff35;
  pcVar6 = (char *)(uVar3 + 0x38004129);
  *pcVar6 = *pcVar6 + (char)param_3 + '\x01';
  pcVar6 = (char *)(param_3 + 2);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  iVar4 = (uVar3 ^ 0x27d40046) - 1;
  *unaff_EDI = *unaff_EDI + (char)iVar4;
  puVar1 = (uint *)(unaff_ESI + 0x6b + iVar4 * 2);
  *puVar1 = *puVar1 | (uint)param_2;
  cVar2 = in((short)param_2);
  *unaff_EDI = cVar2;
  cVar2 = (char)iVar4 + '\a';
  UNRECOVERED_JUMPTABLE = (code *)CONCAT31((int3)((uint)iVar4 >> 8),cVar2);
  UNRECOVERED_JUMPTABLE[-10] = (code)((char)UNRECOVERED_JUMPTABLE[-10] + cVar2);
  *(char *)(unaff_ESI + 2) = *(char *)(unaff_ESI + 2) + cVar2;
  *param_2 = *param_2 + cVar2;
  *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)((uint)iVar4 >> 8));
  *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar2);
                    /* WARNING: Could not recover jumptable at 0x0045f969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


