
/* ==== FUN_004d1be0 @ 004d1be0 ==== 
 * signature: undefined __register FUN_004d1be0(void)
 * body: 004d1be0-004d1c04
 */

void FUN_004d1be0(void)

{
  byte local_5;
  
  local_5 = 0;
  do {
    FUN_00403220(*(int **)(&DAT_0050badc + (uint)local_5 * 4));
    local_5 = local_5 + 1;
  } while (local_5 != 0x2d);
  return;
}


