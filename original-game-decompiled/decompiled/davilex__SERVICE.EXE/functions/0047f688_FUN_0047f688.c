
/* ==== FUN_0047f688 @ 0047f688 ==== 
 * signature: undefined __register FUN_0047f688(undefined4 param_1, int * param_2)
 * body: 0047f688-0047f6b9
 */

void FUN_0047f688(undefined4 param_1,int *param_2)

{
  if (param_2[0xe] != 0) {
    param_2[0xe] = param_2[0xe] + -1;
  }
  if ((param_2[0xe] == 0) && (*(char *)((int)param_2 + 0x2a) == '\0')) {
    if (*(char *)((int)param_2 + 0x2b) == '\0') {
      FUN_0048172c((int)param_2);
    }
    else if ((*(byte *)(param_2 + 8) & 8) == 0) {
      FUN_00403220(param_2);
    }
  }
  return;
}


