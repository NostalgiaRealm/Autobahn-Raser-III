
/* ==== FUN_004b9df0 @ 004b9df0 ==== 
 * signature: undefined __stdcall FUN_004b9df0(void)
 * body: 004b9df0-004b9e75
 */

void FUN_004b9df0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_007749dc;
  if (0 < DAT_007749dc) {
    do {
      puVar1 = *(undefined4 **)((int)DAT_007749d8 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        iVar2 = DAT_007749dc;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_007749e4 == 1) {
    FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
    FUN_00599079(DAT_007749d8);
  }
  if (DAT_007749e4 != 0) {
    FUN_00599079(DAT_007749e8);
    DAT_007749e4 = 0;
  }
  FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  return;
}


