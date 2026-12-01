
/* ==== FUN_00504480 @ 00504480 ==== 
 * signature: undefined4 * __fastcall FUN_00504480(undefined4 * param_1)
 * body: 00504480-0050448f
 */

undefined4 * __fastcall FUN_00504480(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  *param_1 = &PTR_FUN_005cac20;
  if ((unaff_retaddr & 1) != 0) {
    FUN_00599079(param_1);
  }
  return param_1;
}


