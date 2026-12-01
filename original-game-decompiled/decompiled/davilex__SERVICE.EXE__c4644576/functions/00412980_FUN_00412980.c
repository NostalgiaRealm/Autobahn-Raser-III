
/* ==== FUN_00412980 @ 00412980 ==== 
 * signature: undefined4 __register FUN_00412980(int param_1)
 * body: 00412980-00412990
 */

undefined4 FUN_00412980(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


