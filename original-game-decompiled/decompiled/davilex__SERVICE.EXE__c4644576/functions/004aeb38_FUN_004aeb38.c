
/* ==== FUN_004aeb38 @ 004aeb38 ==== 
 * signature: undefined __register FUN_004aeb38(int * param_1)
 * body: 004aeb38-004aec5f
 */

void FUN_004aeb38(int *param_1)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1[0x81] != 0) {
    FUN_004aeca8(param_1,'\0');
    if (param_1[0x86] != 0) {
      FUN_00406654((int *)&local_8);
      (*(code *)**(undefined4 **)param_1[0x81])();
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 0x28))();
        FUN_00406654((int *)&local_8);
      }
      param_1[0x86] = 0;
    }
    (**(code **)(*(int *)param_1[0x81] + 0x18))();
    (**(code **)(*param_1 + 0x74))();
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  FUN_00406654(param_1 + 0x9a);
  FUN_00406654(param_1 + 0x81);
  FUN_00406654(param_1 + 0x80);
  FUN_00406654(param_1 + 0x7f);
  FUN_004aec7c((int)param_1);
  FUN_004aeb10((int)param_1);
  if (param_1[0x87] != 0) {
    if (param_1[0x88] != param_1[0x87]) {
      (**(code **)(*(int *)param_1[0x88] + 0x40))((int *)param_1[0x88],param_1);
    }
    (**(code **)(*(int *)param_1[0x87] + 0x40))((int *)param_1[0x87],param_1);
    FUN_00406654(param_1 + 0x88);
    FUN_00406654(param_1 + 0x87);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004aec67;
  pcStack_18 = (code *)0x4aec5f;
  FUN_00406654((int *)&local_8);
  return;
}


