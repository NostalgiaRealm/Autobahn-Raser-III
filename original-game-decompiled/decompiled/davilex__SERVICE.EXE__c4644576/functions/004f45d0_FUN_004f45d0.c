
/* ==== FUN_004f45d0 @ 004f45d0 ==== 
 * signature: undefined FUN_004f45d0(void)
 * body: 004f45d0-004f466a
 */

void FUN_004f45d0(undefined4 *param_1,int param_2,int param_3)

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
  pcStack_1c = (code *)0x4f45ed;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004f3cc0(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"7.0.3");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Cash 7 DeLuxe");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davcashdl&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f4672;
  pcStack_20 = (code *)0x4f4662;
  FUN_00403ed8(&iStack_14);
  pcStack_20 = (code *)0x4f466a;
  FUN_00403ed8(&iStack_c);
  return;
}


