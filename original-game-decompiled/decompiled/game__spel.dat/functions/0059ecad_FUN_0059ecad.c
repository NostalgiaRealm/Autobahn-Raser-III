
/* ==== FUN_0059ecad @ 0059ecad ==== 
 * signature: undefined2 * __thiscall FUN_0059ecad(void * this, undefined4 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 0059ecad-0059ecd8
 */

undefined2 * __thiscall
FUN_0059ecad(void *this,undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  
  while( true ) {
    if (param_2 == param_3) {
      return param_2;
    }
    cVar1 = (**(code **)(*(int *)this + 8))(param_1,*param_2);
    if (cVar1 == '\0') break;
    param_2 = param_2 + 1;
  }
  return param_2;
}


