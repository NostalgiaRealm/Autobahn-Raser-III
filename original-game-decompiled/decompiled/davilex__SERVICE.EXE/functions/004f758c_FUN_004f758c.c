
/* ==== FUN_004f758c @ 004f758c ==== 
 * signature: undefined FUN_004f758c(void)
 * body: 004f758c-004f75da
 */

void FUN_004f758c(undefined4 param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x4f75a9;
  uStack_8 = param_1;
  piStack_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004f736c,'\x01',
                                         *(undefined4 *)PTR_DAT_0050a880);
  puStack_14 = &UNK_004f75db;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0xcc))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004f75e2;
  puStack_14 = (undefined *)0x4f75da;
  FUN_00403220(piStack_c);
  return;
}


