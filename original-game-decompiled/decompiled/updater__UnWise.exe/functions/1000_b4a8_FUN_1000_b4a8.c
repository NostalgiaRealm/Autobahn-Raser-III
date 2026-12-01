
/* ==== FUN_1000_b4a8 @ 1000:b4a8 ==== 
 * signature: undefined __cdecl16far FUN_1000_b4a8(void)
 * body: 1000:b4a8-1000:b52c
 */

void __cdecl16far FUN_1000_b4a8(void)

{
  undefined2 unaff_SS;
  uint in_stack_0000000c;
  uint in_stack_0000000e;
  uint local_a;
  uint local_8;
  
  local_8 = 0;
  for (local_a = 0;
      (local_8 <= in_stack_0000000e &&
      ((local_8 < in_stack_0000000e || (local_a < in_stack_0000000c)))); local_a = local_a + 1) {
    local_8 = local_8 + (0xfffe < local_a);
  }
  (*(code *)*(undefined2 *)&DAT_1008_07a6)();
  return;
}


