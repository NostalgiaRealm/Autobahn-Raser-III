
/* ==== FUN_005b8694 @ 005b8694 ==== 
 * signature: char * __cdecl FUN_005b8694(uint param_1, char * param_2, uint param_3)
 * body: 005b8694-005b86bd
 */

char * __cdecl FUN_005b8694(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  FUN_005b8638(param_1,param_2,param_3,iVar1);
  return param_2;
}


