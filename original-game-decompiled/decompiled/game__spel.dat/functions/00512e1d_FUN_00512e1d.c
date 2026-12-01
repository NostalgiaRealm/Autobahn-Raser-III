
/* ==== FUN_00512e1d @ 00512e1d ==== 
 * signature: undefined4 __fastcall FUN_00512e1d(int param_1)
 * body: 00512e1d-00512e7d
 */

undefined4 __fastcall FUN_00512e1d(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_EAX;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  uVar1 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  pbVar3 = *(byte **)(*(int *)(in_EAX + 0x10) + 4);
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = &DAT_005c9368;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 8);
  uVar5 = uVar2;
  if (uVar1 <= uVar2) {
    uVar5 = uVar1;
  }
  bVar7 = false;
  uVar4 = 0;
  bVar8 = true;
  pbVar6 = *(byte **)(*(int *)(param_1 + 0x10) + 4);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar7 = *pbVar6 < *pbVar3;
    bVar8 = *pbVar6 == *pbVar3;
    pbVar6 = pbVar6 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar8);
  if (!bVar8) {
    uVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (uVar4 == 0) {
    if (uVar2 < uVar1) {
      return 0xffffff00;
    }
    uVar4 = (uint)(uVar2 != uVar1);
  }
  return CONCAT31((int3)(uVar4 >> 8),uVar4 == 0);
}


