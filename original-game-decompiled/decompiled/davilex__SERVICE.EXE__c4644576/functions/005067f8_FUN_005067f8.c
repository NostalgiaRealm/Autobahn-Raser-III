
/* ==== FUN_005067f8 @ 005067f8 ==== 
 * signature: undefined __register FUN_005067f8(int param_1)
 * body: 005067f8-0050680c
 */

void FUN_005067f8(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x02') {
    *(undefined1 *)(param_1 + 0x3d) = 1;
  }
  FUN_005035f8(*(int *)(param_1 + 0x38),'\0');
  return;
}


