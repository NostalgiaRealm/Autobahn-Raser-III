
/* ==== FUN_004cb464 @ 004cb464 ==== 
 * signature: undefined __thiscall FUN_004cb464(void * this, undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004cb464-004cb48a
 */

void __thiscall
FUN_004cb464(void *this,undefined4 *param_1,undefined4 param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)this;
  uVar1 = *param_1;
  *param_1 = *param_3;
  *(undefined4 *)this = *param_4;
  *param_3 = uVar1;
  *param_4 = uVar2;
  return;
}


