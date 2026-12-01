
/* ==== FUN_005485b3 @ 005485b3 ==== 
 * signature: undefined __thiscall FUN_005485b3(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 005485b3-005485bf
 */

void __thiscall
FUN_005485b3(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 in_FPUControlWord;
  undefined4 uStack_8;
  
  uStack_8 = CONCAT22(uStack_8._2_2_,in_FPUControlWord);
  (**(code **)**(undefined4 **)((int)this + 4))(param_1,param_2,param_3,param_4,uStack_8 | 0x300);
  return;
}


