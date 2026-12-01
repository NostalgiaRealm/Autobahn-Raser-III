
/* ==== FUN_00582f00 @ 00582f00 ==== 
 * signature: undefined __cdecl FUN_00582f00(int param_1, int param_2)
 * body: 00582f00-00583008
 */

void __cdecl FUN_00582f00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergeneighbors__merge_neighbo_006213a8);
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    piVar3 = (int *)(iVar1 + 8);
    while (iVar2 != 0) {
      *(int *)(iVar2 + 0x48) = DAT_007a7480;
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (*(int *)(iVar1 + 0x48) == DAT_007a7480) {
        if ((*(uint *)(iVar1 + 0x50) & 0x1000) != 0) {
          FUN_00581310(iVar1);
        }
        piVar4 = *(int **)(iVar1 + 0x3c);
        if (piVar4[1] == param_1) {
          FUN_0055a110(piVar4,param_2);
          piVar4 = *(int **)(iVar1 + 0x3c);
LAB_00582fd8:
          FUN_0055a9d0(piVar4,param_1,param_2);
        }
        else {
          FUN_0055a110(piVar4,param_1);
        }
      }
      else if (iVar1 != param_2) {
        FUN_00559eb0((int *)(param_2 + 0x3c),iVar1);
        piVar4 = *(int **)(iVar1 + 0x3c);
        goto LAB_00582fd8;
      }
      iVar1 = *piVar3;
    }
  }
  FUN_0055a110(*(int **)(param_1 + 0x3c),param_2);
  FUN_0055a110(*(int **)(param_2 + 0x3c),param_1);
  return;
}


