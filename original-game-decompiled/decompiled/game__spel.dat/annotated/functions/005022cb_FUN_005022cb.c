
/* ==== FUN_005022cb @ 005022cb ==== 
 * signature: undefined4 __thiscall FUN_005022cb(void * this, int * param_1)
 * body: 005022cb-005022e6
 */

undefined4 __thiscall FUN_005022cb(void *this,int *param_1)

{
  int in_EAX;
  
  if (((in_EAX != 4) || (*(int *)this != 0)) && ((param_1[1] != 4 || (*(int *)this != *param_1)))) {
    return 0;
  }
  return 1;
}


