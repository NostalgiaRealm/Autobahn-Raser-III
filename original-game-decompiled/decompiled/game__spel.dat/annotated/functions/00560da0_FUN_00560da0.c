
/* ==== FUN_00560da0 @ 00560da0 ==== 
 * signature: undefined __stdcall FUN_00560da0(void)
 * body: 00560da0-00560e8c
 */

void FUN_00560da0(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_005a8032(DAT_007a739c,(byte *)s_qh_printlists__facets__00616294);
  for (iVar1 = DAT_007a73b0; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_005a8032(DAT_007a739c,(byte *)&PTR_DAT_00616214);
  }
  FUN_005a8032(DAT_007a739c,(byte *)s_new_facets__d_visible_facets__d_n_00616240);
  for (piVar2 = DAT_007a73d8; (piVar2 != (int *)0x0 && (*piVar2 != 0)); piVar2 = (int *)*piVar2) {
    FUN_005a8032(DAT_007a739c,(byte *)&PTR_DAT_00616214);
  }
  FUN_005a8032(DAT_007a739c,&DAT_00603a34);
  return;
}


