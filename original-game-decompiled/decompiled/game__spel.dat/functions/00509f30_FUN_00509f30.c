
/* ==== FUN_00509f30 @ 00509f30 ==== 
 * signature: undefined __fastcall FUN_00509f30(int * param_1)
 * body: 00509f30-00509f66
 */

void __fastcall FUN_00509f30(int *param_1)

{
  char cVar1;
  
  if (((char)param_1[10] == '\0') && (*(char *)((int)param_1 + 0x29) == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x3c))();
    if (cVar1 == '\0') {
      FUN_00511860(&DAT_007a6680,param_1 + 3,(char *)0xfa4);
    }
  }
  return;
}


