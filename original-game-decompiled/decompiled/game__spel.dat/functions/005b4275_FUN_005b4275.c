
/* ==== FUN_005b4275 @ 005b4275 ==== 
 * signature: undefined4 __stdcall FUN_005b4275(void)
 * body: 005b4275-005b4305
 */

undefined4 FUN_005b4275(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_007a8aa0 == 0) {
    PTR_PTR_00623340 = (undefined *)&PTR_PTR_00623348;
    FUN_005b4654(DAT_007a8d24);
    FUN_005a95cc(DAT_007a8d24);
    DAT_007a8d24 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_005aa5fb(1,0xac);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_005b4306((char *)piVar1);
    if (uVar2 == 0) {
      PTR_PTR_00623340 = (undefined *)piVar1;
      FUN_005b4654(DAT_007a8d24);
      FUN_005a95cc(DAT_007a8d24);
      DAT_007a8d24 = piVar1;
      return 0;
    }
    FUN_005b4654(piVar1);
    FUN_005a95cc(piVar1);
  }
  return 1;
}


