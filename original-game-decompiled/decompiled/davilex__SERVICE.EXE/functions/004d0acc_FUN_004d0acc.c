
/* ==== FUN_004d0acc @ 004d0acc ==== 
 * signature: undefined __register FUN_004d0acc(int param_1)
 * body: 004d0acc-004d0b19
 */

void FUN_004d0acc(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    local_18 = 0xb018;
    local_14 = *(undefined4 *)(param_1 + 0x128);
    local_c = 0;
    local_10 = param_1;
    local_8 = param_1;
    FUN_004343d8(*(int *)(param_1 + 0x24),(int)&local_18);
  }
  return;
}


