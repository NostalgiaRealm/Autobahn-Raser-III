
/* ==== unit_012_initialization @ 0042323c ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0042323c-00423336
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_initialization(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  
  bVar1 = _DAT_00525654 == 0;
  _DAT_00525654 = _DAT_00525654 + -1;
  if (bVar1) {
    FUN_00422d3c();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0052566c);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
    DAT_0052565c = GetStockObject(7);
    DAT_00525660 = GetStockObject(5);
    DAT_00525664 = GetStockObject(0xd);
    DAT_00525668 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    FUN_00422db8();
    DAT_0052569c = FUN_0041b124((int *)&DAT_0041b0fc,'\x01',CONCAT22(extraout_var,0x2c));
    DAT_005256a0 = FUN_0041b124((int *)&DAT_0041b0fc,'\x01',CONCAT22(extraout_var_00,0x10));
    DAT_005256a4 = FUN_0041b124((int *)&DAT_0041b0fc,'\x01',CONCAT22(extraout_var_01,0x10));
    DAT_005256ac = FUN_00422e88((int *)&DAT_00422e78,'\x01',extraout_ECX);
    DAT_00520650 = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX_00);
    DAT_005256a8 = FUN_00412828((int *)&DAT_004109fc,'\x01',extraout_ECX_01);
    FUN_00411d14((int)&DAT_0041a23c,0x41b8a4,0x41b894);
    FUN_00411d14((int)&DAT_0041a364,0x41baac,0x41ba9c);
  }
  return;
}


