
/* ==== FUN_005817c0 @ 005817c0 ==== 
 * signature: int __stdcall FUN_005817c0(void)
 * body: 005817c0-00581a7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005817c0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double *unaff_EDI;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  double local_10;
  
  iVar6 = 0;
  puVar3 = (undefined4 *)FUN_0055a170(DAT_007a7494);
  while (puVar3 != (undefined4 *)0x0) {
    piVar1 = (int *)puVar3[2];
    piVar5 = (int *)puVar3[3];
    iVar4 = puVar3[4];
    FUN_00564e70(puVar3,0x18);
    if ((piVar1[0x14] & 0x400U) == 0) {
      piVar1[0x14] = piVar1[0x14] & 0x9fffffff;
      if (DAT_007a6db8 + -1 == DAT_007a7b00) {
        DAT_007a6c18 = DAT_007a6da0;
        DAT_007a7538 = DAT_007a6da0;
      }
      if (iVar4 == 7) {
        DAT_007a7940 = DAT_007a7940 + 1;
        uVar2 = piVar5[0x14];
        while ((uVar2 & 0x400) != 0) {
          if (piVar5[8] == 0) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_merge_d_00620b6c);
            FUN_0056e780(5,piVar1,piVar5);
          }
          piVar5 = (int *)piVar5[8];
          uVar2 = piVar5[0x14];
        }
        if (piVar1 == piVar5) {
          FUN_00580030((int)piVar1);
        }
        else {
          if (1 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_degenredundant__facet_f_00620b28);
          }
          FUN_005828a0(piVar1,piVar5,(double *)0x0,(double *)0x0,(int *)0x0);
          iVar6 = iVar6 + 1;
        }
      }
      else {
        iVar4 = FUN_0055aa40((int *)piVar1[0xf]);
        if (iVar4 == 0) {
          DAT_007a76d8 = DAT_007a76d8 + 1;
          if (1 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_degenredundant__facet_f_00620ae8);
          }
          FUN_00584bc0((int)piVar1,0);
          iVar4 = piVar1[0xd];
          if (iVar4 != 0) {
            piVar5 = (int *)(iVar4 + 4);
            iVar4 = *(int *)(iVar4 + 4);
            while (iVar4 != 0) {
              piVar5 = piVar5 + 1;
              FUN_0055a110(*(int **)(iVar4 + 0xc),(int)piVar1);
              if (*(int *)(*(int *)(iVar4 + 0xc) + 4) == 0) {
                DAT_007a76d0 = DAT_007a76d0 + 1;
                if (1 < DAT_007a6c18) {
                  FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_degenredundant__deleted_00620aa4);
                }
                *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
                FUN_00559eb0(&DAT_007a74a0,iVar4);
              }
              iVar4 = *piVar5;
            }
          }
          iVar6 = iVar6 + 1;
        }
        else if (iVar4 < DAT_007a6dec) {
          piVar5 = (int *)FUN_00580790(piVar1,(double *)&local_20,&local_10,&local_18,unaff_EDI);
          if (1 < DAT_007a6c18) {
            FUN_005a8032(DAT_007a739c,(byte *)s_qh_merge_degenredundant__facet_f_00620a54);
          }
          FUN_005828a0(piVar1,piVar5,&local_10,&local_18,(int *)0x0);
          iVar6 = iVar6 + 1;
          if (DAT_007a6d30 != 0) {
            _DAT_007a76c8 = _DAT_007a76c8 + (double)CONCAT44(uStack_1c,local_20);
            _DAT_007a76b8 = _DAT_007a76b8 + 1;
            if ((double)CONCAT44(_DAT_007a76c4,_DAT_007a76c0) < (double)CONCAT44(uStack_1c,local_20)
               ) {
              _DAT_007a76c0 = local_20;
              _DAT_007a76c4 = uStack_1c;
            }
          }
        }
      }
    }
    puVar3 = (undefined4 *)FUN_0055a170(DAT_007a7494);
  }
  return iVar6;
}


