
/* ==== FUN_00528711 @ 00528711 ==== 
 * signature: undefined __thiscall FUN_00528711(void * this, int param_1, undefined4 * param_2)
 * body: 00528711-0052885d
 */

void __thiscall FUN_00528711(void *this,int param_1,undefined4 *param_2)

{
  double *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  float local_190 [4];
  double local_180 [16];
  double local_100 [16];
  undefined8 local_80 [16];
  
  if (param_1 == *(int *)((int)this + 0x1d0)) {
    FUN_00531f50((void *)(param_1 + 0x128),(double *)(param_1 + 0x238),local_180);
  }
  else {
    FUN_00530fc0((undefined4 *)local_180);
    iVar3 = *(int *)((int)this + 0x1d0);
    while (iVar3 != 0) {
      FUN_00531f50((void *)(iVar3 + 0x128),(double *)(iVar3 + 0x238),local_100);
      FUN_00531b00(local_100,local_180,local_180);
      iVar3 = *(int *)((int)this + 0x1d0);
    }
  }
  FUN_00530470(local_180);
  this_00 = (double *)((int)this + 0x128);
  FUN_00531b00(local_180,this_00,local_100);
  FUN_00531c50(this_00,local_100,local_80);
  puVar4 = local_80;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *(undefined4 *)puVar4;
    puVar4 = (undefined8 *)((int)puVar4 + 4);
    param_2 = param_2 + 1;
  }
  FUN_00531b00(local_180,this_00,this_00);
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  uVar2 = *(undefined4 *)(param_1 + 0xac);
  *(float *)((int)this + 0xa4) = *(float *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = uVar1;
  *(undefined4 *)((int)this + 0xac) = uVar2;
  FUN_00532570((void *)(param_1 + 0x128),(float *)(param_1 + 0xa4),local_190);
  FUN_005326b0(this_00,local_190,(float *)((int)this + 0x94));
  return;
}


