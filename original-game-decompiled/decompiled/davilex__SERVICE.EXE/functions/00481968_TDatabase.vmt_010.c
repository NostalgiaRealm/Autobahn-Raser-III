
/* ==== TDatabase.vmt_010 @ 00481968 ==== 
 * signature: undefined TDatabase.vmt_010(void)
 * body: 00481968-0048199c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_010(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  TComponent_vmt_010((int)param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x11])) {
    iVar1 = FUN_0047e844();
    if (iVar1 != param_1[0x11]) {
      TDatabase_set_SessionName(param_1,(uint *)0x0);
    }
  }
  return;
}


