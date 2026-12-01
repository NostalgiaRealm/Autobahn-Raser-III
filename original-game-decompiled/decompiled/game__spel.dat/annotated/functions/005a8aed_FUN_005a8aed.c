
/* ==== FUN_005a8aed @ 005a8aed ==== 
 * signature: undefined8 __thiscall FUN_005a8aed(void * this, byte * param_1)
 * body: 005a8aed-005a8ba6
 */

undefined8 __thiscall FUN_005a8aed(void *this,byte *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  longlong lVar9;
  undefined *puVar10;
  
  while( true ) {
    if (DAT_00623128 < 2) {
      uVar2 = (byte)PTR_DAT_00623134[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_00623134;
    }
    else {
      puVar10 = (undefined *)0x8;
      uVar2 = FUN_005abff4(this,(uint)*param_1,8);
      this = puVar10;
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar7 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar6 = uVar2, uVar2 == 0x2b)) {
    uVar6 = (uint)*pbVar7;
    pbVar7 = param_1 + 2;
  }
  uVar5 = 0;
  uVar1 = ZEXT48(this);
  while( true ) {
    iVar4 = (int)(uVar1 >> 0x20);
    if (DAT_00623128 < 2) {
      uVar3 = (byte)PTR_DAT_00623134[uVar6 * 2] & 4;
    }
    else {
      uVar3 = FUN_005abff4((void *)uVar1,uVar6,4);
    }
    if (uVar3 == 0) break;
    lVar9 = __allmul(uVar5,iVar4,10,0);
    uVar1 = lVar9 + (int)(uVar6 - 0x30);
    uVar5 = (uint)uVar1;
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  }
  if (uVar2 == 0x2d) {
    bVar8 = uVar5 != 0;
    uVar5 = -uVar5;
    iVar4 = -(iVar4 + (uint)bVar8);
  }
  return CONCAT44(iVar4,uVar5);
}


