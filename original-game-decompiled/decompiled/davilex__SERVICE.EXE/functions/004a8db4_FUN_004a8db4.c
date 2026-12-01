
/* ==== FUN_004a8db4 @ 004a8db4 ==== 
 * signature: undefined __register FUN_004a8db4(int * param_1, char * param_2)
 * body: 004a8db4-004a8e4b
 */

void FUN_004a8db4(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1f4;
  code *pcStack_1f0;
  code *pcStack_1ec;
  undefined4 uStack_1e8;
  code *pcStack_1e4;
  undefined1 *puStack_1e0;
  undefined1 *local_1dc;
  undefined4 local_1d8 [115];
  char *local_c;
  int *local_8;
  
  puStack_1e0 = &stack0xfffffffc;
  local_1dc = (undefined1 *)0x0;
  pcStack_1e4 = thunk_FUN_004038d4;
  uStack_1e8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1e8;
  pcStack_1ec = (code *)0x4a8de7;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040666e(local_1d8,param_2);
  pcStack_1ec = (code *)0x4a8df2;
  FUN_004067be((undefined *)local_1d8);
  pcStack_1ec = (code *)0x4a8df7;
  FUN_004028d4();
  pcStack_1f0 = thunk_FUN_004038d4;
  uStack_1f4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1f4;
  pcStack_1ec = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x1c))(local_8,&local_1dc);
  iVar1 = FUN_00404440((undefined *)local_1d8,local_1dc);
  FUN_004066e9(iVar1);
  FUN_004028d4();
  *in_FS_OFFSET = uStack_1f4;
  pcStack_1ec = FUN_004a8e53;
  pcStack_1f0 = (code *)0x4a8e46;
  FUN_00406710((undefined *)local_1d8);
  pcStack_1f0 = (code *)0x4a8e4b;
  FUN_004028d4();
  return;
}


