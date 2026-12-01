
/* ==== FUN_005aa859 @ 005aa859 ==== 
 * signature: uint __thiscall FUN_005aa859(void * this, int param_1)
 * body: 005aa859-005aa880
 */

uint __thiscall FUN_005aa859(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,0x20);
    return uVar1;
  }
  return (byte)PTR_DAT_00623134[param_1 * 2] & 0x20;
}


