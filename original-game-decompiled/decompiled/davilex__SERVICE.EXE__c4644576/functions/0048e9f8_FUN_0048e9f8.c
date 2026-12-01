
/* ==== FUN_0048e9f8 @ 0048e9f8 ==== 
 * signature: undefined __register FUN_0048e9f8(int * param_1, int param_2)
 * body: 0048e9f8-0048ea38;0048ea53-0048ea58
 */

void FUN_0048e9f8(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x48ea0c;
  FUN_00471d64(param_1);
  param_1[0x5a] = param_2;
  if (param_2 != 0) {
    pcStack_1c = thunk_FUN_00403668;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00471d58(param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


