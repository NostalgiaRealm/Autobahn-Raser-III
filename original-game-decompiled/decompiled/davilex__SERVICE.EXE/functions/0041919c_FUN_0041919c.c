
/* ==== FUN_0041919c @ 0041919c ==== 
 * signature: undefined4 __register FUN_0041919c(int param_1)
 * body: 0041919c-004191a9
 */

undefined4 FUN_0041919c(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  }
  return 0;
}


