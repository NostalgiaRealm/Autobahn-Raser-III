
/* ==== FUN_0047412c @ 0047412c ==== 
 * signature: undefined __register FUN_0047412c(int * param_1)
 * body: 0047412c-00474165;004741ac-004741ba
 */

void FUN_0047412c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403794;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00473a6c(param_1);
  (*in_stack_0000000c)(in_stack_00000010);
  *in_FS_OFFSET = uStack_24;
  return;
}


