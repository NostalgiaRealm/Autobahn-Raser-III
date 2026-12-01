
/* ==== FUN_00487c54 @ 00487c54 ==== 
 * signature: undefined __register FUN_00487c54(undefined4 param_1, int * param_2)
 * body: 00487c54-00487c85
 */

void FUN_00487c54(undefined4 param_1,int *param_2)

{
  if (param_2[0x1b] != 0) {
    param_2[0x1b] = param_2[0x1b] + -1;
  }
  if ((param_2[0x1b] == 0) && (*(char *)((int)param_2 + 0x61) == '\0')) {
    if (*(char *)((int)param_2 + 0x62) == '\0') {
      FUN_004685ec(param_2);
    }
    else if ((*(byte *)(param_2 + 8) & 8) == 0) {
      FUN_004031bc(param_2);
    }
  }
  return;
}


