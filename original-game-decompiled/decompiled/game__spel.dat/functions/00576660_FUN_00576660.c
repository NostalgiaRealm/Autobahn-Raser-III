
/* ==== FUN_00576660 @ 00576660 ==== 
 * signature: int __cdecl FUN_00576660(int * param_1, int * param_2)
 * body: 00576660-00576686
 */

int __cdecl FUN_00576660(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*param_1 + 0x48);
  if (iVar1 == 0) {
    iVar1 = -*(int *)(*param_1 + 0x4c);
  }
  iVar2 = *(int *)(*param_2 + 0x48);
  if (iVar2 == 0) {
    iVar2 = -*(int *)(*param_2 + 0x4c);
  }
  return iVar1 - iVar2;
}


