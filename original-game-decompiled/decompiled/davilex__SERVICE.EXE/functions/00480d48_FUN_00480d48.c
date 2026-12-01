
/* ==== FUN_00480d48 @ 00480d48 ==== 
 * signature: undefined __register FUN_00480d48(int param_1, undefined1 param_2)
 * body: 00480d48-00480d9b
 */

void FUN_00480d48(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined1 local_9;
  int local_8;
  
  puStack_10 = (undefined1 *)0x480d5c;
  local_9 = param_2;
  local_8 = param_1;
  FUN_00480698(param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = *(undefined4 *)(local_8 + 0x24);
  puStack_10 = &stack0xfffffffc;
  uVar2 = thunk_FUN_00476106(uVar1);
  FUN_0047edf8(uVar2);
  *in_FS_OFFSET = uVar1;
  FUN_004806bc(local_8);
  return;
}


