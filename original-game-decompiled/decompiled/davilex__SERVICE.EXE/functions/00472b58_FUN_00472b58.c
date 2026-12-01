
/* ==== FUN_00472b58 @ 00472b58 ==== 
 * signature: undefined __register FUN_00472b58(void)
 * body: 00472b58-00472bba
 */

void FUN_00472b58(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  local_c = *(undefined4 *)(in_stack_00000004 + -4);
  local_8 = 6;
  puVar3 = &local_c;
  uVar2 = 0;
  FUN_00406310((undefined4 *)PTR_PTR_0050a904,(int *)&local_10);
  uVar1 = FUN_0040c95c((int)&DAT_00472200,'\x01',local_10,uVar2,puVar3);
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_00472bc2;
  FUN_00403e30((int *)&local_10);
  return;
}


