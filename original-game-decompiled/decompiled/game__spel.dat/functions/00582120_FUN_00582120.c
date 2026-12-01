
/* ==== FUN_00582120 @ 00582120 ==== 
 * signature: undefined __cdecl FUN_00582120(uint param_1, int param_2)
 * body: 00582120-005821e6
 */

void __cdecl FUN_00582120(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_facets__make_newfa_00620e1c);
  }
  FUN_0055c480(param_2);
  FUN_0055ada0(param_2);
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffefff | 0x10000200;
  for (uVar3 = *(uint *)(param_1 + 0x20); uVar3 != 0; uVar3 = -(uint)(uVar3 != param_1) & uVar1) {
    uVar1 = *(uint *)(uVar3 + 0x20);
    FUN_00584bc0(uVar3,param_2);
  }
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (iVar2 = FUN_0055aa40(*(int **)(param_2 + 0x34)), iVar2 <= DAT_007a6dec + 5)) {
    FUN_00564e70(*(undefined4 **)(param_2 + 0x28),DAT_007a73a4);
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle_facets__merged_fac_00620ddc);
  }
  return;
}


