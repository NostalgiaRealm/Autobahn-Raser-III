
/* ==== FUN_00536010 @ 00536010 ==== 
 * signature: undefined __thiscall FUN_00536010(void * this, uint param_1, uint param_2)
 * body: 00536010-00536059
 */

void __thiscall FUN_00536010(void *this,uint param_1,uint param_2)

{
  int iVar1;
  LPVOID pvVar2;
  uint local_8 [2];
  
  FUN_00535fb0(param_1,param_2,local_8);
  iVar1 = FUN_00535ec0(*(void **)((int)this + 4),(byte *)local_8);
  if (iVar1 != 0) {
    pvVar2 = (LPVOID)FUN_00535ea0(*(void **)((int)this + 4),(byte *)local_8);
    FUN_00599079(pvVar2);
  }
  return;
}


