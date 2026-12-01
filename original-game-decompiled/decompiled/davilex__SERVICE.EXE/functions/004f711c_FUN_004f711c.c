
/* ==== FUN_004f711c @ 004f711c ==== 
 * signature: undefined FUN_004f711c(void)
 * body: 004f711c-004f716a
 */

void FUN_004f711c(undefined4 param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x4f7139;
  uStack_8 = param_1;
  piStack_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004f6f48,'\x01',
                                         *(undefined4 *)PTR_DAT_0050a880);
  puStack_14 = &UNK_004f716b;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0xcc))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004f7172;
  puStack_14 = (undefined *)0x4f716a;
  FUN_00403220(piStack_c);
  return;
}


