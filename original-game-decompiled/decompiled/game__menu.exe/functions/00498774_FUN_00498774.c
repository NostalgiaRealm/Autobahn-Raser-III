
/* ==== FUN_00498774 @ 00498774 ==== 
 * signature: undefined FUN_00498774(void)
 * body: 00498774-004987bc
 */

void FUN_00498774(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x498788;
  piStack_c = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_004972a0,'\x01',0);
  puStack_14 = &UNK_004987bd;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  uStack_8 = (**(code **)(*piStack_c + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004987c4;
  puStack_14 = (undefined *)0x4987bc;
  FUN_00402f9c(piStack_c);
  return;
}


