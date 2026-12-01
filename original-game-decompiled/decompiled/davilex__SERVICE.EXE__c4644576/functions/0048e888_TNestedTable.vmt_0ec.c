
/* ==== TNestedTable.vmt_0ec @ 0048e888 ==== 
 * signature: undefined TNestedTable.vmt_0ec(void)
 * body: 0048e888-0048e8b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_0ec(int param_1)

{
  TDataSet_vmt_0ec(param_1);
  if ((*(char *)(*(int *)(param_1 + 0x78) + 0x34) == '\x1d') &&
     (*(char *)(*(int *)(param_1 + 0x20c) + 0x8d) == '\x03')) {
    (**(code **)(**(int **)(param_1 + 0x20c) + 0x240))();
  }
  return;
}


