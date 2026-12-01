
/* ==== FUN_0043cee0 @ 0043cee0 ==== 
 * signature: undefined4 __stdcall FUN_0043cee0(void)
 * body: 0043cee0-0043cefb
 */

undefined4 FUN_0043cee0(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  switch(DAT_0071ee30) {
  case 0:
    FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2d8 * 0x178),(&DAT_0071e95c)[DAT_0071ee2c * 3],
                 (&DAT_0071e960)[DAT_0071ee2c * 3],(&DAT_0071e964)[DAT_0071ee2c * 3]);
    DAT_0071ee2c = DAT_0071ee2c + 1;
    if (DAT_0071ee28 <= DAT_0071ee2c) {
      FUN_0043cea0();
      return 0;
    }
    break;
  case 1:
    iVar2 = FUN_00427070(&DAT_0062e210,DAT_00756808);
    iVar2 = FUN_00425410(iVar2);
    if (iVar2 < 1) {
      DAT_0071ee30 = 2;
      return 0;
    }
    bVar1 = FUN_00448aa0(2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = FUN_00427070(&DAT_0062e210,DAT_00756808);
      iVar2 = FUN_00425410(iVar2);
      FUN_00427220(&DAT_0062e210,DAT_00756808,iVar2 - 0x6e);
      FUN_00448970(2,200);
      return 0;
    }
    break;
  case 2:
    FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2d8 * 0x178),(&DAT_0071e95c)[DAT_0071ee2c * 3],
                 (&DAT_0071e960)[DAT_0071ee2c * 3],(&DAT_0071e964)[DAT_0071ee2c * 3]);
    DAT_0071ee2c = DAT_0071ee2c + -2;
    if (DAT_0071ee2c < 0) {
      return 1;
    }
    break;
  case 3:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_mode_for_fuel_st_005f045c);
  }
  return 0;
}


