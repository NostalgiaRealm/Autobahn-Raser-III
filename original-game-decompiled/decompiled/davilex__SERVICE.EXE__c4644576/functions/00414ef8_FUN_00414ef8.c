
/* ==== FUN_00414ef8 @ 00414ef8 ==== 
 * signature: undefined __register FUN_00414ef8(void)
 * body: 00414ef8-00414f5a
 */

void FUN_00414ef8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  local_c = *(undefined4 *)(in_stack_00000004 + -4);
  local_8 = 6;
  puVar3 = &local_c;
  uVar2 = 0;
  FUN_004065fc((undefined4 *)PTR_PTR_0052441c,&local_10);
  uVar1 = FUN_0040ce28((int)&DAT_00410714,'\x01',local_10,uVar2,puVar3);
  FUN_00403954(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_00414f62;
  FUN_00403ed8(&local_10);
  return;
}


