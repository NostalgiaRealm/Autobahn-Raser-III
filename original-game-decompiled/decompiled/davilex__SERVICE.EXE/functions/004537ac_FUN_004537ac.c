
/* ==== FUN_004537ac @ 004537ac ==== 
 * signature: undefined __register FUN_004537ac(int param_1)
 * body: 004537ac-004537e1
 */

void FUN_004537ac(int param_1)

{
  undefined4 local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = *(int *)(param_1 + 0x118);
  if ((local_c != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    local_10 = 0xb018;
    local_4 = 0;
    local_8 = param_1;
    FUN_004343d8(*(int *)(param_1 + 0x24),(int)&local_10);
  }
  return;
}


