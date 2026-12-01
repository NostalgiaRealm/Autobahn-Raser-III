
/* ==== FUN_1000_106a @ 1000:106a ==== 
 * signature: uint __cdecl16near FUN_1000_106a(byte * param_1, byte * param_2, int param_3)
 * body: 1000:106a-1000:10c1
 */

uint __cdecl16near FUN_1000_106a(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar4 = (byte *)param_1;
  pbVar5 = (byte *)param_2;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar2 = *pbVar4;
      bVar1 = *pbVar5;
      if ((bVar2 == 0) || (bVar1 == 0)) break;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        bVar2 = bVar2 + 0x20;
      }
      if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
        bVar1 = bVar1 + 0x20;
      }
      bVar6 = bVar2 < bVar1;
      if (bVar2 != bVar1) goto LAB_1000_10b0;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar3 = 0;
    bVar6 = bVar2 < bVar1;
    if (bVar2 != bVar1) {
LAB_1000_10b0:
      uVar3 = 0;
      if (!bVar6) {
        uVar3 = 0xfffe;
      }
      uVar3 = ~uVar3;
    }
  }
  return uVar3;
}


