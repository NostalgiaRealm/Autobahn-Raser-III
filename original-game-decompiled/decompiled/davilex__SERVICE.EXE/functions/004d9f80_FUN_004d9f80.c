
/* ==== FUN_004d9f80 @ 004d9f80 ==== 
 * signature: undefined FUN_004d9f80(void)
 * body: 004d9f80-004da020
 */

void FUN_004d9f80(undefined4 *param_1,int param_2,int param_3)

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
  puStack_1c = (undefined1 *)0x4d9f9d;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar1 = iStack_10;
  puStack_1c = &stack0xfffffffc;
  FUN_004d9ea0(0x4da038,puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"6.0.5");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Account 6");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccwin&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_20 = FUN_004da028;
  iStack_24 = 0x4da018;
  FUN_00403e30(&iStack_14);
  iStack_24 = 0x4da020;
  FUN_00403e30(&iStack_c);
  return;
}


