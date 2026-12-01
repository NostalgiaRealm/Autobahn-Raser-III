
/* ==== TmsMailAddress.vmt_00c @ 004c0224 ==== 
 * signature: undefined TmsMailAddress.vmt_00c(void)
 * body: 004c0224-004c028b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMailAddress_vmt_00c(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4c023b;
  piStack_8 = param_1;
  piStack_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004bf9c4,'\x01',0);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004bfb9c((int)piStack_c,piStack_8);
  iVar1 = (**(code **)(*piStack_c + 0xd8))();
  if (iVar1 == 1) {
    (**(code **)(*piStack_8 + 8))(piStack_8,piStack_c[0xbb]);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c0293;
  pcStack_14 = (code *)0x4c028b;
  FUN_004031bc(piStack_c);
  return;
}


