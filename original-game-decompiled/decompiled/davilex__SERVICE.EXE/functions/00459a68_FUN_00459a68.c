
/* ==== FUN_00459a68 @ 00459a68 ==== 
 * signature: int * __register FUN_00459a68(int * param_1)
 * body: 00459a68-00459aed
 */

int * FUN_00459a68(int *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  piVar1 = TSpeedButton_vmt_02c((int *)&PTR_TControl_vmt_000_004598c4,'\x01',param_1);
  piVar1[0x42] = (int)param_1;
  piVar1[0x41] = (int)FUN_00459e8c;
  piVar1[0x2e] = (int)param_1;
  piVar1[0x2d] = (int)FUN_00459dcc;
  TLabel_set_Visible(piVar1,CONCAT31((int3)((uint)piVar1 >> 8),1),extraout_ECX);
  (**(code **)(*piVar1 + 0x60))(piVar1,1);
  *(undefined1 *)(piVar1 + 0x4e) = 2;
  TSpeedButton_set_NumGlyphs(piVar1,1);
  (**(code **)(*piVar1 + 100))(piVar1,param_1);
  return piVar1;
}


