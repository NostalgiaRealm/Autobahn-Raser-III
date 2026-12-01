
/* ==== TBlobField.vmt_03c @ 00468a04 ==== 
 * signature: undefined TBlobField.vmt_03c(void)
 * body: 00468a04-00468a22
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobField_vmt_03c(int param_1)

{
  if (*(char *)(param_1 + 200) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x50))(*(int **)(param_1 + 0x24),param_1);
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return;
}


