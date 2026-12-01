
/* ==== FUN_005b59fa @ 005b59fa ==== 
 * signature: uint __thiscall FUN_005b59fa(void * this, uint param_1, uint param_2)
 * body: 005b59fa-005b5a2e
 */

uint __thiscall FUN_005b59fa(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_005b5a6f(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_005b5b01(uVar1);
  return uVar1;
}


