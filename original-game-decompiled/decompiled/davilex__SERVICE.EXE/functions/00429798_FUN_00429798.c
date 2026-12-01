
/* ==== FUN_00429798 @ 00429798 ==== 
 * signature: undefined __register FUN_00429798(int * param_1)
 * body: 00429798-004297cf
 */

void FUN_00429798(int *param_1)

{
  if ((*(char *)((int)param_1 + 499) != '\0') && ((char)param_1[0x7c] == '\x01')) {
    param_1[0x10] = param_1[0x10] | 0x200;
    FUN_004297d4(param_1);
    return;
  }
  param_1[0x10] = param_1[0x10] & 0xfffffdff;
  return;
}


