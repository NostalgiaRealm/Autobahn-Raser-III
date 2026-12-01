
/* ==== TagSocket.vmt_010 @ 004ca2a8 ==== 
 * signature: undefined __register TagSocket.vmt_010(int param_1, int param_2, char param_3)
 * body: 004ca2a8-004ca2e1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_010(int param_1,int param_2,char param_3)

{
  TComponent_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0x78))) {
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}


