
/* ==== FUN_004afa1c @ 004afa1c ==== 
 * signature: undefined FUN_004afa1c(void)
 * body: 004afa1c-004afa67
 */

void FUN_004afa1c(int *param_1,LONG *param_2,char param_3)

{
  bool bVar1;
  HWND hWnd;
  int iVar2;
  LONG *pLVar3;
  RECT *pRVar4;
  byte bVar5;
  RECT RStack_20;
  char cStack_d;
  LONG *pLStack_c;
  int *piStack_8;
  
  bVar5 = 0;
  cStack_d = param_3;
  pLStack_c = param_2;
  piStack_8 = param_1;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    pLVar3 = pLStack_c;
    pRVar4 = &RStack_20;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      pRVar4->left = *pLVar3;
      pLVar3 = pLVar3 + (uint)bVar5 * -2 + 1;
      pRVar4 = (RECT *)((int)pRVar4 + ((uint)bVar5 * -2 + 1) * 4);
    }
    iVar2 = -(uint)(cStack_d != '\0');
    pRVar4 = &RStack_20;
    hWnd = (HWND)FUN_004386b4(piStack_8);
    InvalidateRect(hWnd,pRVar4,iVar2);
  }
  return;
}


