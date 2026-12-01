
/* ==== TBDEDataSet.vmt_158 @ 0048ba74 ==== 
 * signature: undefined TBDEDataSet.vmt_158(void)
 * body: 0048ba74-0048baa5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_158(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  TDataSet_vmt_158(param_1,param_2);
  FUN_0048ba18((int)param_1,param_2);
  puVar1 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x7b) + param_2);
  *(undefined1 *)(puVar1 + 1) = 2;
  *(undefined1 *)((int)puVar1 + 5) = 3;
  *puVar1 = 0xffffffff;
  return;
}


