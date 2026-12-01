
/* ==== FUN_00445850 @ 00445850 ==== 
 * signature: undefined __register FUN_00445850(int * param_1)
 * body: 00445850-004458c0
 */

void FUN_00445850(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_00445828(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_00406310((undefined4 *)PTR_PTR_0050a8d0,(int *)&local_10);
    uVar2 = FUN_0040c95c((int)&DAT_0041032c,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_0040390c(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_004458c8;
  FUN_00403e30((int *)&local_10);
  return;
}


