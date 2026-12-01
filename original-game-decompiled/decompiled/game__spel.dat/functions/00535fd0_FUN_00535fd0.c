
/* ==== FUN_00535fd0 @ 00535fd0 ==== 
 * signature: undefined __thiscall FUN_00535fd0(void * this, uint param_1, uint param_2)
 * body: 00535fd0-0053600c
 */

void __thiscall FUN_00535fd0(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = operator_new(8);
  FUN_00535fb0(param_1,param_2,puVar1);
  iVar2 = FUN_00535ec0(*(void **)((int)this + 4),(byte *)puVar1);
  if (iVar2 == 0) {
    FUN_00535e80(*(void **)((int)this + 4),(byte *)puVar1);
  }
  return;
}


