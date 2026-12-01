
/* ==== FUN_0053605a @ 0053605a ==== 
 * signature: bool __thiscall FUN_0053605a(void * this, uint param_1, uint param_2)
 * body: 0053605a-0053605f
 */

bool __thiscall FUN_0053605a(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint auStack_8 [2];
  
  FUN_00535fb0(param_1,param_2,auStack_8);
  iVar1 = FUN_00535ec0(*(void **)((int)this + 4),(byte *)auStack_8);
  return (bool)('\x01' - (iVar1 != 0));
}


