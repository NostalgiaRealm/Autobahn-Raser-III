
/* ==== FUN_005a8a57 @ 005a8a57 ==== 
 * signature: int __thiscall FUN_005a8a57(void * this, byte * param_1)
 * body: 005a8a57-005a8ae1
 */

int __thiscall FUN_005a8a57(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  while( true ) {
    if (DAT_00623128 < 2) {
      uVar1 = (byte)PTR_DAT_00623134[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_00623134;
    }
    else {
      puVar6 = (undefined1 *)0x8;
      uVar1 = FUN_005abff4(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_00623128 < 2) {
      uVar2 = (byte)PTR_DAT_00623134[uVar4 * 2] & 4;
    }
    else {
      puVar6 = &DAT_00000004;
      uVar2 = FUN_005abff4(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}


