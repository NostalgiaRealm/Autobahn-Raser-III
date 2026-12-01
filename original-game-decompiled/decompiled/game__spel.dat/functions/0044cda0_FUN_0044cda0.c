
/* ==== FUN_0044cda0 @ 0044cda0 ==== 
 * signature: undefined __stdcall FUN_0044cda0(void)
 * body: 0044cda0-0044ce20
 */

void FUN_0044cda0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if (((&DAT_007553cc)[DAT_00756648 * 0x25] == 1) && (DAT_00756650 == 0)) {
    bVar1 = FUN_00448aa0(0xb);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_005efdd8 = 1;
      FUN_0044d280(6);
      return;
    }
    iVar2 = FUN_00448870(0xb);
    iVar2 = iVar2 / 1000;
    if ((iVar2 < 6) && (iVar2 != DAT_00756738)) {
      DAT_00756738 = iVar2;
      FUN_00450e30(s_TIME_TICK_005f7360,0);
    }
  }
  return;
}


