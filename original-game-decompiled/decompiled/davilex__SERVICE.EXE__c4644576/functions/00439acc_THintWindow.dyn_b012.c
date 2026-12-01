
/* ==== THintWindow.dyn_b012 @ 00439acc ==== 
 * signature: undefined THintWindow.dyn_b012(void)
 * body: 00439acc-00439b56
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void THintWindow_dyn_b012(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_c;
  undefined *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x7e] == '\0') {
    TGroupBox_get_Caption((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_0041cf5c((int *)param_1[0x7c],puStack_8);
    TControl_set_Width(param_1,LVar1 + 6);
    TGroupBox_get_Caption((int)param_1,(int *)&puStack_c);
    LVar1 = FUN_0041cf78((int *)param_1[0x7c],puStack_c);
    TControl_set_Height(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00439b5e;
  pcStack_18 = (code *)0x439b56;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


