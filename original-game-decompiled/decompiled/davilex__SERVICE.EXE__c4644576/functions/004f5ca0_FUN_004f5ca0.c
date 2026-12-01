
/* ==== FUN_004f5ca0 @ 004f5ca0 ==== 
 * signature: undefined FUN_004f5ca0(void)
 * body: 004f5ca0-004f5d3a
 */

void FUN_004f5ca0(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4f5cbd;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004f542c(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"7.1.2 DE");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Musik 98");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davmusk");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f5d42;
  pcStack_20 = (code *)0x4f5d32;
  FUN_00403ed8(&iStack_14);
  pcStack_20 = (code *)0x4f5d3a;
  FUN_00403ed8(&iStack_c);
  return;
}


