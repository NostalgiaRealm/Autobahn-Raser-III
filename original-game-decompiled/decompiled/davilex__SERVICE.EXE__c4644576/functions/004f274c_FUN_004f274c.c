
/* ==== FUN_004f274c @ 004f274c ==== 
 * signature: undefined FUN_004f274c(void)
 * body: 004f274c-004f27ba
 */

void FUN_004f274c(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4f2763;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  iVar1 = iStack_10;
  puStack_14 = &stack0xfffffffc;
  FUN_004f1a04(0x4f27d0,puStack_8,iStack_c,iStack_10);
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Account 7 Pro");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccpro&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_18 = FUN_004f27c2;
  iStack_1c = 0x4f27ba;
  FUN_00403ed8(&iStack_c);
  return;
}


