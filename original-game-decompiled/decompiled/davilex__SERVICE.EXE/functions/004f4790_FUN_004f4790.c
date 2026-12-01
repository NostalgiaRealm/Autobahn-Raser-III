
/* ==== FUN_004f4790 @ 004f4790 ==== 
 * signature: undefined FUN_004f4790(void)
 * body: 004f4790-004f47f3
 */

void FUN_004f4790(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  puStack_14 = (undefined1 *)0x4f47a5;
  iStack_8 = param_2;
  FUN_00404260(param_2);
  puStack_18 = &UNK_004f47f4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_1[9] == 0) {
    puStack_14 = &stack0xfffffffc;
    uVar1 = FUN_004eaabc((int *)&DAT_004ea328,'\x01',extraout_ECX);
    FUN_0040390c(uVar1);
  }
  else {
    puStack_14 = &stack0xfffffffc;
    FUN_004ecd58(param_1[9],iStack_8,param_3);
  }
  (**(code **)(*param_1 + 0x38))();
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004f47fb;
  puStack_18 = (undefined *)0x4f47f3;
  FUN_00403e30(&iStack_8);
  return;
}


