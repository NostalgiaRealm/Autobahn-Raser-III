
/* ==== FUN_004736f8 @ 004736f8 ==== 
 * signature: undefined __register FUN_004736f8(int param_1, int param_2)
 * body: 004736f8-0047371b
 */

void FUN_004736f8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


