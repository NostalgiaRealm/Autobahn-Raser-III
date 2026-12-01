
/* ==== TBDEDataSet.vmt_150 @ 0048bce8 ==== 
 * signature: undefined4 __register TBDEDataSet.vmt_150(int * param_1)
 * body: 0048bce8-0048bd16
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_150(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x84))();
  if (*(char *)((int)param_1 + 0x8d) == '\x05') {
    iVar1 = param_1[0x15];
  }
  else {
    iVar1 = FUN_00473a14((int)param_1);
  }
  return *(undefined4 *)(iVar1 + (uint)*(ushort *)(param_1 + 0x7b));
}


