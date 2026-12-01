
/* ==== FUN_004053ec @ 004053ec ==== 
 * signature: undefined __register FUN_004053ec(void)
 * body: 004053ec-00405436
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004053ec(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_004114d4,local_10c,0x105);
  _DAT_004100a8 = FUN_004043e4(local_10c);
  if (_DAT_004100a8 == (HMODULE)0x0) {
    _DAT_004100a8 = DAT_0041009c;
  }
  FUN_004046b8((undefined4 *)&DAT_00410098);
  return;
}


