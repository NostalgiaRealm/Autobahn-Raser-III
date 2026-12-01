
/* ==== FUN_00473030 @ 00473030 ==== 
 * signature: undefined FUN_00473030(void)
 * body: 00473030-004730a5
 */

void FUN_00473030(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (DAT_0050b954 != (code *)0x0) {
    (*DAT_0050b954)();
  }
  if ((DAT_005087d0 != 0xffffffff) && (DAT_005087bc != (code *)0x0)) {
    uVar2 = (*DAT_005087bc)();
    DAT_0050b958 = FUN_0040ef9c(uVar2);
    if (((*PTR_DAT_0050a5e8 == '\0') && ((DAT_005087d0 & 2) == 0)) && (DAT_005087d0 != 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *PTR_DAT_0050a5e8 = uVar1;
    return;
  }
  uVar2 = CoInitialize((LPVOID)0x0);
  DAT_0050b958 = FUN_0040ef9c(uVar2);
  return;
}


