
/* ==== FUN_004d3180 @ 004d3180 ==== 
 * signature: undefined __stdcall FUN_004d3180(void)
 * body: 004d3180-004d31f3
 */

void FUN_004d3180(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00796534;
  if (DAT_00796538 != 0) {
    if (DAT_00796534 != (undefined4 *)0x0) {
      if (DAT_00796534[3] == 1) {
        FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
        FUN_00599079((LPVOID)*puVar1);
      }
      if (puVar1[3] != 0) {
        FUN_00599079((LPVOID)puVar1[4]);
        puVar1[3] = 0;
      }
      FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
      FUN_00599079(puVar1);
    }
    DAT_00796538 = 1;
  }
  return;
}


