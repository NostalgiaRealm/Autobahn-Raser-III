
/* ==== FUN_0047cec0 @ 0047cec0 ==== 
 * signature: undefined FUN_0047cec0(void)
 * body: 0047cec0-0047cede
 */

void FUN_0047cec0(uint *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  uint unaff_EDI;
  int *piVar6;
  
  uVar4 = (uint)param_1 | *param_1;
  cVar3 = (char)uVar4;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)(uVar4 >> 8) + cVar3,cVar3));
  cVar3 = cVar3 + *pcVar5;
  piVar6 = (int *)CONCAT31((int3)((uint)pcVar5 >> 8),cVar3);
  *(char *)piVar6 = (char)*piVar6 + cVar3;
  DAT_656e6150 = DAT_656e6150 + cVar3;
  uVar1 = in(param_2);
  *(undefined1 *)(unaff_EDI | 0x47) = uVar1;
  *piVar6 = (int)(*piVar6 + (int)piVar6);
  uVar1 = in(param_2);
  ((undefined1 *)(unaff_EDI | 0x47))[1] = uVar1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)((char *)((int)piVar6 + 0x65766542));
  return;
}


