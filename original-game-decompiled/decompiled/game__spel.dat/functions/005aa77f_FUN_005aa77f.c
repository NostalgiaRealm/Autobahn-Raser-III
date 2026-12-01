
/* ==== FUN_005aa77f @ 005aa77f ==== 
 * signature: uint __thiscall FUN_005aa77f(void * this, int param_1)
 * body: 005aa77f-005aa7a6
 */

uint __thiscall FUN_005aa77f(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_00623134[param_1 * 2] & 8;
}


