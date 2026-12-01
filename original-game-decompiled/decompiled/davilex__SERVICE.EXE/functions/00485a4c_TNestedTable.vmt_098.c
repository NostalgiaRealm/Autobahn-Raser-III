
/* ==== TNestedTable.vmt_098 @ 00485a4c ==== 
 * signature: undefined TNestedTable.vmt_098(void)
 * body: 00485a4c-00485a7d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_098(int param_1)

{
  TDataSet_vmt_098(param_1);
  if ((*(char *)(*(int *)(param_1 + 0x78) + 0x30) == '\x1d') &&
     (*(char *)(*(int *)(param_1 + 0x1f0) + 0x8d) == '\x03')) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 0x1e4))();
  }
  return;
}


