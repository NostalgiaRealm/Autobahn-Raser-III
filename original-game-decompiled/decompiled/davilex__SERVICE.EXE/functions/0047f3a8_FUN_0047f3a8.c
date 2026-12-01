
/* ==== FUN_0047f3a8 @ 0047f3a8 ==== 
 * signature: undefined __register FUN_0047f3a8(int param_1, undefined * param_2)
 * body: 0047f3a8-0047f41c
 */

void FUN_0047f3a8(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int in_stack_ffffffd8;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar2 = DAT_0050b9b8;
  puVar1 = &stack0xfffffffc;
  if (param_2 != (undefined *)0x0) {
    in_stack_ffffffd8 = 0x47f3dc;
    iVar2 = FUN_0047f42c(param_1,param_2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  if (iVar2 == 0) {
    in_stack_ffffffd8 = 0;
    FUN_00406310((undefined4 *)PTR_PTR_0050a85c,(int *)&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00463368(local_8,&local_10,0,in_stack_ffffffd8);
  }
  *in_FS_OFFSET = in_stack_ffffffd8;
  pcStack_20 = FUN_0047f424;
  iStack_24 = 0x47f41c;
  FUN_00403e30((int *)&local_8);
  return;
}


