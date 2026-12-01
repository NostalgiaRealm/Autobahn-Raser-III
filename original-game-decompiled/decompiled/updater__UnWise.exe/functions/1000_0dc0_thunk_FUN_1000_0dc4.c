
/* ==== thunk_FUN_1000_0dc4 @ 1000:0dc0 ==== 
 * signature: undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte * param_1)
 * body: 1000:0dc0-1000:0dc2
 * thunk to: FUN_1000_0dc4
 */

undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}


