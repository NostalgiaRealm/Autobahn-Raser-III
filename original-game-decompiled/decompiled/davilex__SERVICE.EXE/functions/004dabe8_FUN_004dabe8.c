
/* ==== FUN_004dabe8 @ 004dabe8 ==== 
 * signature: undefined FUN_004dabe8(void)
 * body: 004dabe8-004dac56
 */

void FUN_004dabe8(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4dabff;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  iVar1 = iStack_10;
  puStack_14 = &stack0xfffffffc;
  FUN_004d9ea0(0x4dac6c,puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Account 7 Pro");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccpro&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_18 = FUN_004dac5e;
  iStack_1c = 0x4dac56;
  FUN_00403e30(&iStack_c);
  return;
}


