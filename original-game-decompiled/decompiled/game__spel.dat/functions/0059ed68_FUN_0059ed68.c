
/* ==== FUN_0059ed68 @ 0059ed68 ==== 
 * signature: ushort * __thiscall FUN_0059ed68(void * this, ushort * param_1, ushort * param_2)
 * body: 0059ed68-0059ed94
 */

ushort * __thiscall FUN_0059ed68(void *this,ushort *param_1,ushort *param_2)

{
  LCID *pLVar1;
  LCID *pLVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    pLVar1 = (LCID *)((int)this + 8);
    do {
      pLVar2 = pLVar1;
      uVar3 = FUN_0059d443(this,(uint)*param_1,pLVar1);
      this = pLVar2;
      *param_1 = (ushort)uVar3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}


