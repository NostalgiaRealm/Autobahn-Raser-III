
/* ==== TBlobField.vmt_03c @ 0046e000 ==== 
 * signature: undefined TBlobField.vmt_03c(void)
 * body: 0046e000-0046e021
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_03c(int param_1)

{
  if (*(char *)(param_1 + 0xd0) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x98))(*(int **)(param_1 + 0x28),param_1);
    *(undefined1 *)(param_1 + 0xd0) = 0;
  }
  return;
}


