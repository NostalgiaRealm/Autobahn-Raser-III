
/* ==== FUN_004ab240 @ 004ab240 ==== 
 * signature: undefined __thiscall FUN_004ab240(void * this, undefined4 param_1)
 * body: 004ab240-004ab28c
 */

void __thiscall FUN_004ab240(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + *(int *)((int)this + 800) * 4) = param_1;
  iVar1 = *(int *)((int)this + 800) + 1;
  *(int *)((int)this + 800) = iVar1;
  if (199 < iVar1) {
    FUN_004d9360((byte *)s__s___d__num_alphaobjects_>_max___00604f60);
    *(undefined4 *)((int)this + 800) = 199;
  }
  return;
}


