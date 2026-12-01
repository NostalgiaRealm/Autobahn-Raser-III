
/* ==== FUN_004f1d74 @ 004f1d74 ==== 
 * signature: undefined FUN_004f1d74(void)
 * body: 004f1d74-004f1e14
 */

void FUN_004f1d74(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_14 = 0;
  puStack_1c = (undefined1 *)0x4f1d91;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar1 = iStack_10;
  puStack_1c = &stack0xfffffffc;
  FUN_004f1a04(0x4f1e2c,puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"6.0.4");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Account 6 Totaal");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),
               "http://www.davilex.nl/cgi-davilex/frames/produkt_inlog.cgi?set=davaccwintot&item=hlpdsk"
              );
  *in_FS_OFFSET = iVar1;
  pcStack_20 = FUN_004f1e1c;
  iStack_24 = 0x4f1e0c;
  FUN_00403ed8(&iStack_14);
  iStack_24 = 0x4f1e14;
  FUN_00403ed8(&iStack_c);
  return;
}


