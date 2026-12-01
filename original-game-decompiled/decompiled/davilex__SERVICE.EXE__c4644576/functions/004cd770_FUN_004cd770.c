
/* ==== FUN_004cd770 @ 004cd770 ==== 
 * signature: undefined FUN_004cd770(void)
 * body: 004cd770-004cd7df
 */

void FUN_004cd770(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_10 = (undefined1 *)0x4cd785;
  piStack_8 = param_1;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  puStack_14 = &UNK_004cd7e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  FUN_0045f0f8((int)piStack_c,0x4cd7f4,'\0');
  FUN_0045f5b8((int)piStack_c,"CurrentVersion",piStack_8);
  FUN_0045ef14((int)piStack_c);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004cd7e7;
  puStack_14 = (undefined *)0x4cd7df;
  FUN_004031bc(piStack_c);
  return;
}


