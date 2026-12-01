
/* ==== FUN_0044f1a1 @ 0044f1a1 ==== 
 * signature: int __register FUN_0044f1a1(int param_1)
 * body: 0044f19e-0044f1ba
 */

int FUN_0044f1a1(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x89) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


