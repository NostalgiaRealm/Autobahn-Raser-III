
/* ==== FUN_004d4960 @ 004d4960 ==== 
 * signature: undefined __register FUN_004d4960(int param_1)
 * body: 004d4960-004d497c
 */

void FUN_004d4960(int param_1)

{
  if (*(HGLOBAL *)(param_1 + 0x1f8) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)(param_1 + 0x1f8));
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  return;
}


