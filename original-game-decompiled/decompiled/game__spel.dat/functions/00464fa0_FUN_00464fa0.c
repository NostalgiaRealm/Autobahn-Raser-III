
/* ==== FUN_00464fa0 @ 00464fa0 ==== 
 * signature: undefined4 __cdecl FUN_00464fa0(int * param_1)
 * body: 00464fa0-00464fd4;00464fd8-00465016;0046501a-00465040;00465044-00465052
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00464fd5-00464fd7 00465017-00465019 00465041-00465043
 */

undefined4 __cdecl FUN_00464fa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return 0;
  }
  if ((-1 < param_1[6]) && (param_1[6] < DAT_0076ceb8)) {
    iVar1 = FUN_004646d0(param_1[6]);
    iVar1 = (&DAT_00764cc0)[iVar1 * 0xd0];
    if ((-1 < iVar1) && (iVar1 < 0x16)) {
      if ((&PTR_FUN_005fbd60)[iVar1 * 5] == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__NULL_pointer_for_path_ha_005fc200);
      }
      uVar2 = (*(code *)(&PTR_FUN_005fbd60)[iVar1 * 5])(param_1);
      return uVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Unknown_path_type__Path__005fc1ac);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Path_does_not_exist__Pat_005fc150);
}


