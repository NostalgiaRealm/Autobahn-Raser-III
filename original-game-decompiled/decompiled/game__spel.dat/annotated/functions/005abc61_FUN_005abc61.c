
/* ==== FUN_005abc61 @ 005abc61 ==== 
 * signature: undefined __cdecl FUN_005abc61(uint * param_1, int param_2)
 * body: 005abc61-005abc85
 */

void __cdecl FUN_005abc61(uint *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < param_2) {
    piVar2 = &param_2;
    iVar3 = param_2;
    do {
      piVar1 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      FUN_005aeb40(param_1,(uint *)*piVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


