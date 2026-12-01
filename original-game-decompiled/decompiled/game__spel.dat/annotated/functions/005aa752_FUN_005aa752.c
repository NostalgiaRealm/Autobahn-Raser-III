
/* ==== FUN_005aa752 @ 005aa752 ==== 
 * signature: uint __thiscall FUN_005aa752(void * this, int param_1)
 * body: 005aa752-005aa77e
 */

uint __thiscall FUN_005aa752(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,0x80);
    return uVar1;
  }
  return (byte)PTR_DAT_00623134[param_1 * 2] & 0x80;
}


