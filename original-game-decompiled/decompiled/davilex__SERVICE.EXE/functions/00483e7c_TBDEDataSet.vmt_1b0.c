
/* ==== TBDEDataSet.vmt_1b0 @ 00483e7c ==== 
 * signature: undefined TBDEDataSet.vmt_1b0(void)
 * body: 00483e7c-00483ec9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_1b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iStack_1c;
  
  if ((&DAT_0050951c)[(uint)(param_3 == 0) + (uint)(param_2 == 0) * 2] == '\x02') {
    iVar1 = *(int *)(param_1 + 0x14c);
    if (iVar1 != 0) {
      thunk_FUN_00476afa(param_1);
      iStack_1c = iVar1;
    }
    if (iStack_1c == 2) {
      iStack_1c = 0;
    }
  }
  return iStack_1c;
}


