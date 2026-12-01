
/* ==== FUN_00408ea8 @ 00408ea8 ==== 
 * signature: undefined __register FUN_00408ea8(byte * param_1, int * param_2)
 * body: 00408ea8-00408ee1
 */

void FUN_00408ea8(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = FUN_004040ac((int)param_1);
  FUN_004043dc(param_2,uVar2);
  pbVar3 = (byte *)*param_2;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    bVar1 = *param_1;
    if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
      bVar1 = bVar1 + 0x20;
    }
    *pbVar3 = bVar1;
    param_1 = param_1 + 1;
    pbVar3 = pbVar3 + 1;
  }
  return;
}


