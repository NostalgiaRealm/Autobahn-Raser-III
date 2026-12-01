
/* ==== TControl.dyn_fff0 @ 00433114 ==== 
 * signature: undefined __register TControl.dyn_fff0(int * param_1, int * param_2, char param_3)
 * body: 00433114-004331da
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_fff0(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar2 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0043bdac);
  if ((char)uVar2 == '\0') goto LAB_004331c5;
  if (param_3 == '\0') {
LAB_00433159:
    TLabel_set_Caption((int)param_1,(uint *)param_2[0x13]);
  }
  else {
    TLabel_get_Caption((int)param_1,&local_8);
    if (local_8 == 0) goto LAB_00433159;
  }
  if (param_3 == '\0') {
LAB_00433172:
    (**(code **)(*param_1 + 0x60))(param_1,*(undefined1 *)((int)param_2 + 0x51));
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (cVar1 == '\x01') goto LAB_00433172;
  }
  if ((param_3 == '\0') || (param_1[0x1d] == 0)) {
    FUN_00403e84(param_1 + 0x1d,(undefined4 *)param_2[0x16]);
    uVar2 = extraout_ECX_01;
    uVar3 = extraout_EDX_01;
  }
  if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x47) == '\x01')) {
    TLabel_set_Visible(param_1,CONCAT31((int3)((uint)uVar3 >> 8),
                                        *(undefined1 *)((int)param_2 + 0x62)),uVar2);
  }
  if ((param_3 == '\0') || (*(short *)((int)param_1 + 0x106) == 0)) {
    param_1[0x41] = param_2[0xb];
    param_1[0x42] = param_2[0xc];
  }
LAB_004331c5:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004331e2;
  pcStack_1c = (code *)0x4331da;
  FUN_00403e30(&local_8);
  return;
}


