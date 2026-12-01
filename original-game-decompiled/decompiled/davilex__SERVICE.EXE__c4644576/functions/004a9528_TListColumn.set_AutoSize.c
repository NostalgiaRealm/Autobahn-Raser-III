
/* ==== TListColumn.set_AutoSize @ 004a9528 ==== 
 * signature: undefined __register TListColumn.set_AutoSize(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a9528-004a9550
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListColumn_set_AutoSize(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((char)param_2 != *(char *)(param_1 + 0xd)) {
    *(char *)(param_1 + 0xd) = (char)param_2;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (piVar1 != (int *)0x0) {
      FUN_00403398(piVar1,param_2,param_3);
    }
    FUN_004a934c(param_1);
  }
  return;
}


