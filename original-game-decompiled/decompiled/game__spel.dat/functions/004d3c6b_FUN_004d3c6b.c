
/* ==== FUN_004d3c6b @ 004d3c6b ==== 
 * signature: undefined4 __fastcall FUN_004d3c6b(int param_1)
 * body: 004d3c6b-004d3c6f
 */

undefined4 __fastcall FUN_004d3c6b(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_description_is_no_00608a14);
  }
  bVar1 = FUN_004d3c50(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(param_1 + 0xac);
  }
  return *(undefined4 *)(param_1 + 0x178);
}


