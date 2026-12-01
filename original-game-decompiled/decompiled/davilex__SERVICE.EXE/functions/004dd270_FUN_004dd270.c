
/* ==== FUN_004dd270 @ 004dd270 ==== 
 * signature: undefined FUN_004dd270(void)
 * body: 004dd270-004dd2d8
 */

void FUN_004dd270(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4dd287;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004dcec4(puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Cursus Windows 95 deel 2");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=wincurs2&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004dd2e0;
  pcStack_18 = (code *)0x4dd2d8;
  FUN_00403e30(&iStack_c);
  return;
}


