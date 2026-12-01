
/* ==== FUN_004a2e00 @ 004a2e00 ==== 
 * signature: undefined __thiscall FUN_004a2e00(void * this, uint param_1)
 * body: 004a2e00-004a2e34
 */

void __thiscall FUN_004a2e00(void *this,uint param_1)

{
  char local_34 [52];
  
  FUN_005b860b(param_1,local_34,10);
  *(uint *)((int)this + 0x80) = param_1;
  FUN_00528cd0(this,local_34);
  return;
}


