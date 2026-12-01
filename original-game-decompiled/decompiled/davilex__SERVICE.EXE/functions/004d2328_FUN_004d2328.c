
/* ==== FUN_004d2328 @ 004d2328 ==== 
 * signature: undefined __register FUN_004d2328(int param_1, int * param_2)
 * body: 004d2328-004d238f
 */

void FUN_004d2328(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_ffffffe4;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  int *local_8;
  
  puStack_10 = (undefined1 *)0x4d233a;
  local_8 = param_2;
  FUN_004063c8(param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0xc) != 0) {
    in_stack_ffffffe4 = (undefined4 *)0x4d2355;
    puStack_10 = &stack0xfffffffc;
    FUN_004d23ac(param_1);
  }
  if (local_8 != (int *)0x0) {
    in_stack_ffffffe4 = (undefined4 *)(param_1 + 0x10);
    FUN_004724fc(local_8,&DAT_004d239c,*(undefined4 *)(param_1 + 0x14),in_stack_ffffffe4);
  }
  FUN_00406380((int *)(param_1 + 0xc),local_8);
  *in_FS_OFFSET = in_stack_ffffffe4;
  pcStack_14 = FUN_004d2397;
  uStack_18 = 0x4d238f;
  FUN_00406368((int *)&local_8);
  return;
}


