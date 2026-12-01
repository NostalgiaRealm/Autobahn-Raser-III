
/* ==== FUN_00480cf0 @ 00480cf0 ==== 
 * signature: undefined __register FUN_00480cf0(int param_1)
 * body: 00480cf0-00480d37
 */

void FUN_00480cf0(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined1 local_9;
  int local_8;
  
  pcStack_10 = (code *)0x480d01;
  local_8 = param_1;
  FUN_00480698(param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  uVar1 = FUN_0047ec20(*(undefined4 *)(local_8 + 0x24),0x2000c);
  local_9 = (undefined1)uVar1;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00480d3f;
  pcStack_14 = (code *)0x480d37;
  FUN_004806bc(local_8);
  return;
}


