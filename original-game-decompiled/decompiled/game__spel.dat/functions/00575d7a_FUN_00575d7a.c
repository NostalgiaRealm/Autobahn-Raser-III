
/* ==== FUN_00575d7a @ 00575d7a ==== 
 * signature: int __cdecl FUN_00575d7a(int * param_1, int * param_2)
 * body: 00575d7a-00575db5
 */

int __cdecl FUN_00575d7a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = FUN_0055c410(*(uint *)(*param_2 + 8));
  iVar2 = FUN_0055c410(*(uint *)(iVar2 + 8));
  return ((iVar2 <= iVar1) - 1 & 2) - 1;
}


