
/* ==== TDataSet.vmt_058 @ 0046a3a4 ==== 
 * signature: int * __register TDataSet.vmt_058(int param_1, undefined4 param_2)
 * body: 0046a3a4-0046a3f6;0046a40e-0046a416
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDataSet_vmt_058(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x46a3b8;
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x80) + -0xc))();
  puStack_18 = (undefined1 *)0x46a3c8;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_2);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  TBDEDataSet_set_ObjectView(piVar1,1);
  (**(code **)(*piVar1 + 0x130))(piVar1,param_2);
  *in_FS_OFFSET = uStack_20;
  return piVar1;
}


