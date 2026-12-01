
/* ==== FUN_0051273e @ 0051273e ==== 
 * signature: undefined __fastcall FUN_0051273e(undefined4 param_1, char param_2)
 * body: 0051273e-0051273f
 */

void __fastcall FUN_0051273e(undefined4 param_1,char param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  char cVar3;
  int iVar2;
  char unaff_BL;
  char unaff_BH;
  char *unaff_EDI;
  
  cVar3 = (char)((uint)param_1 >> 8);
  unaff_EDI[-0x51ffaeda] = unaff_EDI[-0x51ffaeda] + unaff_BL;
  iVar2 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar3 + unaff_BH,(char)param_1));
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) - *unaff_EDI,(char)in_EAX)) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + param_2 + cVar3;
                    /* WARNING: Could not recover jumptable at 0x00512766. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00512818)[*(int *)(iVar2 + 8)])(iVar2,param_1,param_1,param_1);
  return;
}


