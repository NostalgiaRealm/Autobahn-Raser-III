
/* ==== TField.vmt_078 @ 0046a82c ==== 
 * signature: undefined4 __register TField.vmt_078(int param_1)
 * body: 0046a82c-0046a84b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TField_vmt_078(int param_1)

{
  if (((*(int *)(param_1 + 0x74) == 0) && (*(int *)(param_1 + 0x78) == 0)) &&
     (*(int *)(param_1 + 0x80) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


