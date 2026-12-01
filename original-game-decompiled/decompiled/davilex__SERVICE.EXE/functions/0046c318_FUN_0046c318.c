
/* ==== FUN_0046c318 @ 0046c318 ==== 
 * signature: undefined __register FUN_0046c318(int * param_1)
 * body: 0046c318-0046c351;0046c398-0046c3a6
 */

void FUN_0046c318(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_0040379c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0046bc8c(param_1);
  (*in_stack_0000000c)(in_stack_00000010);
  *in_FS_OFFSET = uStack_24;
  return;
}


