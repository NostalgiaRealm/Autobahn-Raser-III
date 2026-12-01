
/* ==== FUN_004511dc @ 004511dc ==== 
 * signature: undefined __register FUN_004511dc(int param_1)
 * body: 004511dc-004511fa
 */

void FUN_004511dc(int param_1)

{
  if (*(ushort *)(param_1 + 0x7a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x7a));
    *(undefined2 *)(param_1 + 0x7a) = 0;
  }
  return;
}


