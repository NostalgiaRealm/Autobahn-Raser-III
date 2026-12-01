
/* ==== thunk_FUN_0044c615 @ 0044c610 ==== 
 * signature: int __register thunk_FUN_0044c615(int param_1)
 * body: 0044c610-0044c611
 * thunk to: FUN_0044c615
 */

int thunk_FUN_0044c615(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x85) == '\0')); param_1 = *(int *)(param_1 + 0x24))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


