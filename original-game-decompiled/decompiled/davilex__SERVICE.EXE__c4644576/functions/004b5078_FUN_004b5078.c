
/* ==== FUN_004b5078 @ 004b5078 ==== 
 * signature: undefined __register FUN_004b5078(void)
 * body: 004b5078-004b509c
 */

void FUN_004b5078(void)

{
  byte local_5;
  
  local_5 = 0;
  do {
    FUN_004031bc(*(int **)(&DAT_00525ab8 + (uint)local_5 * 4));
    local_5 = local_5 + 1;
  } while (local_5 != 0x2d);
  return;
}


