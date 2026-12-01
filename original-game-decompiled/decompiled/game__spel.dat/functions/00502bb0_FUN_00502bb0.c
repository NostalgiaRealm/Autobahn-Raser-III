
/* ==== FUN_00502bb0 @ 00502bb0 ==== 
 * signature: uint __thiscall FUN_00502bb0(void * this, int param_1)
 * body: 00502bb0-00502bd0
 */

uint __thiscall FUN_00502bb0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00500250((void *)((int)this + 0x3c),param_1);
  cVar1 = (**(code **)(*piVar2 + 0x44))();
  return -(uint)(cVar1 != '\0') & (uint)piVar2;
}


