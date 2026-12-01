
/* ==== FUN_00468a00 @ 00468a00 ==== 
 * signature: undefined __fastcall FUN_00468a00(int param_1)
 * body: 00468a00-00468a59
 */

void __fastcall FUN_00468a00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar2 = (int *)*piVar3;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    FUN_00402930(piVar3 + 2,'\x01');
    FUN_00599079(piVar3);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    piVar3 = piVar2;
  }
  FUN_00599079(*(LPVOID *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


