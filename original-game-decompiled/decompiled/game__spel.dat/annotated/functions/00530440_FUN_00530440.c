
/* ==== FUN_00530440 @ 00530440 ==== 
 * signature: bool __fastcall FUN_00530440(double * param_1)
 * body: 00530440-0053046b
 */

bool __fastcall FUN_00530440(double *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0052f930(param_1);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0052f930(param_1 + 4);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0052f930(param_1 + 8);
  return iVar1 != 0;
}


