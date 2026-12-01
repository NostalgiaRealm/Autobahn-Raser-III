
/* ==== FUN_00405438 @ 00405438 ==== 
 * signature: undefined __register FUN_00405438(undefined4 param_1)
 * body: 00405438-00405469
 */

void FUN_00405438(undefined4 param_1)

{
  undefined *puVar1;
  
  DAT_0041009c = GetModuleHandleA((LPCSTR)0x0);
  puVar1 = &DAT_00410098;
  DAT_004100a0 = 0;
  DAT_004100a4 = 0;
  DAT_004114d4 = DAT_0041009c;
  FUN_004053ec();
  FUN_00403138(param_1,(int)puVar1);
  return;
}


