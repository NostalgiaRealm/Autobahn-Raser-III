
/* ==== FUN_005a07ad @ 005a07ad ==== 
 * signature: undefined1 * __thiscall FUN_005a07ad(void * this, undefined4 param_1)
 * body: 005a07ad-005a07ce
 */

undefined1 * __thiscall FUN_005a07ad(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  if ((*(void **)((int)this + 4) != (void *)0x0) &&
     (uVar1 = FUN_005a07cf(*(void **)((int)this + 4),param_1), (short)uVar1 != -1)) {
    return this;
  }
  *(undefined1 *)this = 1;
  return this;
}


