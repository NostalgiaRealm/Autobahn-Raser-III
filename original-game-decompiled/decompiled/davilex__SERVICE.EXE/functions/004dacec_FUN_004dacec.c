
/* ==== FUN_004dacec @ 004dacec ==== 
 * signature: undefined FUN_004dacec(void)
 * body: 004dacec-004dad5a
 */

void FUN_004dacec(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4dad03;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  iVar1 = iStack_10;
  puStack_14 = &stack0xfffffffc;
  FUN_004d9ea0(0x4dad70,puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Business Box 7");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davbusbox&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_18 = FUN_004dad62;
  iStack_1c = 0x4dad5a;
  FUN_00403e30(&iStack_c);
  return;
}


