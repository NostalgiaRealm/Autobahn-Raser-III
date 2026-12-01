
/* ==== FUN_00465334 @ 00465334 ==== 
 * signature: undefined __register FUN_00465334(int * param_1, undefined4 * param_2)
 * body: 00465334-004653e7
 */

void FUN_00465334(int *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int *in_FS_OFFSET;
  int in_stack_ffffffd0;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  puVar1 = &stack0xfffffffc;
  if (param_1[9] == 0) {
    in_stack_ffffffd0 = 0;
    FUN_00465418((int)param_1,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    FUN_00406310((undefined4 *)PTR_PTR_0050a9ec,(int *)&local_14);
    FUN_00463368(local_14,&local_c,0,in_stack_ffffffd0);
    puVar1 = puStack_24;
  }
  puStack_24 = puVar1;
  if (*(char *)((int)param_1 + 0x36) == '\0') {
    (**(code **)(*(int *)param_1[9] + 0x1cc))((int *)param_1[9],param_1,param_2);
  }
  else if ((param_1[0x13] != 0) && (param_2 != (undefined4 *)0x0)) {
    uVar2 = (**(code **)(*param_1 + 100))();
    FUN_00402a98((undefined4 *)param_1[0x13],param_2,uVar2 & 0xffff);
  }
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_004653ef;
  iStack_2c = 0x4653e7;
  FUN_00403e54((int *)&local_14,2);
  return;
}


