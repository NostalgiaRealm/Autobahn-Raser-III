
/* ==== TAppPropRefList.vmt_010 @ 004887b4 ==== 
 * signature: undefined1 __register TAppPropRefList.vmt_010(int * param_1, byte * param_2)
 * body: 004887b4-00488821
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TAppPropRefList_vmt_010(int *param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte local_34 [28];
  int local_18;
  int local_14;
  undefined1 local_d;
  byte *local_c;
  int *local_8;
  
  local_d = 0;
  local_c = param_2;
  local_8 = param_1;
  iVar2 = FUN_00488594((int)param_1);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_18 = uVar3 + 1;
    local_14 = 0;
    do {
      FUN_00488960(local_8,local_14,(undefined4 *)local_34);
      cVar1 = FUN_00475528(local_34,local_c);
      if (cVar1 != '\0') {
        func_0x00470ec0(local_8,local_14);
        return 1;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return local_d;
}


