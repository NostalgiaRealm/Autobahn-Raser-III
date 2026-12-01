
/* ==== FUN_0042cbd0 @ 0042cbd0 ==== 
 * signature: undefined FUN_0042cbd0(void)
 * body: 0042cbd0-0042cbe1
 */

void FUN_0042cbd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  char unaff_BL;
  char *unaff_EDI;
  char in_CF;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\'' + in_CF);
  *unaff_EDI = *unaff_EDI + unaff_BL;
  *pcVar2 = *pcVar2 + (char)param_2;
  (&stack0x00000000)[(param_3 + 3) * 8] =
       (&stack0x00000000)[(param_3 + 3) * 8] + (char)((uint)param_2 >> 8);
  *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(pcVar2,(char)param_2,param_3 + 4);
  return;
}


