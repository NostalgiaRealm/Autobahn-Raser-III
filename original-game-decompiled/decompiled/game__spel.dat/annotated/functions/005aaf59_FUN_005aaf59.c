
/* ==== FUN_005aaf59 @ 005aaf59 ==== 
 * signature: int __cdecl FUN_005aaf59(char * param_1, int * param_2)
 * body: 005aaf59-005aaf9b
 */

int __cdecl FUN_005aaf59(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = _strlen(param_1);
  iVar2 = FUN_005aecfe(param_2);
  uVar3 = FUN_005a82fd(param_1,1,sVar1,param_2);
  FUN_005aed8b(iVar2,param_2);
  return (uVar3 == sVar1) - 1;
}


