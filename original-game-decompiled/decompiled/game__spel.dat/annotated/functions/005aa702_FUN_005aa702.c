
/* ==== FUN_005aa702 @ 005aa702 ==== 
 * signature: uint __thiscall FUN_005aa702(void * this, int param_1)
 * body: 005aa702-005aa729
 */

uint __thiscall FUN_005aa702(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,2);
    return uVar1;
  }
  return (byte)PTR_DAT_00623134[param_1 * 2] & 2;
}


