
/* ==== FUN_0049bca8 @ 0049bca8 ==== 
 * signature: undefined FUN_0049bca8(void)
 * body: 0049bca8-0049bcea
 */

undefined4 FUN_0049bca8(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0045f46c();
  FUN_0045fb90(uVar1,(undefined4 *)"ShowUnlockDlg",2);
  piVar2 = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_0049bb78,'\x01',0);
  uVar3 = (**(code **)(*piVar2 + 0xd8))();
  FUN_00402f9c(piVar2);
  return uVar3;
}


