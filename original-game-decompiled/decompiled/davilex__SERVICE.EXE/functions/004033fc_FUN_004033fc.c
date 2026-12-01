
/* ==== FUN_004033fc @ 004033fc ==== 
 * signature: undefined __register FUN_004033fc(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004033fc-00403410
 */

void FUN_004033fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  
  FUN_004033cc(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00403409. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  TStrings_vmt_00c();
  return;
}


