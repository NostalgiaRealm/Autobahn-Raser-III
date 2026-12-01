
/* ==== FUN_004dd624 @ 004dd624 ==== 
 * signature: undefined FUN_004dd624(void)
 * body: 004dd624-004dd68c
 */

void FUN_004dd624(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4dd63b;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004dcec4(puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Cursus Internet");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=intcurs&item=hlpdsk")
  ;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004dd694;
  pcStack_18 = (code *)0x4dd68c;
  FUN_00403e30(&iStack_c);
  return;
}


