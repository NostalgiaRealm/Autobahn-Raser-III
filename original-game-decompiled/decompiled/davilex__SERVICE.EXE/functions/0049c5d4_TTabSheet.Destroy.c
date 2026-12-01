
/* ==== TTabSheet.Destroy @ 0049c5d4 ==== 
 * signature: undefined TTabSheet.Destroy(void)
 * body: 0049c5d4-0049c61f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TTabSheet_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_004035c0(param_1,param_2);
  iVar1 = piVar2[0x7c];
  if (iVar1 != 0) {
    if (piVar2 == *(int **)(iVar1 + 0x244)) {
      *(undefined4 *)(iVar1 + 0x244) = 0;
    }
    FUN_0049cec8((int *)piVar2[0x7c],piVar2);
  }
  TWinControl_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


