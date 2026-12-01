
/* ==== FUN_004159f0 @ 004159f0 ==== 
 * signature: undefined __register FUN_004159f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004159f0-00415a3c;00415a60-00415a64
 */

void FUN_004159f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004033fc(*(int **)(param_4 + -0x10),*(undefined4 *)(*(int *)(param_4 + -0xc) + 0x28),param_3);
  (**(code **)(**(int **)(param_4 + -0xc) + 0x14))
            (*(int **)(param_4 + -0xc),*(undefined4 *)(param_4 + -0x10),param_4 + -0x18);
  *in_FS_OFFSET = uStack_1c;
  return;
}


