
/* ==== FUN_00575db6 @ 00575db6 ==== 
 * signature: undefined __stdcall FUN_00575db6(int param_1, int param_2, int param_3, int * param_4, int * param_5, int * param_6, int * param_7, int * param_8)
 * body: 00575db6-00575dbf
 */

void FUN_00575db6(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar4 = 0;
  iVar5 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if ((((*(uint *)(param_1 + 0x50) & 0x400) == 0) || (DAT_007a7440 == 0)) &&
       ((param_3 != 0 || (uVar1 = FUN_0057dd60(param_1), uVar1 == 0)))) {
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 0x48) = iVar4;
      iVar3 = FUN_0055aa40(*(int **)(param_1 + 0x3c));
      iVar5 = iVar5 + iVar3;
      if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
        iVar3 = FUN_0055aa40(*(int **)(param_1 + 0x38));
        iStack_8 = iStack_8 + iVar3;
      }
      else {
        iStack_c = iStack_c + 1;
      }
      if (*(int **)(param_1 + 0x44) != (int *)0x0) {
        iVar3 = FUN_0055aa40(*(int **)(param_1 + 0x44));
        iStack_4 = iStack_4 + iVar3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  if (param_2 != 0) {
    piVar6 = (int *)(param_2 + 4);
    iVar3 = *(int *)(param_2 + 4);
    while (iVar3 != 0) {
      piVar6 = piVar6 + 1;
      if ((((*(uint *)(iVar3 + 0x50) & 0x400) == 0) || (DAT_007a7440 == 0)) &&
         ((param_3 != 0 || (uVar1 = FUN_0057dd60(iVar3), uVar1 == 0)))) {
        iVar4 = iVar4 + 1;
        *(int *)(iVar3 + 0x48) = iVar4;
        iVar2 = FUN_0055aa40(*(int **)(iVar3 + 0x3c));
        iVar5 = iVar5 + iVar2;
        if ((*(uint *)(iVar3 + 0x50) & 0x1000) == 0) {
          iVar2 = FUN_0055aa40(*(int **)(iVar3 + 0x38));
          iStack_8 = iStack_8 + iVar2;
        }
        else {
          iStack_c = iStack_c + 1;
        }
        if (*(int **)(iVar3 + 0x44) != (int *)0x0) {
          iVar3 = FUN_0055aa40(*(int **)(iVar3 + 0x44));
          iStack_4 = iStack_4 + iVar3;
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x48) = 0;
      }
      iVar3 = *piVar6;
    }
  }
  DAT_007a7480 = DAT_007a7480 + 1 + iVar4;
  *param_4 = iVar4;
  *param_5 = iStack_c;
  *param_6 = iVar5;
  *param_7 = iStack_8;
  *param_8 = iStack_4;
  return;
}


