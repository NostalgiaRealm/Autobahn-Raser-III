
/* ==== TCustomComboBox.vmt_0bc @ 0042b244 ==== 
 * signature: undefined __register TCustomComboBox.vmt_0bc(int param_1, undefined4 param_2, LONG * param_3, undefined1 param_4)
 * body: 0042b244-0042b2ea
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_0bc(int param_1,undefined4 param_2,LONG *param_3,undefined1 param_4)

{
  int iVar1;
  RECT *pRVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc8;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_18;
  RECT local_14;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pRVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    pRVar2->left = *param_3;
    param_3 = param_3 + 1;
    pRVar2 = (RECT *)&pRVar2->top;
  }
  pcStack_2c = thunk_FUN_004038d4;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  FUN_00430354(*(int *)(param_1 + 0x1f0));
  if (*(short *)(param_1 + 0x23e) == 0) {
    FUN_0041c548(*(int **)(param_1 + 0x1f0),&local_14);
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0xc))(*(int **)(param_1 + 0x1ec),param_2,&local_18);
    FUN_0041c814(*(int **)(param_1 + 0x1f0),local_14.left + 2,local_14.top,local_18);
  }
  else {
    in_stack_ffffffc8 = CONCAT31((int3)((uint)&local_14 >> 8),param_4);
    (**(code **)(param_1 + 0x23c))
              (*(undefined4 *)(param_1 + 0x240),param_1,param_2,in_stack_ffffffc8,&local_14);
  }
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_0042b2f2;
  FUN_00403e30((int *)&local_18);
  return;
}


