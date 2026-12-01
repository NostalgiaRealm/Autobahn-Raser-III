
/* ==== FUN_005a8f28 @ 005a8f28 ==== 
 * signature: float10 __thiscall FUN_005a8f28(undefined * param_1, byte * param_2)
 * body: 005a8f28-005a8f74
 */

float10 __thiscall FUN_005a8f28(undefined *param_1,byte *param_2)

{
  uint uVar1;
  byte *this;
  undefined *puVar2;
  
  while( true ) {
    if (DAT_00623128 < 2) {
      uVar1 = (byte)PTR_DAT_00623134[(uint)*param_2 * 2] & 8;
      param_1 = PTR_DAT_00623134;
    }
    else {
      puVar2 = (undefined *)0x8;
      uVar1 = FUN_005abff4(param_1,(uint)*param_2,8);
      param_1 = puVar2;
    }
    if (uVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  this = param_2;
  _strlen((char *)param_2);
  puVar2 = FUN_005b1076(this,param_2);
  return (float10)*(double *)(puVar2 + 0x10);
}


