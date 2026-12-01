
/* ==== FUN_1008_3edc @ 1008:3edc ==== 
 * signature: uint __cdecl16far FUN_1008_3edc(byte * param_1, byte * param_2, uint param_3)
 * body: 1008:3edc-1008:3f36
 */

uint __cdecl16far FUN_1008_3edc(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    pbVar7 = (byte *)param_2;
    iVar3 = (int)((ulong)param_1 >> 0x10);
    pbVar6 = (byte *)param_1;
    uVar4 = ~(uint)pbVar7;
    uVar4 = ((param_3 - 1) - uVar4 & -(uint)(param_3 - 1 < uVar4)) + uVar4;
    uVar5 = ~(uint)pbVar6;
    uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
    bVar9 = param_3 < uVar4;
    param_3 = param_3 - uVar4;
    bVar10 = param_3 == 0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar9 = *pbVar1 < *pbVar2;
      bVar10 = *pbVar1 == *pbVar2;
    } while (bVar10);
    param_2 = (byte *)CONCAT22(iVar8,pbVar7);
    if (!bVar10) {
      return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (param_3 == 0) {
      return uVar4;
    }
    if (pbVar6 == (byte *)0x0) {
      iVar3 = iVar3 + 0x68;
    }
    param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    if (pbVar7 == (byte *)0x0) {
      param_2 = (byte *)((ulong)(iVar8 + 0x68) << 0x10);
      param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    }
  } while( true );
}


