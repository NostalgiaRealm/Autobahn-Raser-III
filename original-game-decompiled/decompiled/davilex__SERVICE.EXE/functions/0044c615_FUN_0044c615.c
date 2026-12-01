
/* ==== FUN_0044c615 @ 0044c615 ==== 
 * signature: int __register FUN_0044c615(int param_1)
 * body: 0044c612-0044c62e
 */

int FUN_0044c615(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x85) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


