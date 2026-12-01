
/* ==== FUN_00579fd0 @ 00579fd0 ==== 
 * signature: undefined __cdecl FUN_00579fd0(int * param_1, int param_2)
 * body: 00579fd0-0057a1db
 */

void __cdecl FUN_00579fd0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  
  *(int *)(param_2 + 0x48) = DAT_007a7480;
  if ((DAT_007a6ca8 == 0) &&
     ((((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_007a7440 == 0)) &&
      (iVar5 = *(int *)(param_2 + 0x38), iVar5 != 0)))) {
    piVar1 = *(int **)(iVar5 + 4);
    puVar3 = (undefined4 *)(iVar5 + 8);
    while (piVar1 != (int *)0x0) {
      iVar5 = piVar1[1];
      if (iVar5 == param_2) {
        iVar5 = piVar1[2];
      }
      if ((*(int *)(iVar5 + 0x48) != DAT_007a7480) &&
         ((DAT_007a6d38 == 0 || ((*(uint *)(iVar5 + 0x50) & 0x40000) != 0)))) {
        if (DAT_007a6bf4 == 0) {
          if (DAT_007a6bf8 < 0) {
            DAT_007a7464 = DAT_007a7464 + 1;
            FUN_005a8032(param_1,(byte *)s___r_d_between_f_d_f_d_0061db38);
          }
          else {
            FUN_005a8032(param_1,(byte *)s_OFF_3_1_1___f_d_0061db50);
          }
          iVar5 = *piVar1;
          if (iVar5 != 0) {
            iVar2 = *(int *)(iVar5 + 4);
            piVar1 = (int *)(iVar5 + 8);
            while (iVar2 != 0) {
              DAT_007a7718 = DAT_007a7718 + 1;
              FUN_00570250(*(double **)(iVar2 + 8),param_2,(double *)&local_10);
              puVar4 = (undefined4 *)
                       FUN_005717a0(*(double **)(iVar2 + 8),param_2,
                                    (double)CONCAT44(local_c,local_10));
              iVar5 = 0;
              if (0 < DAT_007a6dec) {
                do {
                  if (iVar5 != DAT_007a6bf8) {
                    FUN_005a8032(param_1,(byte *)s__8_4g_0061dad0);
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < DAT_007a6dec);
              }
              FUN_005a8032(param_1,&DAT_00603a34);
              FUN_00564e70(puVar4,DAT_007a73a4);
              iVar2 = *piVar1;
              piVar1 = piVar1 + 1;
            }
          }
          if (-1 < DAT_007a6bf8) {
            FUN_005a8032(param_1,(byte *)s_3_0_1_2__8_4g__8_4g__8_4g_0061db1c);
          }
        }
        else {
          FUN_0057b5c0(param_1,param_2,iVar5,(int *)*piVar1);
        }
      }
      piVar1 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


