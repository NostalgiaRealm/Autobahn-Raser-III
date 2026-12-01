
/* ==== FUN_00506430 @ 00506430 ==== 
 * signature: undefined __thiscall FUN_00506430(void * this, undefined4 param_1)
 * body: 00506430-00506455
 */

void __thiscall FUN_00506430(void *this,undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)((int)this + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x10))(1);
    *(undefined4 *)((int)this + 0x10) = unaff_retaddr;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_1;
  return;
}


