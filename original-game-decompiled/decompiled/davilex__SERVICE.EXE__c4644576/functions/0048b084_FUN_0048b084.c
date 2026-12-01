
/* ==== FUN_0048b084 @ 0048b084 ==== 
 * signature: undefined __register FUN_0048b084(int * param_1)
 * body: 0048b084-0048b0b2
 */

void FUN_0048b084(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x66) != '\0')) {
    thunk_FUN_00480a22(param_1[0x1c]);
  }
  return;
}


