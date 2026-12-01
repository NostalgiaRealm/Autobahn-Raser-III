
/* ==== FUN_004dc478 @ 004dc478 ==== 
 * signature: undefined FUN_004dc478(void)
 * body: 004dc478-004dc512
 */

void FUN_004dc478(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4dc495;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004dc154(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_00487434(*(int **)(iStack_10 + 0x2c),"7.0.0");
  }
  FUN_00487434(*(int **)(iStack_10 + 0x20),"Davi-Cash 7 Express");
  FUN_00487434(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davcashexp&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004dc51a;
  pcStack_20 = (code *)0x4dc50a;
  FUN_00403e30(&iStack_14);
  pcStack_20 = (code *)0x4dc512;
  FUN_00403e30(&iStack_c);
  return;
}


