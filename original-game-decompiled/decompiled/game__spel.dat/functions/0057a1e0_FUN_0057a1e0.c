
/* ==== FUN_0057a1e0 @ 0057a1e0 ==== 
 * signature: undefined __cdecl FUN_0057a1e0(int * param_1, int param_2)
 * body: 0057a1e0-0057a3ae
 */

void __cdecl FUN_0057a1e0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *local_10;
  int *local_c;
  
  *(int *)(param_2 + 0x48) = DAT_007a7480;
  if ((DAT_007a6ca8 == 0) &&
     ((((*(uint *)(param_2 + 0x50) & 0x400) == 0 || (DAT_007a7440 == 0)) &&
      (iVar3 = *(int *)(param_2 + 0x3c), iVar3 != 0)))) {
    iVar1 = *(int *)(iVar3 + 4);
    local_c = (int *)(iVar3 + 8);
    while (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x48) != DAT_007a7480) &&
         ((DAT_007a6d38 == 0 || ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0)))) {
        local_10 = (int *)FUN_0055a7d0(*(int **)(param_2 + 0x34),DAT_007a6dec,
                                       (int)local_c + (-8 - *(int *)(param_2 + 0x3c)) >> 2,0);
        if (DAT_007a6bf4 == 0) {
          if (DAT_007a6bf8 < 0) {
            DAT_007a7464 = DAT_007a7464 + 1;
            pcVar4 = s___ridge_between_f_d_f_d_0061db64;
          }
          else {
            pcVar4 = s_OFF_3_1_1___ridge_between_f_d_f__0061db80;
          }
          FUN_005a8032(param_1,(byte *)pcVar4);
          if (local_10 != (int *)0x0) {
            iVar3 = local_10[1];
            piVar2 = local_10 + 2;
            while (iVar3 != 0) {
              iVar3 = 0;
              if (0 < DAT_007a6dec) {
                do {
                  if (iVar3 != DAT_007a6bf8) {
                    FUN_005a8032(param_1,(byte *)s__8_4g_0061dad0);
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < DAT_007a6dec);
              }
              FUN_005a8032(param_1,&DAT_00603a34);
              iVar3 = *piVar2;
              piVar2 = piVar2 + 1;
            }
          }
          if (-1 < DAT_007a6bf8) {
            FUN_005a8032(param_1,(byte *)s_3_0_1_2__8_4g__8_4g__8_4g_0061db1c);
          }
        }
        else {
          FUN_0057b5c0(param_1,param_2,iVar1,local_10);
        }
        FUN_0055a500(&local_10);
      }
      iVar1 = *local_c;
      local_c = local_c + 1;
    }
  }
  return;
}


