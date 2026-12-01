
/* ==== FUN_004b2538 @ 004b2538 ==== 
 * signature: undefined __register FUN_004b2538(int param_1, char param_2)
 * body: 004b2538-004b2577
 */

void FUN_004b2538(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x20)) && (param_2 != '\0')) {
    FUN_004b23ec(param_1);
    *(char *)(param_1 + 0x20) = param_2;
    FUN_004b2454(param_1,*(int *)(param_1 + 4));
  }
  return;
}


