
/* ==== FUN_004eed79 @ 004eed79 ==== 
 * signature: undefined __fastcall FUN_004eed79(undefined4 param_1, int * param_2)
 * body: 004eed79-004eed7b
 */

void __fastcall FUN_004eed79(undefined4 param_1,int *param_2)

{
  undefined3 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 in_EAX;
  int *piVar5;
  int unaff_EBX;
  
  in((short)param_2);
  uVar1 = (undefined3)((uint)in_EAX >> 8);
  cVar4 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x14) = *(char *)(unaff_EBX + -0x14) + cVar4;
  piVar5 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),
                           CONCAT11(cVar4 + (char)((uint)unaff_EBX >> 8),(char)param_1));
  cVar4 = in((short)param_2);
  *(char *)CONCAT31(uVar1,cVar4) = *(char *)CONCAT31(uVar1,cVar4) + cVar4;
  cVar4 = cVar4 + (char)*param_2 + (char)*piVar5 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*piVar5;
  iVar2 = CONCAT31(uVar1,cVar4);
  *piVar5 = *piVar5 + iVar2;
  *piVar5 = *piVar5 + iVar2;
  *param_2 = *param_2 + iVar2;
  cVar4 = cVar4 + (char)*param_2 + (char)*piVar5;
  pcVar3 = (char *)CONCAT31(uVar1,cVar4);
  *(int *)(pcVar3 + 0x6be890) = *(int *)(pcVar3 + 0x6be890) + (int)param_2;
  *pcVar3 = *pcVar3 + cVar4;
  DAT_007a6554 = 1;
  return;
}


