
/* ==== FUN_0055c480 @ 0055c480 ==== 
 * signature: undefined __cdecl FUN_0055c480(int param_1)
 * body: 0055c480-0055c4fe
 */

void __cdecl FUN_0055c480(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (param_1 == DAT_007a73bc) {
    DAT_007a73bc = iVar1;
  }
  if (param_1 == DAT_007a73b8) {
    DAT_007a73b8 = iVar1;
  }
  if (param_1 == DAT_007a73c0) {
    DAT_007a73c0 = iVar1;
  }
  if (iVar2 == 0) {
    DAT_007a73b0 = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  else {
    *(int *)(iVar2 + 0x30) = iVar1;
    *(int *)(iVar1 + 0x2c) = iVar2;
  }
  DAT_007a73e4 = DAT_007a73e4 + -1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_removefacet__remove_f_d_from_f_00613f54);
  }
  return;
}


