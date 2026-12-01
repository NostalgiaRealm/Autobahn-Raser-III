
/* ==== FUN_0059ed0a @ 0059ed0a ==== 
 * signature: ushort * __thiscall FUN_0059ed0a(void * this, ushort * param_1, ushort * param_2)
 * body: 0059ed0a-0059ed36
 */

ushort * __thiscall FUN_0059ed0a(void *this,ushort *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)((int)this + 8);
    do {
      puVar2 = puVar1;
      uVar3 = FUN_0059d2fb(this,(uint)*param_1,puVar1);
      this = puVar2;
      *param_1 = (ushort)uVar3;
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return param_1;
}


