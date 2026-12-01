
/* ==== FUN_004f2d74 @ 004f2d74 ==== 
 * signature: undefined FUN_004f2d74(void)
 * body: 004f2d74-004f2ddc
 */

void FUN_004f2d74(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4f2d8b;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004f2cd8(puStack_8,iStack_c,iStack_10);
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Adres 7 DeLuxe");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davadrdl&item=hlpdsk"
              );
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004f2de4;
  pcStack_18 = (code *)0x4f2ddc;
  FUN_00403ed8(&iStack_c);
  return;
}


