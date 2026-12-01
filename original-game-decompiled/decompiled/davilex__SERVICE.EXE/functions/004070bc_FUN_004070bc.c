
/* ==== FUN_004070bc @ 004070bc ==== 
 * signature: undefined __register FUN_004070bc(void)
 * body: 004070bc-00407106
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004070bc(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_0050b4dc,local_10c,0x105);
  _DAT_00507110 = FUN_00405f94(local_10c);
  if (_DAT_00507110 == (HMODULE)0x0) {
    _DAT_00507110 = DAT_00507104;
  }
  FUN_00406290((undefined4 *)&DAT_00507100);
  return;
}


