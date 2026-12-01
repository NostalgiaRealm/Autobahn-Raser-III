
/* ==== FUN_00407108 @ 00407108 ==== 
 * signature: undefined __register FUN_00407108(undefined4 param_1)
 * body: 00407108-00407139
 */

void FUN_00407108(undefined4 param_1)

{
  undefined *puVar1;
  
  DAT_00507104 = GetModuleHandleA((LPCSTR)0x0);
  puVar1 = &DAT_00507100;
  DAT_00507108 = 0;
  DAT_0050710c = 0;
  DAT_0050b4dc = DAT_00507104;
  FUN_004070bc();
  FUN_00403bf4(param_1,(int)puVar1);
  return;
}


