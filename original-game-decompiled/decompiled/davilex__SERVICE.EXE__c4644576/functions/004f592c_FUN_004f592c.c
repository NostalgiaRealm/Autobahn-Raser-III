
/* ==== FUN_004f592c @ 004f592c ==== 
 * signature: undefined FUN_004f592c(void)
 * body: 004f592c-004f59c6
 */

void FUN_004f592c(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4f5949;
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
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"8.0.1");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Music 98");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davmus&item=hlpdsk");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f59ce;
  pcStack_20 = (code *)0x4f59be;
  FUN_00403ed8(&iStack_14);
  pcStack_20 = (code *)0x4f59c6;
  FUN_00403ed8(&iStack_c);
  return;
}


