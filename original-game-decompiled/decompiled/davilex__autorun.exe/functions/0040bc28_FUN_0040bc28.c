
/* ==== FUN_0040bc28 @ 0040bc28 ==== 
 * signature: undefined4 __register FUN_0040bc28(int param_1)
 * body: 0040bc28-0040bc38
 */

undefined4 FUN_0040bc28(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


