
/* ==== FUN_0044e520 @ 0044e520 ==== 
 * signature: undefined __register FUN_0044e520(int param_1)
 * body: 0044e520-0044e53e
 */

void FUN_0044e520(int param_1)

{
  if (*(ushort *)(param_1 + 0x72) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x72));
    *(undefined2 *)(param_1 + 0x72) = 0;
  }
  return;
}


