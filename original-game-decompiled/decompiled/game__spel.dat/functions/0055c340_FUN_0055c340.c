
/* ==== FUN_0055c340 @ 0055c340 ==== 
 * signature: undefined4 * __stdcall FUN_0055c340(void)
 * body: 0055c340-0055c40a
 */

undefined4 * FUN_0055c340(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
  puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x40) * 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = FUN_00564cd0(0x10);
  }
  else {
    DAT_007a753c = DAT_007a753c + 1;
    *puVar1 = *(undefined4 *)*puVar1;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  DAT_007a7b18 = DAT_007a7b18 + 1;
  if (DAT_007a73f8 == 0xffffff) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_warning__more_than__d_ridg_00613ed8);
  }
  puVar2[3] = (puVar2[3] ^ DAT_007a73f8) & 0xffffff ^ puVar2[3];
  DAT_007a73f8 = DAT_007a73f8 + 1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_newridge__created_ridge_r_d_00613eb8);
  }
  return puVar2;
}


