
/* ==== FUN_0049621c @ 0049621c ==== 
 * signature: undefined __register FUN_0049621c(int * param_1)
 * body: 0049621c-00496266
 */

void FUN_0049621c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *local_8;
  
  pcStack_c = (code *)0x49622b;
  local_8 = param_1;
  FUN_0047a6a8((int)param_1);
  pcStack_c = (code *)0x496233;
  FUN_0047a6dc((int)local_8);
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x20))();
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0049626e;
  pcStack_10 = (code *)0x49625e;
  FUN_0047a710(local_8);
  pcStack_10 = (code *)0x496266;
  FUN_0047a7b0(local_8);
  return;
}


