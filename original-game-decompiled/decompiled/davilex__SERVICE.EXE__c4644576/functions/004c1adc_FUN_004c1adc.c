
/* ==== FUN_004c1adc @ 004c1adc ==== 
 * signature: undefined __register FUN_004c1adc(int * param_1, int * param_2)
 * body: 004c1adc-004c1b67
 */

void FUN_004c1adc(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 6;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868((uint)param_1);
  }
  iVar2 = (**(code **)(*(int *)param_1[5] + 0x14))();
  if (param_1[6] < iVar2) {
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1[6],param_2);
  }
  else if (*(char *)((int)param_1 + 0x1f) == '\0') {
    FUN_004c19d0(param_1);
    param_1[6] = 0;
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1[6],param_2);
  }
  else {
    FUN_00403f2c(param_2,(undefined4 *)&DAT_004c1b70);
    *(undefined1 *)((int)param_1 + 0x1e) = 1;
  }
  return;
}


