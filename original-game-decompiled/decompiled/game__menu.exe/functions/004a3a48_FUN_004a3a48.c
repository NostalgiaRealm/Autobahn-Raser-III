
/* ==== FUN_004a3a48 @ 004a3a48 ==== 
 * signature: undefined FUN_004a3a48(void)
 * body: 004a3a48-004a3a5d
 */

void FUN_004a3a48(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x2d5)) {
    *(char *)(param_1 + 0x2d5) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d7) = 1;
  return;
}


