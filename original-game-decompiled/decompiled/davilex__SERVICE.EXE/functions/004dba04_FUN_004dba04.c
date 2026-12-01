
/* ==== FUN_004dba04 @ 004dba04 ==== 
 * signature: undefined FUN_004dba04(void)
 * body: 004dba04-004dba9e
 */

void FUN_004dba04(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_14 = 0;
  pcStack_1c = (code *)0x4dba21;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004db174(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"6.0.0 UK");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Address 6");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),"http://www.davilex.nl/uk/address_uk.htm");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004dbaa6;
  pcStack_20 = (code *)0x4dba96;
  FUN_00403e30(&iStack_14);
  pcStack_20 = (code *)0x4dba9e;
  FUN_00403e30(&iStack_c);
  return;
}


