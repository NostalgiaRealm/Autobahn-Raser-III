
/* ==== TmsSMTP.vmt_010 @ 004b3330 ==== 
 * signature: undefined TmsSMTP.vmt_010(void)
 * body: 004b3330-004b336f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsSMTP_vmt_010(int param_1,int param_2,char param_3)

{
  TagSocket_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 600))) {
    *(undefined4 *)(param_1 + 600) = 0;
  }
  return;
}


