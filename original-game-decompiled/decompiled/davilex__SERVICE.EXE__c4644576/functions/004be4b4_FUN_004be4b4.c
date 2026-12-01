
/* ==== FUN_004be4b4 @ 004be4b4 ==== 
 * signature: undefined __register FUN_004be4b4(int * param_1, char * param_2)
 * body: 004be4b4-004be54b
 */

void FUN_004be4b4(int *param_1,char *param_2)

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
  pcStack_1e4 = thunk_FUN_0040391c;
  uStack_1e8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1e8;
  pcStack_1ec = (code *)0x4be4e7;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040695a(local_1d8,param_2);
  pcStack_1ec = (code *)0x4be4f2;
  FUN_00406aaa((undefined *)local_1d8);
  pcStack_1ec = (code *)0x4be4f7;
  FUN_004028ac();
  pcStack_1f0 = thunk_FUN_0040391c;
  uStack_1f4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1f4;
  pcStack_1ec = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x1c))(local_8,&local_1dc);
  iVar1 = FUN_0040450c((undefined *)local_1d8,local_1dc);
  FUN_004069d5(iVar1);
  FUN_004028ac();
  *in_FS_OFFSET = uStack_1f4;
  pcStack_1ec = FUN_004be553;
  pcStack_1f0 = (code *)0x4be546;
  FUN_004069fc((undefined *)local_1d8);
  pcStack_1f0 = (code *)0x4be54b;
  FUN_004028ac();
  return;
}


