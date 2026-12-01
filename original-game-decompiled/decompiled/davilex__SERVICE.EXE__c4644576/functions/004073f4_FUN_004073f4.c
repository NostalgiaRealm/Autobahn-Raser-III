
/* ==== FUN_004073f4 @ 004073f4 ==== 
 * signature: undefined __register FUN_004073f4(undefined4 param_1)
 * body: 004073f4-00407425
 */

void FUN_004073f4(undefined4 param_1)

{
  undefined *puVar1;
  
  DAT_0052010c = GetModuleHandleA((LPCSTR)0x0);
  puVar1 = &DAT_00520108;
  DAT_00520110 = 0;
  DAT_00520114 = 0;
  DAT_005254dc = DAT_0052010c;
  FUN_004073a8();
  FUN_00403c5c(param_1,(int)puVar1);
  return;
}


