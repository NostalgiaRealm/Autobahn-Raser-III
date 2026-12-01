
/* ==== TArrayField.vmt_030 @ 004699a8 ==== 
 * signature: undefined __register TArrayField.vmt_030(int param_1, char param_2)
 * body: 004699a8-004699cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TArrayField_vmt_030(int param_1,char param_2)

{
  TField_vmt_030(param_1,param_2);
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x9a) != '\0') {
    *(uint *)(*(int *)(param_1 + 200) + 0xc) = (uint)*(ushort *)(param_1 + 0x38);
  }
  return;
}


