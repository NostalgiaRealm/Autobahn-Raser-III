
/* ==== FUN_00526fc0 @ 00526fc0 ==== 
 * signature: undefined __thiscall FUN_00526fc0(void * this, uint * param_1)
 * body: 00526fc0-00526fea
 */

void __thiscall FUN_00526fc0(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(uint *)((int)this + 0x14) = *param_1;
  *(uint *)((int)this + 0x18) = uVar1;
  *(uint *)((int)this + 0x1c) = uVar2;
  FUN_00527d50(this);
  return;
}


