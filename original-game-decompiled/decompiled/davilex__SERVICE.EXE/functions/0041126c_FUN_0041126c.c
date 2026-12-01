
/* ==== FUN_0041126c @ 0041126c ==== 
 * signature: undefined __register FUN_0041126c(undefined4 param_1)
 * body: 0041126c-004112e0
 */

void FUN_0041126c(undefined4 param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 local_14;
  undefined1 local_10;
  byte *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  ppuVar2 = &local_8;
  FUN_00406310((undefined4 *)PTR_PTR_0050a9b0,(int *)&local_c);
  local_10 = 0xb;
  local_14 = param_1;
  FUN_0040a2bc(local_c,&local_14,0,(int *)ppuVar2);
  piVar1 = FUN_0040c920((int *)&DAT_004100ac,'\x01',local_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004112e8;
  pcStack_20 = (code *)0x4112e0;
  FUN_00403e54((int *)&local_c,2);
  return;
}


