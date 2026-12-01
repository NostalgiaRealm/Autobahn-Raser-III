
/* ==== FUN_004e471c @ 004e471c ==== 
 * signature: undefined __register FUN_004e471c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004e471c-004e4751;004e475c-004e4761
 */

void FUN_004e471c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x3c))
            (param_1,*(undefined4 *)(*(int *)(*(int *)(param_4 + -4) + 0x20) + 0x44));
  *in_FS_OFFSET = uStack_20;
  return;
}


