
/* ==== TPageControl.Destroy @ 0049c9d0 ==== 
 * signature: undefined TPageControl.Destroy(void)
 * body: 0049c9d0-0049ca2d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPageControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  iVar3 = *(int *)(piVar1[0x8e] + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00411edc((int *)piVar1[0x8e],iVar4);
      *(undefined4 *)(iVar2 + 0x1f0) = 0;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00403220((int *)piVar1[0x8e]);
  TCustomTabControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


