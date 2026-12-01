
/* ==== FUN_00431744 @ 00431744 ==== 
 * signature: undefined __register FUN_00431744(int * param_1, int param_2)
 * body: 00431744-004317c1
 */

void FUN_00431744(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[9] != 0) {
    iVar2 = FUN_00411f74(*(int *)(param_1[9] + 0x128),(int)param_1);
    if (-1 < iVar2) {
      iVar1 = (*(int **)(param_1[9] + 0x128))[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_00411d60(*(int **)(param_1[9] + 0x128),iVar2);
        FUN_00411f94(*(int **)(param_1[9] + 0x128),param_2,param_1);
        FUN_0043191c((int)param_1,*(char *)((int)param_1 + 0x47),'\x01');
        piVar3 = (int *)FUN_00445850(param_1);
        if ((*(byte *)(piVar3 + 0x11) & 4) != 0) {
          FUN_004033fc(piVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
      }
    }
  }
  return;
}


