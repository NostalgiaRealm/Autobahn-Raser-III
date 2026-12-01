
/* ==== FUN_004f3778 @ 004f3778 ==== 
 * signature: undefined FUN_004f3778(void)
 * body: 004f3778-004f382c
 */

void FUN_004f3778(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  iStack_14 = 0;
  puStack_1c = (undefined1 *)0x4f3795;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_004f2cd8(puStack_8,iStack_c,iStack_10);
  (**(code **)(**(int **)(iStack_10 + 0x2c) + 0x6c))(*(int **)(iStack_10 + 0x2c),&iStack_14);
  if (iStack_14 == 0) {
    FUN_004908c8(*(int **)(iStack_10 + 0x2c),"5.1.0 DE");
  }
  FUN_004908c8(*(int **)(iStack_10 + 0x20),"Davi-Adress 5");
  FUN_004908c8(*(int **)(iStack_10 + 0x1c),"http://www.davilex.nl/de/adress/ads_indx.stm");
  iVar1 = iStack_10;
  FUN_004f1340(0x4f38b4,0x4f38a8,puStack_8,iStack_10,iStack_c);
  *in_FS_OFFSET = iVar1;
  pcStack_24 = FUN_004f3834;
  FUN_00403ed8(&iStack_14);
  FUN_00403ed8(&iStack_c);
  return;
}


