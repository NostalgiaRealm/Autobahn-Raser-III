
/* ==== FUN_005b86d9 @ 005b86d9 ==== 
 * signature: char * __cdecl FUN_005b86d9(int param_1, int param_2, char * param_3, uint param_4)
 * body: 005b86d9-005b8709
 */

char * __cdecl FUN_005b86d9(int param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    iVar1 = 1;
  }
  FUN_005b870a(param_1,param_2,param_3,param_4,iVar1);
  return param_3;
}


