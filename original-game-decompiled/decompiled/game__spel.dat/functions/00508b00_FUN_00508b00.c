
/* ==== FUN_00508b00 @ 00508b00 ==== 
 * signature: undefined __thiscall FUN_00508b00(void * this, undefined4 * param_1)
 * body: 00508b00-00508b23
 */

void __thiscall FUN_00508b00(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x2c);
  param_1[2] = 4;
  param_1[4] = uVar1;
  *param_1 = &PTR_FUN_005caa08;
  return;
}


