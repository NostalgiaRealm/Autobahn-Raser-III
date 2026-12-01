
/* ==== TStringList.vmt_034 @ 00414380 ==== 
 * signature: int __register TStringList.vmt_034(int * param_1, undefined4 * param_2, int param_3)
 * body: 00414380-004143d4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TStringList_vmt_034(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int local_10;
  
  if ((char)param_1[6] == '\0') {
    local_10 = param_1[4];
  }
  else {
    local_10 = param_3;
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&local_10);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        return local_10;
      }
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_00413860(param_1,(undefined4 *)PTR_PTR_005242b4,0);
      }
    }
  }
  FUN_004146a8(param_1,local_10,param_2);
  return local_10;
}


