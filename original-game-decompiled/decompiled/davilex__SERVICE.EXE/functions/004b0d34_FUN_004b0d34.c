
/* ==== FUN_004b0d34 @ 004b0d34 ==== 
 * signature: undefined __register FUN_004b0d34(int param_1)
 * body: 004b0d34-004b0d5a
 */

void FUN_004b0d34(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FreeLibrary(*(HMODULE *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


