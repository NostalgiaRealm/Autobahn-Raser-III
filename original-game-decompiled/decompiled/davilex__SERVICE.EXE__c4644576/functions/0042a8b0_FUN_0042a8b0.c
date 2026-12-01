
/* ==== FUN_0042a8b0 @ 0042a8b0 ==== 
 * signature: undefined __register FUN_0042a8b0(int * param_1)
 * body: 0042a8b0-0042a8e7
 */

void FUN_0042a8b0(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x1f7) != '\0') && ((char)param_1[0x7d] == '\x01')) {
    param_1[0x10] = param_1[0x10] | 0x200;
    FUN_0042a8ec(param_1);
    return;
  }
  param_1[0x10] = param_1[0x10] & 0xfffffdff;
  return;
}


