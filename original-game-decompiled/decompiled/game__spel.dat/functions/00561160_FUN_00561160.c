
/* ==== FUN_00561160 @ 00561160 ==== 
 * signature: undefined4 __cdecl FUN_00561160(int param_1, int * param_2)
 * body: 00561160-005611ad
 */

undefined4 __cdecl FUN_00561160(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  while( true ) {
    param_2 = param_2 + 1;
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      return 1;
    }
    iVar2 = *param_2;
    if ((iVar2 == 0) ||
       ((*(uint *)(iVar2 + 0x14) & 0xffffff) < (*(uint *)(iVar1 + 0x14) & 0xffffff))) break;
    if (iVar1 == iVar2) {
      piVar3 = piVar3 + 1;
    }
  }
  return 0;
}


