
/* ==== FUN_005aa0ff @ 005aa0ff ==== 
 * signature: uint __stdcall FUN_005aa0ff(void)
 * body: 005aa0ff-005aa136
 */

uint FUN_005aa0ff(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_00622fc0;
  if (DAT_00622fc0 != 0xffffffff) {
    DAT_00622fc0 = 0xffffffff;
    return uVar1 & 0xff;
  }
  uVar1 = FUN_005aa02e();
  if (uVar1 != 0xffffffff) {
    uVar2 = FUN_005b34dd((byte)uVar1);
    if (uVar2 != 0xffffffff) {
      return uVar1;
    }
  }
  return 0xffffffff;
}


