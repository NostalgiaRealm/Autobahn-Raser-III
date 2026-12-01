
/* ==== unit_012_initialization @ 0042305c ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0042305c-00423156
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
  bool bVar1;
  
  bVar1 = _DAT_0050b638 == 0;
  _DAT_0050b638 = _DAT_0050b638 + -1;
  if (bVar1) {
    FUN_00422b5c();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0050b650);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0050b668);
    DAT_0050b640 = GetStockObject(7);
    DAT_0050b644 = GetStockObject(5);
    DAT_0050b648 = GetStockObject(0xd);
    DAT_0050b64c = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    FUN_00422bd8();
    DAT_0050b680 = FUN_0041aab8(&UNK_0041aa90,1,CONCAT22(extraout_var,0x2c));
    DAT_0050b684 = FUN_0041aab8(&UNK_0041aa90,1,CONCAT22(extraout_var_00,0x10));
    DAT_0050b688 = FUN_0041aab8(&UNK_0041aa90,1,CONCAT22(extraout_var_01,0x10));
    DAT_0050b690 = FUN_00422ca8(&UNK_00422c98,1);
    DAT_0050763c = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX);
    DAT_0050b68c = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX_00);
    FUN_0041173c(&UNK_00419b30,&UNK_0041b238,&UNK_0041b228);
    FUN_0041173c(&DAT_00419c58,&UNK_0041b440,&UNK_0041b430);
  }
  return;
}


