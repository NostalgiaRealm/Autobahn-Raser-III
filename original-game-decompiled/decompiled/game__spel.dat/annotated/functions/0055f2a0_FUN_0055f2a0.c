
/* ==== FUN_0055f2a0 @ 0055f2a0 ==== 
 * signature: undefined __cdecl FUN_0055f2a0(undefined4 * param_1)
 * body: 0055f2a0-0055f38d
 */

void __cdecl FUN_0055f2a0(undefined4 *param_1)

{
  int iVar1;
  double *pdVar2;
  int *piVar3;
  double *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar1 = param_1[0x10];
  local_1c = (double *)0x0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffefffff;
  if (iVar1 != 0) {
    pdVar2 = *(double **)(iVar1 + 4);
    piVar3 = (int *)(iVar1 + 4);
    if (pdVar2 != (double *)0x0) {
      do {
        piVar3 = piVar3 + 1;
        FUN_00570250(pdVar2,(int)param_1,(double *)&local_10);
        DAT_007a7618 = DAT_007a7618 + 1;
        if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_c,local_10)) {
          local_18 = local_10;
          uStack_14 = uStack_c;
          local_1c = pdVar2;
        }
        pdVar2 = (double *)*piVar3;
      } while (pdVar2 != (double *)0x0);
      if (local_1c != (double *)0x0) {
        FUN_0055a110((int *)param_1[0x10],0);
        FUN_00559eb0(param_1 + 0x10,0);
        *param_1 = local_18;
        param_1[1] = uStack_14;
      }
    }
  }
  param_1[0x14] = param_1[0x14] & 0xfffdffff;
  if (2 < DAT_007a6c18) {
    FUN_0055c410(0);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_furthestout__p_d_is_furthest_o_00615858);
  }
  return;
}


