
/* ==== TArrayField.vmt_030 @ 0046f03c ==== 
 * signature: undefined TArrayField.vmt_030(void)
 * body: 0046f03c-0046f05f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TArrayField_vmt_030(int param_1,char param_2)

{
  TField_vmt_030(param_1,param_2);
  if (*(char *)(*(int *)(param_1 + 0x28) + 0x9a) != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xc) = *(undefined4 *)(param_1 + 0x3c);
  }
  return;
}


