
/* ==== TBDEDataSet.vmt_100 @ 00482dd0 ==== 
 * signature: undefined TBDEDataSet.vmt_100(void)
 * body: 00482dd0-00482e01
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_100(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  TDataSet_vmt_100(param_1,param_2);
  FUN_00482d74((int)param_1,param_2);
  puVar1 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x74) + param_2);
  *(undefined1 *)(puVar1 + 1) = 2;
  *(undefined1 *)((int)puVar1 + 5) = 3;
  *puVar1 = 0xffffffff;
  return;
}


