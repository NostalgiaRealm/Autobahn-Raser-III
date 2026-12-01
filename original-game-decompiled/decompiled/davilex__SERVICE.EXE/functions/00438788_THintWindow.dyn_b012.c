
/* ==== THintWindow.dyn_b012 @ 00438788 ==== 
 * signature: undefined THintWindow.dyn_b012(void)
 * body: 00438788-0043880b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void THintWindow_dyn_b012(int *param_1)

{
  LONG LVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + -0x10))();
  if ((char)param_1[0x7c] == '\0') {
    TLabel_get_Caption((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_0041c8e4((int *)param_1[0x7b],puStack_8);
    TControl_set_Width(param_1,LVar1 + 6);
    TLabel_get_Caption((int)param_1,(int *)&puStack_8);
    LVar1 = FUN_0041c900((int *)param_1[0x7b],puStack_8);
    TControl_set_Height(param_1,LVar1 + 4);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00438813;
  pcStack_14 = (code *)0x43880b;
  FUN_00403e30((int *)&puStack_8);
  return;
}


