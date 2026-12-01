
/* ==== TDaviSpeedButton.dyn_b005 @ 004d0ecc ==== 
 * signature: undefined __register TDaviSpeedButton.dyn_b005(int * param_1, int param_2, undefined4 param_3)
 * body: 004d0ecc-004d0f56
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b005(int *param_1,int param_2,undefined4 param_3)

{
  if (((*(short *)(param_2 + 4) == 0x1b) && (*(char *)((int)param_1 + 0x119) != '\0')) &&
     (DAT_00509994 != '\0')) {
    FUN_004033fc(param_1,param_2,param_3);
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  else if (((*(short *)(param_2 + 4) == 0xd) && ((char)param_1[0x48] != '\0')) &&
          (DAT_00509994 != '\0')) {
    FUN_004033fc(param_1,param_2,param_3);
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


