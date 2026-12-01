
/* ==== FUN_00403398 @ 00403398 ==== 
 * signature: undefined __register FUN_00403398(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00403398-004033ac
 */

void FUN_00403398(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_00403368(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x004033a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  TStrings_vmt_00c();
  return;
}


