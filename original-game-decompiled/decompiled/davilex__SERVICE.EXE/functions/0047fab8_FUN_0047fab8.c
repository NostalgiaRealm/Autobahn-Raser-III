
/* ==== FUN_0047fab8 @ 0047fab8 ==== 
 * signature: undefined __register FUN_0047fab8(int param_1, undefined * param_2, int * param_3)
 * body: 0047fab8-0047fb5a
 */

void FUN_0047fab8(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  int *in_FS_OFFSET;
  code *pcStackY_1c0;
  int iStack_1b4;
  code *pcStack_1b0;
  undefined1 *puStack_1ac;
  int iStack_1a8;
  code *pcStack_1a4;
  undefined1 *puStack_1a0;
  char local_2c [32];
  int *local_c;
  int local_8;
  
  puStack_1a0 = &stack0xfffffffc;
  pcStack_1a4 = thunk_FUN_004038d4;
  iStack_1a8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1a8;
  puStack_1ac = (undefined1 *)0x47fae8;
  local_c = param_3;
  local_8 = param_1;
  FUN_00413178(param_3);
  pcStack_1b0 = thunk_FUN_004038d4;
  iStack_1b4 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1b4;
  puStack_1ac = &stack0xfffffffc;
  (**(code **)(*local_c + 0x40))();
  FUN_00409c18(local_2c,param_2,0x1f);
  pcStackY_1c0 = (code *)0x47fb1a;
  CharToOemA(local_2c,local_2c);
  FUN_00480698(local_8);
  pcStackY_1c0 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStackY_1c0;
  uVar1 = thunk_FUN_00476c29(local_2c);
  FUN_0047edf8(uVar1);
  *in_FS_OFFSET = (int)local_2c;
  pcStackY_1c0 = FUN_0047fb62;
  FUN_004806bc(local_8);
  return;
}


