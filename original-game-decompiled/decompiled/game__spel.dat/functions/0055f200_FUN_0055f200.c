
/* ==== FUN_0055f200 @ 0055f200 ==== 
 * signature: undefined __stdcall FUN_0055f200(void)
 * body: 0055f200-0055f298
 */

void FUN_0055f200(void)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double local_10;
  
  pdVar3 = (double *)0x0;
  local_10 = -1.79769313486232e+308;
  pdVar2 = DAT_007a73b0;
  if (DAT_007a73b0 != (double *)0x0) {
    do {
      pdVar1 = *(double **)(pdVar2 + 6);
      if (pdVar1 == (double *)0x0) break;
      if ((*(int *)(pdVar2 + 8) != 0) && (local_10 < *pdVar2)) {
        pdVar3 = pdVar2;
        local_10 = *pdVar2;
      }
      pdVar2 = pdVar1;
    } while (pdVar1 != (double *)0x0);
    if (pdVar3 != (double *)0x0) {
      FUN_0055c480((int)pdVar3);
      FUN_00560b70((int)pdVar3,&DAT_007a73b8);
      if (0 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_furthestnext__made_f_d_next_f_00615824);
      }
    }
  }
  return;
}


