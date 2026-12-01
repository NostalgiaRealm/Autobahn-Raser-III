
/* ==== TDataSetField.vmt_030 @ 0046f118 ==== 
 * signature: undefined TDataSetField.vmt_030(void)
 * body: 0046f118-0046f14c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSetField_vmt_030(int param_1,char param_2)

{
  int *piVar1;
  
  TField_vmt_030(param_1,param_2);
  piVar1 = *(int **)(param_1 + 0xec);
  if (piVar1 != (int *)0x0) {
    if (param_2 == '\0') {
      FUN_00471d64(piVar1);
    }
    else if (*(char *)((int)piVar1 + 0x8d) == '\0') {
      FUN_00471d58(piVar1);
    }
  }
  return;
}


