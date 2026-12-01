
/* ==== FUN_005aa896 @ 005aa896 ==== 
 * signature: undefined4 __thiscall FUN_005aa896(void * this, int param_1)
 * body: 005aa896-005aa8d2
 */

undefined4 __thiscall FUN_005aa896(void *this,int param_1)

{
  uint uVar1;
  
  if (DAT_00623128 < 2) {
    uVar1 = *(ushort *)(PTR_DAT_00623134 + param_1 * 2) & 0x103;
  }
  else {
    uVar1 = FUN_005abff4(this,param_1,0x103);
  }
  if ((uVar1 == 0) && (param_1 != 0x5f)) {
    return 0;
  }
  return 1;
}


