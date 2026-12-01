
/* ==== FUN_00559fa0 @ 00559fa0 ==== 
 * signature: undefined __cdecl FUN_00559fa0(int * param_1, int param_2)
 * body: 00559fa0-00559feb
 */

void __cdecl FUN_00559fa0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  if ((piVar2 == (int *)0x0) || (piVar3 = piVar2 + *piVar2 + 1, piVar2[*piVar2 + 1] == 0)) {
    FUN_0055a640(param_1);
    piVar2 = (int *)*param_1;
    piVar3 = piVar2 + *piVar2 + 1;
  }
  iVar1 = *piVar3;
  *piVar3 = iVar1 + 1;
  piVar2[iVar1] = piVar2[iVar1 + -1];
  piVar2[iVar1 + 1] = 0;
  piVar2[iVar1 + -1] = param_2;
  return;
}


