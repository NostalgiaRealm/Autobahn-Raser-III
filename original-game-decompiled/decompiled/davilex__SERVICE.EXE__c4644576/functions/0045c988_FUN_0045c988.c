
/* ==== FUN_0045c988 @ 0045c988 ==== 
 * signature: int * __register FUN_0045c988(int * param_1)
 * body: 0045c988-0045ca0d
 */

int * FUN_0045c988(int *param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  piVar1 = TSpeedButton_vmt_02c((int *)&PTR_TControl_vmt_000_0045c7e8,'\x01',param_1);
  piVar1[0x43] = (int)param_1;
  piVar1[0x42] = (int)FUN_0045cdb0;
  piVar1[0x2f] = (int)param_1;
  piVar1[0x2e] = (int)FUN_0045cce8;
  TGroupBox_set_Visible(piVar1,CONCAT31((int3)((uint)piVar1 >> 8),1),extraout_ECX);
  (**(code **)(*piVar1 + 0x5c))(piVar1,1);
  *(undefined1 *)(piVar1 + 0x53) = 2;
  TSpeedButton_set_NumGlyphs(piVar1,1);
  (**(code **)(*piVar1 + 0x60))(piVar1,param_1);
  return piVar1;
}


