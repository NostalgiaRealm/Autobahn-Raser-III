
/* ==== FUN_00541569 @ 00541569 ==== 
 * signature: undefined __fastcall FUN_00541569(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 00541569-0054156b
 */

void __fastcall FUN_00541569(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  undefined4 in_EAX;
  int iVar8;
  byte bVar9;
  byte in_CF;
  byte in_AF;
  
  bVar7 = (byte)in_EAX;
  out(param_2,bVar7);
  bVar6 = 0x99 < bVar7 | in_CF;
  iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),
                   bVar7 + (9 < (bVar7 & 0xf) | in_AF) * '\x06' + bVar6 * '`');
  pbVar1 = (byte *)(iVar8 * 2 + 0x48);
  bVar7 = *pbVar1;
  bVar9 = (byte)param_2;
  bVar3 = *pbVar1;
  *pbVar1 = bVar3 + bVar9 + bVar6;
  pcVar2 = (char *)(iVar8 * 2 + -0x23);
  *pcVar2 = *pcVar2 + bVar9 + (CARRY1(bVar7,bVar9) || CARRY1(bVar3 + bVar9,bVar6));
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  *param_1 = *param_3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  return;
}


