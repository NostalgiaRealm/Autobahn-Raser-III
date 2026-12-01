
/* ==== FUN_00412384 @ 00412384 ==== 
 * signature: undefined4 __register FUN_00412384(int param_1)
 * body: 00412384-00412394
 */

undefined4 FUN_00412384(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


