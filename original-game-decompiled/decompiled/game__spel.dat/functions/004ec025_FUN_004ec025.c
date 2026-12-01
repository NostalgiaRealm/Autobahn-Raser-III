
/* ==== FUN_004ec025 @ 004ec025 ==== 
 * signature: undefined __thiscall FUN_004ec025(void * this, LONG * param_1, int * param_2)
 * body: 004ec025-004ec058
 */

void __thiscall FUN_004ec025(void *this,LONG *param_1,int *param_2)

{
  int in_EAX;
  
  if (in_EAX == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____mouse_on__Mouse_is_not_0060df0c);
  }
  if (DAT_007a60a8 == 0) {
    DAT_007a60a8 = 1;
    FUN_004ebfc0(this,param_1,param_2);
    return;
  }
  return;
}


