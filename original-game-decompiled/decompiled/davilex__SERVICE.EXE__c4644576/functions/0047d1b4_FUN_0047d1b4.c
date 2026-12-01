
/* ==== FUN_0047d1b4 @ 0047d1b4 ==== 
 * signature: undefined FUN_0047d1b4(void)
 * body: 0047d1b4-0047d1df
 */

byte * FUN_0047d1b4(int *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  uVar5 = CONCAT11((char)((ushort)param_2 >> 8),(byte)param_2 | unaff_ESI[(int)param_1 * 2 + 0x69]);
  uVar2 = in(uVar5);
  *unaff_EDI = uVar2;
  out(*unaff_ESI,uVar5);
  out(*(undefined2 *)(unaff_ESI + 1),uVar5);
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pbVar4 = (byte *)((int)param_1 + *param_1);
  bVar1 = *pbVar4;
  bVar3 = (byte)pbVar4;
  *pbVar4 = *pbVar4 + bVar3;
  *pbVar4 = *pbVar4 + bVar3 + CARRY1(bVar1,bVar3);
  *pbVar4 = *pbVar4 + bVar3;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar3;
  *pbVar4 = *pbVar4 + bVar3 + CARRY1(bVar1,bVar3);
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar3;
  *pbVar4 = *pbVar4 + bVar3 + CARRY1(bVar1,bVar3);
  *pbVar4 = *pbVar4 | bVar3;
  *pbVar4 = *pbVar4 + bVar3;
  if (pbVar4 != (byte *)0x0) {
    return pbVar4;
  }
  return &DAT_0047d1f4;
}


