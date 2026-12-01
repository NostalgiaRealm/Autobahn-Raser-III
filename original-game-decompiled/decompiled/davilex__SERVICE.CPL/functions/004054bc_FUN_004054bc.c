
/* ==== FUN_004054bc @ 004054bc ==== 
 * signature: undefined __register FUN_004054bc(void)
 * body: 004054bc-00405506
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004054bc(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_0040e4d4,local_10c,0x105);
  _DAT_0040d0b0 = FUN_0040441c(local_10c);
  if (_DAT_0040d0b0 == (HMODULE)0x0) {
    _DAT_0040d0b0 = DAT_0040d0a4;
  }
  FUN_00404704((undefined4 *)&DAT_0040d0a0);
  return;
}


