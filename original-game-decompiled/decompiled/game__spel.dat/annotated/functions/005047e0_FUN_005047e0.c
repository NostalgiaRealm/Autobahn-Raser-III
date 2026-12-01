
/* ==== FUN_005047e0 @ 005047e0 ==== 
 * signature: undefined __thiscall FUN_005047e0(void * this, undefined4 param_1)
 * body: 005047e0-00504805
 */

void __thiscall FUN_005047e0(void *this,undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0xc))(1);
    *(undefined4 *)((int)this + 0xc) = unaff_retaddr;
    return;
  }
  *(undefined4 *)((int)this + 0xc) = param_1;
  return;
}


