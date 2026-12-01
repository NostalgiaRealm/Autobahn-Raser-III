
/* ==== FUN_00569460 @ 00569460 ==== 
 * signature: undefined __thiscall FUN_00569460(void * this, uint * param_1)
 * body: 00569460-005694ac
 */

void __thiscall FUN_00569460(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  uVar1 = *param_1;
  local_4 = *(uint *)param_1[2];
  local_8 = uVar1;
  if (local_4 < uVar1) {
    local_8 = local_4;
    local_4 = uVar1;
  }
  iVar2 = FUN_0053c310(*(void **)((int)this + 0x18),(byte *)&local_8);
  if (iVar2 == 0) {
    FUN_0053c390(*(void **)((int)this + 0x18),(byte *)&local_8,param_1);
  }
  return;
}


