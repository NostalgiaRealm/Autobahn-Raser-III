
/* ==== TField.vmt_070 @ 004654f0 ==== 
 * signature: undefined4 __register TField.vmt_070(int param_1)
 * body: 004654f0-0046550c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TField_vmt_070(int param_1)

{
  if (((*(int *)(param_1 + 0x6c) == 0) && (*(int *)(param_1 + 0x70) == 0)) &&
     (*(int *)(param_1 + 0x78) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


