
/* ==== FUN_00544660 @ 00544660 ==== 
 * signature: undefined __thiscall FUN_00544660(void * this, double * param_1)
 * body: 00544660-005446fc
 */

void __thiscall FUN_00544660(void *this,double *param_1)

{
  void *pvVar1;
  int iVar2;
  double *pdVar3;
  undefined4 *puVar4;
  double local_e0 [16];
  double local_60 [12];
  
  iVar2 = *(int *)((int)this + 0xf0);
  if (iVar2 == 0) {
    iVar2 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar2);
  if (*(int *)((int)this + 0xf4) == 0) {
    pvVar1 = operator_new(0x60);
    *(void **)((int)this + 0xf4) = pvVar1;
  }
  if (*(void **)((int)this + 0xf0) == (void *)0x0) {
    FUN_00530fc0((undefined4 *)local_e0);
  }
  else {
    FUN_00525530(*(void **)((int)this + 0xf0),local_e0);
  }
  FUN_00531d80(local_e0,param_1,local_60);
  pdVar3 = local_60;
  puVar4 = *(undefined4 **)((int)this + 0xf4);
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    puVar4 = puVar4 + 1;
  }
  FUN_005320f0(*(undefined8 **)((int)this + 0xf4));
  return;
}


