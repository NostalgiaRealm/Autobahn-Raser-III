
/* ==== FUN_004073a8 @ 004073a8 ==== 
 * signature: undefined __register FUN_004073a8(void)
 * body: 004073a8-004073f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004073a8(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_005254dc,local_10c,0x105);
  _DAT_00520118 = FUN_00406264(local_10c);
  if (_DAT_00520118 == (HMODULE)0x0) {
    _DAT_00520118 = DAT_0052010c;
  }
  FUN_0040657c((undefined4 *)&DAT_00520108);
  return;
}


