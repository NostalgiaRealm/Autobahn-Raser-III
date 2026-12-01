
/* ==== FUN_004db3e4 @ 004db3e4 ==== 
 * signature: undefined FUN_004db3e4(void)
 * body: 004db3e4-004db44c
 */

void FUN_004db3e4(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4db3fb;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004db174(puStack_8,iStack_c,iStack_10);
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Adres 7 Express");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davadrexp&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004db454;
  pcStack_18 = (code *)0x4db44c;
  FUN_00403e30(&iStack_c);
  return;
}


