
/* ==== FUN_00555000 @ 00555000 ==== 
 * signature: double * __thiscall FUN_00555000(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 00555000-0055502e
 */

double * __thiscall FUN_00555000(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_0052f930(this);
  return this;
}


