
/* ==== FUN_00488098 @ 00488098 ==== 
 * signature: undefined __register FUN_00488098(int param_1, undefined * param_2, int * param_3)
 * body: 00488098-00488140
 */

void FUN_00488098(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  int *in_FS_OFFSET;
  code *pcStackY_1c4;
  int iStack_1b8;
  code *pcStack_1b4;
  undefined1 *puStack_1b0;
  int iStack_1ac;
  code *pcStack_1a8;
  undefined1 *puStack_1a4;
  char local_2c [32];
  int *local_c;
  int local_8;
  
  puStack_1a4 = &stack0xfffffffc;
  pcStack_1a8 = thunk_FUN_0040391c;
  iStack_1ac = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1ac;
  puStack_1b0 = (undefined1 *)0x4880ce;
  local_c = param_3;
  local_8 = param_1;
  FUN_004136ac(param_3);
  pcStack_1b4 = thunk_FUN_0040391c;
  iStack_1b8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1b8;
  puStack_1b0 = &stack0xfffffffc;
  (**(code **)(*local_c + 0x40))();
  FUN_0040a0fc(local_2c,param_2,0x1f);
  pcStackY_1c4 = (code *)0x488100;
  CharToOemA(local_2c,local_2c);
  FUN_00488cec(local_8);
  pcStackY_1c4 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStackY_1c4;
  uVar1 = thunk_FUN_00481545(local_2c);
  FUN_00487318(uVar1);
  *in_FS_OFFSET = (int)local_2c;
  pcStackY_1c4 = FUN_00488148;
  FUN_00488d10(local_8);
  return;
}


