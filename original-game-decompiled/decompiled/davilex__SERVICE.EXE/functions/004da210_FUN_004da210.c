
/* ==== FUN_004da210 @ 004da210 ==== 
 * signature: undefined FUN_004da210(void)
 * body: 004da210-004da2b0
 */

void FUN_004da210(undefined4 *param_1,int param_2,int param_3)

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
  puStack_1c = (undefined1 *)0x4da22d;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar1 = iStack_10;
  puStack_1c = &stack0xfffffffc;
  FUN_004d9ea0(0x4da2c8,puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"6.0.4");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Account 6 Totaal");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccwintot&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_20 = FUN_004da2b8;
  iStack_24 = 0x4da2a8;
  FUN_00403e30(&iStack_14);
  iStack_24 = 0x4da2b0;
  FUN_00403e30(&iStack_c);
  return;
}


