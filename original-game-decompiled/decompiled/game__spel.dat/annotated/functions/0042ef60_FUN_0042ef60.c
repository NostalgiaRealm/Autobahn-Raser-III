
/* ==== FUN_0042ef60 @ 0042ef60 ==== 
 * signature: uint __thiscall FUN_0042ef60(void * this, int param_1)
 * body: 0042ef60-0042ef75
 */

uint __thiscall FUN_0042ef60(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 0x14) + param_1 * 4);
  return -(uint)(uVar1 != 0xffffffff) & uVar1;
}


