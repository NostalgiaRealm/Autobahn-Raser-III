
/* ==== FUN_004cd82c @ 004cd82c ==== 
 * signature: undefined FUN_004cd82c(void)
 * body: 004cd82c-004cd8c7
 */

void FUN_004cd82c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_14 = (undefined4 *)0x0;
  puStack_1c = &UNK_004cd8ea;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x4cd857;
  piStack_8 = param_1;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  puStack_28 = &UNK_004cd8c8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  FUN_004cd770(&puStack_14);
  FUN_004041c0(&iStack_10,(undefined4 *)"Software\\Davilex\\Shared\\Service\\",puStack_14);
  FUN_0045f0f8((int)piStack_c,iStack_10,'\0');
  FUN_0045f5b8((int)piStack_c,"CurrentLanguage",piStack_8);
  FUN_0045ef14((int)piStack_c);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004cd8cf;
  puStack_28 = (undefined *)0x4cd8c7;
  FUN_004031bc(piStack_c);
  return;
}


