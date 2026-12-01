
/* ==== FUN_0055e740 @ 0055e740 ==== 
 * signature: undefined __cdecl FUN_0055e740(int param_1)
 * body: 0055e740-0055e7bf
 */

void __cdecl FUN_0055e740(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_007a73b0;
  if (DAT_007a740c != param_1) {
    for (; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0)); iVar1 = *(int *)(iVar1 + 0x30)) {
      iVar2 = DAT_007a73a4;
      if (DAT_007a740c == 1) {
        iVar2 = DAT_007a73a8;
      }
      if (*(undefined4 **)(iVar1 + 0x28) != (undefined4 *)0x0) {
        FUN_00564e70(*(undefined4 **)(iVar1 + 0x28),iVar2);
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
    }
    DAT_007a740c = param_1;
  }
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_clearcenters__switched_to_cen_00615538);
  }
  return;
}


