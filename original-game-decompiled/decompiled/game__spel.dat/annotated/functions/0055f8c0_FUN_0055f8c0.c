
/* ==== FUN_0055f8c0 @ 0055f8c0 ==== 
 * signature: undefined __cdecl FUN_0055f8c0(int * param_1)
 * body: 0055f8c0-0055fbcc
 */

void __cdecl FUN_0055f8c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  double local_20;
  double local_18;
  double dStack_10;
  
  local_20 = 1.79769313486232e+308;
  FUN_0055e7c0(param_1);
  FUN_00560e90(0);
  DAT_007a73b8 = DAT_007a73b0;
  DAT_007a73a0 = (double *)FUN_00571200(param_1);
  piVar5 = DAT_007a73b0;
  FUN_00571820((uint)DAT_007a73b0);
  DAT_007a79d0 = DAT_007a79d0 + 1;
  FUN_00570250(DAT_007a73a0,(int)piVar5,&local_18);
  piVar2 = DAT_007a73b0;
  piVar3 = DAT_007a73b0;
  piVar5 = DAT_007a73b0;
  if (0.0 < local_18) {
    for (; (piVar3 = DAT_007a73b0, piVar5 = DAT_007a73b0, piVar2 != (int *)0x0 && (piVar2[0xc] != 0)
           ); piVar2 = (int *)piVar2[0xc]) {
      piVar2[0x14] = piVar2[0x14] ^ 0x800;
    }
  }
  for (; (DAT_007a73b0 = piVar5, piVar3 != (int *)0x0 && (piVar3[0xc] != 0));
      piVar3 = (int *)piVar3[0xc]) {
    FUN_00571820((uint)piVar3);
    piVar5 = DAT_007a73b0;
  }
  if (piVar5 != (int *)0x0) {
LAB_0055f993:
    if (piVar5[0xc] != 0) {
      iVar4 = FUN_0055b120((int)piVar5,(double *)0x0,1);
      if (iVar4 != 0) goto code_r0x0055f9ab;
      if (0 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_initialhull__initial_orientat_00615d28);
      }
      piVar5[0x14] = piVar5[0x14] & 0xffff7fff;
      for (piVar5 = DAT_007a73b0; (piVar5 != (int *)0x0 && (piVar5[0xc] != 0));
          piVar5 = (int *)piVar5[0xc]) {
        piVar5[0x14] = piVar5[0x14] ^ 0x800;
        FUN_00574580((int)piVar5);
      }
    }
  }
LAB_0055fa0e:
  piVar5 = DAT_007a73b0;
  if (DAT_007a73b0 != (int *)0x0) {
    do {
      if (piVar5[0xc] == 0) break;
      iVar4 = FUN_0055b120((int)piVar5,(double *)0x0,0);
      if (iVar4 == 0) {
        FUN_0056f8d0();
        if (DAT_007a739c != (int *)0x0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error__initial_f_00615ca8);
        }
        FUN_005654a0(2,piVar5);
      }
      iVar4 = piVar5[0xf];
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 4);
        piVar2 = (int *)(iVar4 + 8);
        while (iVar1 != 0) {
          fVar6 = FUN_00571160((double *)piVar5[6],*(double **)(iVar1 + 0x18));
          if (fVar6 < (float10)local_20) {
            local_20 = (double)fVar6;
          }
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
      }
      piVar5 = (int *)piVar5[0xc];
    } while (piVar5 != (int *)0x0);
    if (local_20 < -0.98) {
      dStack_10 = local_20 + 1.0;
      DAT_007a7290 = 1;
      FUN_00564aa0(s__narrow_hull_00615c98,0,(int)&dStack_10);
      if (((local_20 < -0.9999) && (DAT_007a6d74 == 0)) && (DAT_007a6cb4 != 0)) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_warning__The_ini_00615b44);
      }
    }
  }
  DAT_007a7a38 = DAT_007a6dec + 1;
  FUN_0055e1f0(DAT_007a73b0);
  FUN_0055d3c0((int)DAT_007a73b0,1);
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_initialhull__simplex_construc_00615b0c);
    iVar4 = 0;
    if (0 < DAT_007a6dec) {
      do {
        FUN_005a8032(DAT_007a739c,(byte *)s__6_4g_00615b04);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_007a6dec);
    }
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
  }
  return;
code_r0x0055f9ab:
  piVar5 = (int *)piVar5[0xc];
  if (piVar5 == (int *)0x0) goto LAB_0055fa0e;
  goto LAB_0055f993;
}


