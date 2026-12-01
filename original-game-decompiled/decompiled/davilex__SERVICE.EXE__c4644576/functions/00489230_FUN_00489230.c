
/* ==== FUN_00489230 @ 00489230 ==== 
 * signature: undefined __register FUN_00489230(int param_1, LPCSTR param_2)
 * body: 00489230-0048928c
 */

void FUN_00489230(int param_1,LPCSTR param_2)

{
  undefined4 *in_FS_OFFSET;
  LPSTR in_stack_fffffee4;
  undefined4 uStack_118;
  code *pcStack_114;
  undefined1 *puStack_110;
  CHAR local_108 [256];
  int local_8;
  
  puStack_110 = (undefined1 *)0x489247;
  local_8 = param_1;
  FUN_00488cec(param_1);
  pcStack_114 = thunk_FUN_0040391c;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  puStack_110 = &stack0xfffffffc;
  if (param_2 != (LPCSTR)0x0) {
    puStack_110 = &stack0xfffffffc;
    in_stack_fffffee4 = FUN_00486fb4(*(int *)(local_8 + 0x30),param_2,local_108,0xff);
    thunk_FUN_00481575(in_stack_fffffee4);
  }
  *in_FS_OFFSET = in_stack_fffffee4;
  pcStack_114 = FUN_00489294;
  uStack_118 = 0x48928c;
  FUN_00488d10(local_8);
  return;
}


