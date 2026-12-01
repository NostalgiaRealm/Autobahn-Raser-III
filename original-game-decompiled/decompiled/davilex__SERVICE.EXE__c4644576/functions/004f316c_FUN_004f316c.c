
/* ==== FUN_004f316c @ 004f316c ==== 
 * signature: undefined FUN_004f316c(void)
 * body: 004f316c-004f3206
 */

void FUN_004f316c(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4f3189;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004f2cd8(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"6.0.2");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Adres 6 DeLuxe");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davadrdl&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f320e;
  pcStack_20 = (code *)0x4f31fe;
  FUN_00403ed8(&iStack_14);
  pcStack_20 = (code *)0x4f3206;
  FUN_00403ed8(&iStack_c);
  return;
}


