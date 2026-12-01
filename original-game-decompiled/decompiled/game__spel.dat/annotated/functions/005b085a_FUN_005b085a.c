
/* ==== FUN_005b085a @ 005b085a ==== 
 * signature: uint __thiscall FUN_005b085a(void * this, uint param_1)
 * body: 005b085a-005b0890
 */

uint __thiscall FUN_005b085a(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_00623128 < 2) {
    uVar1 = (byte)PTR_DAT_00623134[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_005abff4(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


