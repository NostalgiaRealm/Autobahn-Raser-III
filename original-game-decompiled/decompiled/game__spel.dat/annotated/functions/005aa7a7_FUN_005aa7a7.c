
/* ==== FUN_005aa7a7 @ 005aa7a7 ==== 
 * signature: uint __thiscall FUN_005aa7a7(void * this, int param_1)
 * body: 005aa7a7-005aa7ce
 */

uint __thiscall FUN_005aa7a7(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,0x10);
    return uVar1;
  }
  return (byte)PTR_DAT_00623134[param_1 * 2] & 0x10;
}


