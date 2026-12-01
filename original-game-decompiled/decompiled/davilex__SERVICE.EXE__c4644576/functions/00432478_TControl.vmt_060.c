
/* ==== TControl.vmt_060 @ 00432478 ==== 
 * signature: undefined __register TControl.vmt_060(int * param_1, int * param_2, undefined4 param_3)
 * body: 00432478-004324c2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_060(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)param_1[9]) {
    if (param_1 == param_2) {
      piVar1 = FUN_0040cf20((int *)&DAT_00410938,'\x01',(undefined4 *)PTR_PTR_00524568);
      FUN_00403954(piVar1);
      param_3 = extraout_ECX;
    }
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_00435564((int *)param_1[9],param_1);
      param_3 = extraout_ECX_00;
    }
    if (param_2 != (int *)0x0) {
      FUN_00435490(param_2,param_1,param_3);
      FUN_00431cf0((int)param_1);
    }
  }
  return;
}


