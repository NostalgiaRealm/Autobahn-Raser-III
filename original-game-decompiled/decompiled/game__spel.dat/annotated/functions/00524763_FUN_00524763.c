
/* ==== FUN_00524763 @ 00524763 ==== 
 * signature: undefined __thiscall FUN_00524763(void * this, uint param_1)
 * body: 00524763-0052478b
 */

void __thiscall FUN_00524763(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = **(uint **)((int)this + 0xa8);
  **(uint **)((int)this + 0xa8) = (uVar1 ^ param_1) & 3 ^ uVar1;
  return;
}


