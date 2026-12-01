
/* ==== FUN_00457000 @ 00457000 ==== 
 * signature: undefined __cdecl FUN_00457000(int param_1)
 * body: 00457000-004570ca
 */

void __cdecl FUN_00457000(int param_1)

{
  int iVar1;
  
  if ((((DAT_00756650 == 0) || (DAT_00756650 == 7)) || (DAT_00756650 == 8)) && (DAT_00757b90 != 0))
  {
    iVar1 = param_1 * 0xf0 + DAT_00770c00;
    if (*(int *)(iVar1 + 0x38) < *(int *)(iVar1 + 0x34)) {
      FUN_00456f10();
      if (DAT_007566ac <= DAT_007566a8) {
        FUN_004d9360((byte *)s_car_is_finished_005f9378);
        FUN_00456fe0();
        FUN_0044d280(3);
        DAT_00757d3c = FUN_00448870(0xb);
        *(undefined4 *)(DAT_00756808 * 0xf0 + 0x54 + DAT_00770c00) = 1;
        DAT_00756848 = 1;
        if (DAT_0062d860 < DAT_00756854) {
          DAT_00756854 = DAT_0062d860;
          return;
        }
      }
    }
    else {
      FUN_004d9360((byte *)s_car_is_trying_to_finish_illegal_005f938c);
      DAT_00757b90 = 0;
    }
  }
  return;
}


