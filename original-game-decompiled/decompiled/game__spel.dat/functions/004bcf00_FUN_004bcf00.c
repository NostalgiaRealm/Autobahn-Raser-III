
/* ==== FUN_004bcf00 @ 004bcf00 ==== 
 * signature: undefined __thiscall FUN_004bcf00(void * this, undefined4 * param_1)
 * body: 004bcf00-004bcf37
 */

void __thiscall FUN_004bcf00(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)((int)this + 0x2c);
  uVar2 = *(undefined4 *)((int)this + 0x3c);
  *param_1 = *(undefined4 *)((int)this + 0x1c);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


