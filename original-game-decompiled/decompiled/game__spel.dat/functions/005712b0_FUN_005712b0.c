
/* ==== FUN_005712b0 @ 005712b0 ==== 
 * signature: undefined4 __cdecl FUN_005712b0(int param_1)
 * body: 005712b0-0057133f
 */

undefined4 __cdecl FUN_005712b0(int param_1)

{
  double *pdVar1;
  undefined4 uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  pdVar1 = (double *)FUN_00571200(*(int **)(param_1 + 0x34));
  DAT_007a7608 = DAT_007a7608 + 1;
  FUN_00570250(pdVar1,param_1,(double *)&local_8);
  uVar2 = FUN_005717a0(pdVar1,param_1,(double)CONCAT44(local_4,local_8));
  FUN_00564e70((undefined4 *)pdVar1,DAT_007a73a4);
  if (3 < DAT_007a6c18) {
    FUN_0055aa40(*(int **)(param_1 + 0x34));
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_getcentrum__for_f_d___d_verti_0061bf5c);
  }
  return uVar2;
}


