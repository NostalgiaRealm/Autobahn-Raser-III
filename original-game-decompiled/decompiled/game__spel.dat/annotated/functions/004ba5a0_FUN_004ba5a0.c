
/* ==== FUN_004ba5a0 @ 004ba5a0 ==== 
 * signature: undefined __cdecl FUN_004ba5a0(byte * param_1, int param_2, int param_3)
 * body: 004ba5a0-004ba5ed
 */

void __cdecl FUN_004ba5a0(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  char *in_stack_00000010;
  
  iVar1 = FUN_004ba430(param_1);
  if (iVar1 == -1) {
    if (param_2 != 0) {
      if (param_3 != 0) {
        FUN_004c5c60((char *)param_1,in_stack_00000010);
        return;
      }
      FUN_004c6020((char *)param_1,in_stack_00000010);
      return;
    }
    FUN_004c6340((char *)param_1);
  }
  return;
}


