
/* ==== FUN_004b0e37 @ 004b0e37 ==== 
 * signature: undefined __stdcall FUN_004b0e37(void * param_1, int * param_2, int * param_3)
 * body: 004b0e37-004b0e3f
 */

void FUN_004b0e37(void *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int *piStack_54;
  float afStack_50 [8];
  float afStack_30 [12];
  
  piStack_54 = param_3;
  if (0 < (int)param_3) {
    param_3 = param_2;
    do {
      pfVar1 = afStack_30 + 1;
      param_2 = (int *)&DAT_00000004;
      iVar3 = *param_3 * 0x8c;
      pfVar4 = (float *)(iVar3 + DAT_00795df0);
      do {
        pfVar5 = pfVar4;
        pfVar6 = afStack_50;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pfVar6 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
        pfVar1[-1] = afStack_50[0];
        *pfVar1 = afStack_50[1];
        pfVar1[1] = afStack_50[2];
        pfVar1 = pfVar1 + 3;
        param_2 = (int *)((int)param_2 + -1);
        pfVar4 = pfVar4 + 8;
      } while (param_2 != (int *)0x0);
      iVar2 = 2;
      do {
        FUN_004a3d10(param_1,afStack_30 + *(short *)(iVar3 + 0x80 + DAT_00795df0) * 3,
                     afStack_30 + *(short *)(iVar3 + 0x82 + DAT_00795df0) * 3,
                     afStack_30 + *(short *)(iVar3 + 0x84 + DAT_00795df0) * 3);
        iVar3 = iVar3 + 6;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_3 = param_3 + 1;
      piStack_54 = (int *)((int)piStack_54 + -1);
    } while (piStack_54 != (int *)0x0);
  }
  return;
}


