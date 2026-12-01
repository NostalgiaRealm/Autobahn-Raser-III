
/* ==== TDatabase.vmt_010 @ 0048a510 ==== 
 * signature: undefined __register TDatabase.vmt_010(int * param_1, int param_2, char param_3)
 * body: 0048a510-0048a54b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_010(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  TComponent_vmt_010((int)param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x1e])) {
    iVar1 = FUN_00486578();
    if (iVar1 != param_1[0x1e]) {
      FUN_004685ec(param_1);
      TDatabase_set_SessionName(param_1,(uint *)0x0);
    }
  }
  return;
}


