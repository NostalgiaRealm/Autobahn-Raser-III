
/* ==== FUN_0047cfc4 @ 0047cfc4 ==== 
 * signature: undefined __register FUN_0047cfc4(uint * param_1, int * param_2, int * param_3, char param_4)
 * body: 0047cfc4-0047d0ba
 */

void FUN_0047cfc4(uint *param_1,int *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 *local_10;
  int *local_c;
  undefined1 local_5;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x47cffa;
  local_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_0047cdec,'\x01',
                                       *(undefined4 *)PTR_DAT_0050a880);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  TLabel_set_Caption(local_c[0xb3],param_1);
  TLabel_set_Caption(local_c[0xbb],(uint *)*param_2);
  local_5 = 0;
  if (param_4 == '\0') {
    if (*param_2 == 0) {
      TForm_set_ActiveControl(local_c,(int *)local_c[0xbb],extraout_ECX);
    }
  }
  else {
    (**(code **)(*(int *)local_c[0xbb] + 0x60))((int *)local_c[0xbb],0);
  }
  iVar1 = (**(code **)(*local_c + 0xcc))();
  if (iVar1 == 1) {
    TLabel_get_Caption(local_c[0xbb],(int *)&local_10);
    FUN_00403e84(param_2,local_10);
    TLabel_get_Caption(local_c[0xba],(int *)&local_10);
    FUN_00403e84(param_3,local_10);
    local_5 = 1;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0047d0c2;
  pcStack_30 = (code *)0x47d0ba;
  FUN_00403220(local_c);
  return;
}


