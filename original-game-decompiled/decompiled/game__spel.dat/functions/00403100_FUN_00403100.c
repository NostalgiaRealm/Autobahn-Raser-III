
/* ==== FUN_00403100 @ 00403100 ==== 
 * signature: undefined __thiscall FUN_00403100(void * this, int param_1)
 * body: 00403100-0040313b
 */

void __thiscall FUN_00403100(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < -1) || (0x31 < param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_004aa350(iVar1,(byte *)s__s___d__Illegal_car_type_index_g_005e49d0);
  *(int *)((int)this + 0x20) = param_1;
  return;
}


