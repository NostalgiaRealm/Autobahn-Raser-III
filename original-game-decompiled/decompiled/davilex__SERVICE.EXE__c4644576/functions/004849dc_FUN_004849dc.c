
/* ==== FUN_004849dc @ 004849dc ==== 
 * signature: undefined __register FUN_004849dc(uint * param_1, int * param_2, int * param_3, char param_4)
 * body: 004849dc-00484ad5
 */

void FUN_004849dc(uint *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  undefined4 *local_10;
  int *local_c;
  undefined1 local_5;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x484a15;
  local_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004847f8,'\x01',
                                       *(undefined4 *)PTR_DAT_00524514);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  TGroupBox_set_Caption(local_c[0xb6],param_1);
  TGroupBox_set_Caption(local_c[0xbe],(uint *)*param_2);
  local_5 = 0;
  if (param_4 == '\0') {
    if (*param_2 == 0) {
      TForm_set_ActiveControl(local_c,(int *)local_c[0xbe],extraout_ECX);
    }
  }
  else {
    (**(code **)(*(int *)local_c[0xbe] + 0x5c))((int *)local_c[0xbe],0);
  }
  iVar1 = (**(code **)(*local_c + 0xd8))();
  if (iVar1 == 1) {
    TGroupBox_get_Caption(local_c[0xbe],(int *)&local_10);
    FUN_00403f2c(param_2,local_10);
    TGroupBox_get_Caption(local_c[0xbd],(int *)&local_14);
    FUN_00403f2c(param_3,local_14);
    local_5 = 1;
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00484add;
  pcStack_34 = (code *)0x484ad5;
  FUN_004031bc(local_c);
  return;
}


