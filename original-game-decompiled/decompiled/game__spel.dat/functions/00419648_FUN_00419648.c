
/* ==== FUN_00419648 @ 00419648 ==== 
 * signature: undefined __cdecl FUN_00419648(int param_1)
 * body: 00419648-00419681;00419685-004196b7
 */

void __cdecl FUN_00419648(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 * 0xf0 + 0x10 + DAT_00770c00) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Test_requested_for_a_non_005e99e8);
  }
  iVar2 = 4;
  piVar3 = (int *)(*(int *)(param_1 * 0xf0 + 0x10 + DAT_00770c00) + 0x34);
  do {
    iVar1 = *piVar3;
    FUN_00524790(*(void **)(iVar1 + 8),150.0);
    FUN_00524930(*(int *)(iVar1 + 8));
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


