
/* ==== FUN_004f8b44 @ 004f8b44 ==== 
 * signature: undefined FUN_004f8b44(void)
 * body: 004f8b44-004f8b8a
 */

void FUN_004f8b44(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_14 = &UNK_004f8b8b;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(*param_2 + 8))(param_2,*(undefined4 *)(*(int *)(param_1 + 0x37c) + 0x304));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004f8b92;
  puStack_14 = (undefined *)0x4f8b8a;
  FUN_00403220(piStack_c);
  return;
}


