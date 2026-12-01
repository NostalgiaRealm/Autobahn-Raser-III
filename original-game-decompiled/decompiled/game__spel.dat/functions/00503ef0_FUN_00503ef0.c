
/* ==== FUN_00503ef0 @ 00503ef0 ==== 
 * signature: undefined __fastcall FUN_00503ef0(int * param_1)
 * body: 00503ef0-00503f15
 */

void __fastcall FUN_00503ef0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    FUN_00500520((int)(param_1 + 10));
    FUN_00500520((int)(param_1 + 0x10));
    FUN_00500520((int)(param_1 + 0x15));
  }
  return;
}


