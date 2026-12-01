
/* ==== FUN_004d2400 @ 004d2400 ==== 
 * signature: undefined4 __register FUN_004d2400(void)
 * body: 004d2400-004d242a;004d243c-004d2444
 */

undefined4 FUN_004d2400(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 4))();
  *in_FS_OFFSET = uStack_1c;
  return 0;
}


