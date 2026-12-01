
/* ==== TCustomActionList.vmt_010 @ 0043d5d0 ==== 
 * signature: undefined __register TCustomActionList.vmt_010(int param_1, int * param_2, char param_3)
 * body: 0043d5d0-0043d616
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomActionList_vmt_010(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  TComponent_vmt_010(param_1,(int)param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == *(int **)(param_1 + 0x2c)) {
      FUN_0043d590(param_1,0);
    }
    else {
      uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0043cee8);
      if ((char)uVar1 != '\0') {
        FUN_0043d638(param_1,(int)param_2);
      }
    }
  }
  return;
}


