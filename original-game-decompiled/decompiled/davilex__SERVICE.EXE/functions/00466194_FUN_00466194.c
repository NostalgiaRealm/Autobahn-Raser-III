
/* ==== FUN_00466194 @ 00466194 ==== 
 * signature: undefined __register FUN_00466194(int param_1, char param_2)
 * body: 00466194-0046624e
 */

void FUN_00466194(int param_1,char param_2)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int in_stack_ffffffd4;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  if (((param_2 != '\0') &&
      (((*(int *)(param_1 + 0x50) == 0 || (*(int *)(param_1 + 0x58) == 0)) ||
       (*(int *)(param_1 + 0x5c) == 0)))) ||
     (puVar1 = &stack0xfffffffc, *(int *)(param_1 + 0x54) == 0)) {
    in_stack_ffffffd4 = 0;
    FUN_00465418(param_1,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    FUN_00406310((undefined4 *)PTR_PTR_0050a968,(int *)&local_14);
    FUN_00463368(local_14,&local_c,0,in_stack_ffffffd4);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  FUN_00464940(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x54));
  if (param_2 != '\0') {
    FUN_0046a5b8(*(int **)(param_1 + 0x50));
    FUN_00464940(*(int *)(*(int *)(param_1 + 0x50) + 0x24),*(int *)(param_1 + 0x58));
    FUN_0046b01c(*(int *)(param_1 + 0x50),*(undefined **)(param_1 + 0x5c));
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00466256;
  iStack_28 = 0x46624e;
  FUN_00403e54((int *)&local_14,2);
  return;
}


