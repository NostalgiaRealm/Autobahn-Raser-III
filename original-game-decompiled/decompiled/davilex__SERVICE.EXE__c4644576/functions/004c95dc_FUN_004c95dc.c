
/* ==== FUN_004c95dc @ 004c95dc ==== 
 * signature: undefined __register FUN_004c95dc(int param_1)
 * body: 004c95dc-004c9602
 */

void FUN_004c95dc(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FreeLibrary(*(HMODULE *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


