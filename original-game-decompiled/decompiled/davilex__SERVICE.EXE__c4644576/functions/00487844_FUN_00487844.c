
/* ==== FUN_00487844 @ 00487844 ==== 
 * signature: undefined __register FUN_00487844(int param_1, int param_2)
 * body: 00487844-00487890
 */

void FUN_00487844(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x487859;
  piVar1 = (int *)FUN_00412980(*(int *)(param_1 + 4));
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (piVar1[2] == 0) {
    *(undefined1 *)(param_2 + 0x41) = 1;
  }
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00412414(piVar1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00487898;
  pcStack_14 = (code *)0x487890;
  FUN_004129e4(*(int *)(param_1 + 4));
  return;
}


