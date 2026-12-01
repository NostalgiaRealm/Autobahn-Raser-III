
/* ==== FUN_004c7c6c @ 004c7c6c ==== 
 * signature: undefined __register FUN_004c7c6c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004c7c6c-004c7ca1;004c7cac-004c7cb1
 */

void FUN_004c7c6c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(undefined4 *)(*(int *)(*(int *)(param_4 + -4) + 0x20) + 0x38));
  *in_FS_OFFSET = uStack_20;
  return;
}


