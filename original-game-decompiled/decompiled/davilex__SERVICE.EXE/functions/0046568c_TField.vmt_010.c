
/* ==== TField.vmt_010 @ 0046568c ==== 
 * signature: undefined TField.vmt_010(void)
 * body: 0046568c-004656b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_010(int param_1,int param_2,char param_3)

{
  TComponent_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x50))) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


