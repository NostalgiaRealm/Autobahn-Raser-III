
/* ==== FUN_004891ec @ 004891ec ==== 
 * signature: undefined __register FUN_004891ec(int param_1)
 * body: 004891ec-00489225
 */

void FUN_004891ec(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = (undefined1 *)0x4891fb;
  local_8 = param_1;
  FUN_00488cec(param_1);
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  thunk_FUN_00481575(0);
  *in_FS_OFFSET = 0;
  pcStack_10 = FUN_0048922d;
  uStack_14 = 0x489225;
  FUN_00488d10(local_8);
  return;
}


