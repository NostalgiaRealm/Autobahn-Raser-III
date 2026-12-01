
/* ==== FUN_0047e89c @ 0047e89c ==== 
 * signature: undefined __register FUN_0047e89c(void)
 * body: 0047e89c-0047e8e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047e89c(void)

{
  DWORD DVar1;
  
  if (DAT_00509500 != 0) {
    DVar1 = GetTickCount();
    if (DAT_00509504 < DVar1 - _DAT_00509508) {
      KillTimer((HWND)0x0,(uint)DAT_00509500);
      DAT_00509500 = 0;
      _DAT_00509508 = 0;
      FUN_0044c028(*(int *)PTR_DAT_0050aa5c,0);
    }
  }
  return;
}


