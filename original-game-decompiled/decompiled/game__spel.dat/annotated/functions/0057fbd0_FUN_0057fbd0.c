
/* ==== FUN_0057fbd0 @ 0057fbd0 ==== 
 * signature: undefined __stdcall FUN_0057fbd0(void)
 * body: 0057fbd0-0057fca0
 */

void FUN_0057fbd0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = DAT_007a73bc;
  FUN_0055c480((int)DAT_007a73bc);
  FUN_0055ada0((int)piVar3);
  DAT_007a7480 = DAT_007a7480 + 1;
  piVar3[0x12] = DAT_007a7480;
  for (; (piVar3 != (int *)0x0 && (piVar3[0xc] != 0)); piVar3 = (int *)piVar3[0xc]) {
    iVar2 = piVar3[0xf];
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if (*(int *)(iVar2 + 0x48) != DAT_007a7480) {
          FUN_0055c480(iVar2);
          FUN_0055ada0(iVar2);
          *(int *)(iVar2 + 0x48) = DAT_007a7480;
        }
        iVar2 = *piVar4;
      }
    }
  }
  piVar3 = (int *)0x0;
  piVar4 = DAT_007a73bc;
  if (DAT_007a73bc != (int *)0x0) {
    do {
      if ((piVar4[0xc] == 0) || (piVar4[0x12] == DAT_007a7480)) break;
      FUN_005a8032(DAT_007a739c,(byte *)s_qhull_error__f_d_is_not_attached_006201a4);
      piVar1 = piVar4 + 0xc;
      piVar3 = piVar4;
      piVar4 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      FUN_005654a0(5,piVar3);
    }
  }
  return;
}


