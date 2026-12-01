
/* ==== FUN_0043bcd4 @ 0043bcd4 ==== 
 * signature: undefined FUN_0043bcd4(void)
 * body: 0043bcd4-0043bd05
 */

void FUN_0043bcd4(undefined4 param_1,char param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar4;
  undefined3 uVar5;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_ES;
  char in_CF;
  undefined4 in_stack_00000000;
  char *pcVar3;
  
  uVar5 = (undefined3)((uint)param_1 >> 8);
  cVar2 = (char)param_1 + '\'' + in_CF;
  pcVar3 = (char *)CONCAT31(uVar5,cVar2);
  pcVar1 = (char *)(unaff_ESI + 0x41 + (param_3 + 1) * 4);
  *pcVar1 = *pcVar1 + cVar2;
  *pcVar3 = *pcVar3 + param_2;
  *pcVar3 = *pcVar3 + (char)unaff_EBX;
  *(undefined4 *)(param_3 + 2) = in_stack_00000000;
  pcVar1 = (char *)(unaff_EDI + (param_3 + 2) * 4);
  cVar4 = (char)((uint)param_1 >> 8);
  *pcVar1 = *pcVar1 + cVar4;
  pcVar3[-0x70] = pcVar3[-0x70] + (char)in_ES;
  pcVar3 = (char *)CONCAT31(uVar5,cVar2 + (char)((ushort)in_ES >> 8));
  pcVar1 = (char *)(unaff_EDI + (param_3 + 5) * 4);
  *pcVar1 = *pcVar1 + cVar4;
  pcVar1 = (char *)(unaff_EDI + (param_3 + 6) * 4);
  *pcVar1 = *pcVar1 + (char)((uint)(param_3 + 6) >> 8);
  pcVar1 = (char *)(param_3 + 8 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)(unaff_EBX + 1);
  *pcVar3 = *pcVar3 + (char)in_ES + (char)((uint)(unaff_EBX + 1) >> 8);
  return;
}


