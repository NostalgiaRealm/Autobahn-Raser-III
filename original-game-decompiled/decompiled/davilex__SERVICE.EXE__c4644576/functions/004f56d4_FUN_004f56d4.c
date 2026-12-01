
/* ==== FUN_004f56d4 @ 004f56d4 ==== 
 * signature: undefined FUN_004f56d4(void)
 * body: 004f56d4-004f576e
 */

void FUN_004f56d4(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4f56f1;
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
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"7.1.1");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Music 97.1");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davmus&item=hlpdsk");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f5776;
  pcStack_20 = (code *)0x4f5766;
  FUN_00403ed8(&iStack_14);
  pcStack_20 = (code *)0x4f576e;
  FUN_00403ed8(&iStack_c);
  return;
}


