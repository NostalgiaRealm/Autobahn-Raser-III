
/* ==== FUN_0041e3e8 @ 0041e3e8 ==== 
 * signature: undefined __register FUN_0041e3e8(int * param_1, char param_2, undefined4 param_3)
 * body: 0041e3e8-0041e4bb
 */

void FUN_0041e3e8(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x41e3fb;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_004031f0(param_1,'\0',param_3);
  uVar2 = 0;
  ppuVar1 = &PTR_TPersistent_vmt_000_0041a72c;
  FUN_00406310((undefined4 *)PTR_PTR_0050a7dc,(int *)&local_8);
  FUN_0041e55c(param_1,&DAT_0041e4e8,local_8,ppuVar1,uVar2);
  uVar2 = 0;
  ppuVar1 = &PTR_TPersistent_vmt_000_0041a72c;
  FUN_00406310((undefined4 *)PTR_PTR_0050a584,(int *)&local_8);
  FUN_0041e55c(param_1,&DAT_0041e4f4,local_8,ppuVar1,uVar2);
  uVar2 = 0;
  ppuVar1 = &PTR_TPersistent_vmt_000_0041a9a8;
  FUN_00406310((undefined4 *)PTR_PTR_0050a580,(int *)&local_8);
  FUN_0041e55c(param_1,&DAT_0041e500,local_8,ppuVar1,uVar2);
  uVar2 = 0;
  ppuVar1 = &PTR_TPersistent_vmt_000_0041a868;
  FUN_00406310((undefined4 *)PTR_PTR_0050a570,(int *)&local_8);
  FUN_0041e55c(param_1,FUN_0041e50c,local_8,ppuVar1,uVar2);
  *in_FS_OFFSET = ppuVar1;
  FUN_00403e30((int *)&local_8);
  return;
}


