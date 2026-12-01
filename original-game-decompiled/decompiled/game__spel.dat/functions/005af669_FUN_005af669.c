
/* ==== FUN_005af669 @ 005af669 ==== 
 * signature: float10 __cdecl FUN_005af669(int param_1, int param_2)
 * body: 005af669-005af6f0
 */

float10 __cdecl FUN_005af669(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_005af717(param_2);
  if (iVar1 != 0) {
    FUN_005af940();
    iVar1 = FUN_005b6705();
    if (iVar1 == 0) {
      FUN_005af6f1(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_005af940();
  FUN_005af6f1(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


