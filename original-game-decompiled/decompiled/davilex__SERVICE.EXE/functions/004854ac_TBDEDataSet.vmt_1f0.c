
/* ==== TBDEDataSet.vmt_1f0 @ 004854ac ==== 
 * signature: undefined4 __register TBDEDataSet.vmt_1f0(int param_1)
 * body: 004854ac-004854de
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_1f0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x196) != '\0') {
    if (*(char *)(param_1 + 0x8d) == '\x05') {
      iVar1 = *(int *)(param_1 + 0x54);
    }
    else {
      iVar1 = FUN_0046bc34(param_1);
    }
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 0x1d0);
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 4));
  }
  return 0;
}


