
/* ==== FUN_00445424 @ 00445424 ==== 
 * signature: bool __register FUN_00445424(void)
 * body: 00445424-0044545b
 */

bool FUN_00445424(void)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (DAT_0050b7bc == 0) {
    FUN_004451d0();
  }
  if ((DAT_0050b7bc != 0) && (DAT_0050b7bc != -1)) {
    iVar1 = (*DAT_0050b7c8)();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


