
/* ==== FUN_0053f620 @ 0053f620 ==== 
 * signature: undefined4 __cdecl FUN_0053f620(int * param_1, int param_2)
 * body: 0053f620-0053f696
 */

undefined4 __cdecl FUN_0053f620(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = param_1;
  iVar6 = *(ushort *)((int)param_1 + 0x4e) - 1;
  if (-1 < iVar6) {
    param_1 = (int *)(param_1[0x14] + iVar6 * 4);
    do {
      for (iVar1 = *(int *)(*param_1 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar5 = 0;
        piVar4 = (int *)(*(short *)(iVar1 + 0x18) + iVar1 + 0x28);
        do {
          piVar2 = *(int **)(*piVar4 + 0xa4);
          if ((piVar2 != piVar3) && (piVar2 != (int *)param_2)) {
            return *(undefined4 *)(*piVar4 + 0xa4);
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 7;
        } while (iVar5 < 2);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + -1;
    } while (-1 < iVar6);
  }
  return 0;
}


