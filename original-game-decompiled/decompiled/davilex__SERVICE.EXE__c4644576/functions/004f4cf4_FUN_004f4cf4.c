
/* ==== FUN_004f4cf4 @ 004f4cf4 ==== 
 * signature: undefined FUN_004f4cf4(void)
 * body: 004f4cf4-004f4d5c
 */

void FUN_004f4cf4(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4f4d0b;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004f4a30(puStack_8,iStack_c,iStack_10);
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Cursus Windows 95 deel 1");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=wincurs&item=hlpdsk")
  ;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004f4d64;
  pcStack_18 = (code *)0x4f4d5c;
  FUN_00403ed8(&iStack_c);
  return;
}


