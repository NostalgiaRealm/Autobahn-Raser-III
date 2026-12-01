
/* ==== TBDEDataSet.vmt_0f8 @ 00483040 ==== 
 * signature: undefined4 __register TBDEDataSet.vmt_0f8(int * param_1)
 * body: 00483040-0048306b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_0f8(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x40))();
  if (*(char *)((int)param_1 + 0x8d) == '\x05') {
    iVar1 = param_1[0x15];
  }
  else {
    iVar1 = FUN_0046bc34((int)param_1);
  }
  return *(undefined4 *)(iVar1 + (uint)*(ushort *)(param_1 + 0x74));
}


