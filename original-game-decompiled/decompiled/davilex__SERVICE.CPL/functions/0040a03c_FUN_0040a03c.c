
/* ==== FUN_0040a03c @ 0040a03c ==== 
 * signature: undefined4 __register FUN_0040a03c(int param_1)
 * body: 0040a03c-0040a04c
 */

undefined4 FUN_0040a03c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


