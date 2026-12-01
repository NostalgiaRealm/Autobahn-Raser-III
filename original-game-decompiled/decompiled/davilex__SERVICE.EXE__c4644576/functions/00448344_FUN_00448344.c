
/* ==== FUN_00448344 @ 00448344 ==== 
 * signature: undefined __register FUN_00448344(int * param_1)
 * body: 00448344-004483b4
 */

void FUN_00448344(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piVar1 = FUN_0044831c(param_1);
  if (piVar1 == (int *)0x0) {
    local_c = param_1[2];
    local_8 = 0xb;
    piVar1 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_00524564,&local_10);
    uVar2 = FUN_0040ce28((int)&DAT_00410938,'\x01',local_10,in_stack_ffffffd4,piVar1);
    FUN_00403954(uVar2);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_004483bc;
  FUN_00403ed8(&local_10);
  return;
}


