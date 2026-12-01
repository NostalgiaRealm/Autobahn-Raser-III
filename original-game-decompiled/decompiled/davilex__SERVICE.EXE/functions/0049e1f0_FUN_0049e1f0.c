
/* ==== FUN_0049e1f0 @ 0049e1f0 ==== 
 * signature: undefined __register FUN_0049e1f0(void)
 * body: 0049e1f0-0049e259
 */

void FUN_0049e1f0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_18 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_8 = 0;
  puVar3 = &local_14;
  uVar2 = 1;
  FUN_00406310((undefined4 *)PTR_PTR_0050a728,(int *)&local_18);
  uVar1 = FUN_0040c95c((int)&DAT_0040833c,'\x01',local_18,uVar2,puVar3);
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_24 = FUN_0049e261;
  FUN_00403e30((int *)&local_18);
  return;
}


