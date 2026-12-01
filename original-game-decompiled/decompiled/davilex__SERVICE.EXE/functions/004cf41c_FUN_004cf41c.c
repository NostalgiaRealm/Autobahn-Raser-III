
/* ==== FUN_004cf41c @ 004cf41c ==== 
 * signature: undefined __register FUN_004cf41c(int param_1, char param_2)
 * body: 004cf41c-004cf45b
 */

void FUN_004cf41c(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x20)) && (param_2 != '\0')) {
    FUN_004cf2d0(param_1);
    *(char *)(param_1 + 0x20) = param_2;
    FUN_004cf338(param_1,*(int *)(param_1 + 4));
  }
  return;
}


