
/* ==== TField.vmt_010 @ 0046aa04 ==== 
 * signature: undefined TField.vmt_010(void)
 * body: 0046aa04-0046aa2a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_010(int param_1,int param_2,char param_3)

{
  TComponent_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x58))) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


