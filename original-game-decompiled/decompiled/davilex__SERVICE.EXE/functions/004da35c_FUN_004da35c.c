
/* ==== FUN_004da35c @ 004da35c ==== 
 * signature: undefined FUN_004da35c(void)
 * body: 004da35c-004da3fc
 */

void FUN_004da35c(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_14 = 0;
  puStack_1c = (undefined1 *)0x4da379;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar1 = iStack_10;
  puStack_1c = &stack0xfffffffc;
  FUN_004d9ea0(0x4da414,puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Account 6 Pro");
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"6.0.5");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccpro&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_20 = FUN_004da404;
  iStack_24 = 0x4da3f4;
  FUN_00403e30(&iStack_14);
  iStack_24 = 0x4da3fc;
  FUN_00403e30(&iStack_c);
  return;
}


