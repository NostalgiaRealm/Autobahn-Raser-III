
/* ==== FUN_00536060 @ 00536060 ==== 
 * signature: bool __thiscall FUN_00536060(void * this, uint param_1, uint param_2)
 * body: 00536060-00536094
 */

bool __thiscall FUN_00536060(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint local_8 [2];
  
  FUN_00535fb0(param_1,param_2,local_8);
  iVar1 = FUN_00535ec0(*(void **)((int)this + 4),(byte *)local_8);
  return (bool)('\x01' - (iVar1 != 0));
}


