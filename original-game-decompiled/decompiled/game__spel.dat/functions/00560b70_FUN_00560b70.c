
/* ==== FUN_00560b70 @ 00560b70 ==== 
 * signature: undefined __cdecl FUN_00560b70(int param_1, int * param_2)
 * body: 00560b70-00560be5
 */

void __cdecl FUN_00560b70(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_prependfacet__prepend_f_d_bef_006161e8);
  }
  iVar2 = *(int *)(iVar1 + 0x2c);
  *(int *)(param_1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x30) = param_1;
  }
  *(int *)(iVar1 + 0x2c) = param_1;
  *(int *)(param_1 + 0x30) = *param_2;
  if (DAT_007a73b0 == iVar1) {
    DAT_007a73b0 = param_1;
  }
  if (DAT_007a73b8 == iVar1) {
    DAT_007a73b8 = param_1;
  }
  *param_2 = param_1;
  DAT_007a73e4 = DAT_007a73e4 + 1;
  return;
}


