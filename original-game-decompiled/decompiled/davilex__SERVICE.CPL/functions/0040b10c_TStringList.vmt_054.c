
/* ==== TStringList.vmt_054 @ 0040b10c ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 0040b10c-0040b150
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d384,0);
  }
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  FUN_0040b154(param_1,param_2,param_3);
  return;
}


