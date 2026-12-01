
/* ==== FUN_00402d08 @ 00402d08 ==== 
 * signature: undefined __register FUN_00402d08(byte * param_1, byte * param_2)
 * body: 00402d08-00402d2e
 */

void FUN_00402d08(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  
  bVar1 = *param_1;
  bVar2 = *param_2;
  bVar4 = bVar1 + bVar2;
  if (CARRY1(bVar1,bVar2)) {
    bVar2 = bVar2 - (bVar4 + 1);
    bVar4 = 0xff;
  }
  *param_1 = bVar4;
  pbVar5 = param_1 + bVar1 + 1;
  for (uVar3 = (uint)bVar2; param_2 = param_2 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar5 = *param_2;
    pbVar5 = pbVar5 + 1;
  }
  return;
}


