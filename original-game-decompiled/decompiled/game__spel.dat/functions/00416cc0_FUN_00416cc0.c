
/* ==== FUN_00416cc0 @ 00416cc0 ==== 
 * signature: int __thiscall FUN_00416cc0(void * this, undefined4 * param_1)
 * body: 00416cc0-00416ce2
 */

int __thiscall FUN_00416cc0(void *this,undefined4 *param_1)

{
  int iVar1;
  
  FUN_00417350(*(void **)((int)this + 0x1c),*(undefined4 **)((int)*(void **)((int)this + 0x1c) + 8),
               1,param_1);
  iVar1 = (*(code *)**(undefined4 **)((int)this + 0x18))();
  return iVar1 + -1;
}


