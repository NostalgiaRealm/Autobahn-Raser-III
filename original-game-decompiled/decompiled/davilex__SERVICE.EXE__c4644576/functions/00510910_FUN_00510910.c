
/* ==== FUN_00510910 @ 00510910 ==== 
 * signature: undefined FUN_00510910(void)
 * body: 00510910-0051095e
 */

void FUN_00510910(undefined4 param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x51092d;
  uStack_8 = param_1;
  piStack_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_00510730,'\x01',
                                         *(undefined4 *)PTR_DAT_00524514);
  puStack_14 = &UNK_0051095f;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00510966;
  puStack_14 = (undefined *)0x51095e;
  FUN_004031bc(piStack_c);
  return;
}


