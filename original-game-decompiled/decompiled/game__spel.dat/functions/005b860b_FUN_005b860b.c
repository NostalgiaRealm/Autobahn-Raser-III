
/* ==== FUN_005b860b @ 005b860b ==== 
 * signature: char * __cdecl FUN_005b860b(uint param_1, char * param_2, uint param_3)
 * body: 005b860b-005b8637
 */

char * __cdecl FUN_005b860b(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_005b8638(param_1,param_2,param_3,iVar1);
  return param_2;
}


