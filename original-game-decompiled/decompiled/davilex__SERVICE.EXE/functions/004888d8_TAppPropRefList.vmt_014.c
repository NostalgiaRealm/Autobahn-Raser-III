
/* ==== TAppPropRefList.vmt_014 @ 004888d8 ==== 
 * signature: char __register TAppPropRefList.vmt_014(int * param_1, int * param_2)
 * body: 004888d8-0048895c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TAppPropRefList_vmt_014(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined3 extraout_var;
  bool bVar3;
  byte local_48 [28];
  byte local_2c [28];
  short local_10;
  char local_d;
  int *local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  iVar1 = FUN_00488594((int)param_2);
  iVar2 = FUN_00488594((int)local_8);
  local_d = iVar1 == iVar2;
  local_10 = 0;
  while( true ) {
    if (local_d == '\0') {
      return '\0';
    }
    iVar1 = FUN_00488594((int)local_8);
    if (iVar1 <= local_10) break;
    FUN_00488960(local_c,(int)local_10,(undefined4 *)local_2c);
    FUN_00488960(local_8,(int)local_10,(undefined4 *)local_48);
    local_d = FUN_00475528(local_48,local_2c);
    bVar3 = SCARRY2(local_10,1);
    local_10 = local_10 + 1;
    if (bVar3) {
      thunk_FUN_00402890(CONCAT31(extraout_var,local_d));
    }
  }
  return local_d;
}


