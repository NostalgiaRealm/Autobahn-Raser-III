
/* ==== TBDEDataSet.vmt_20c @ 0048cb08 ==== 
 * signature: undefined TBDEDataSet.vmt_20c(void)
 * body: 0048cb08-0048cb55
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_20c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_1c;
  
  if ((&DAT_00522630)[(uint)(param_3 == 0) + (uint)(param_2 == 0) * 2] == '\x02') {
    iVar1 = *(int *)(param_1 + 0x168);
    if (iVar1 != 0) {
      thunk_FUN_00481416(param_1);
      iStack_1c = iVar1;
    }
    if (iStack_1c == 2) {
      iStack_1c = 0;
    }
  }
  return iStack_1c;
}


