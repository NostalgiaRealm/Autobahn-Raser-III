
/* ==== FUN_004a92f4 @ 004a92f4 ==== 
 * signature: undefined __register FUN_004a92f4(int * param_1, int * param_2)
 * body: 004a92f4-004a937f
 */

void FUN_004a92f4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 6;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402890((uint)param_1);
  }
  iVar2 = (**(code **)(*(int *)param_1[5] + 0x14))();
  if (param_1[6] < iVar2) {
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1[6],param_2);
  }
  else if (*(char *)((int)param_1 + 0x1f) == '\0') {
    FUN_004a91e8(param_1);
    param_1[6] = 0;
    (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5],param_1[6],param_2);
  }
  else {
    FUN_00403ec8(param_2,0x4a9388);
    *(undefined1 *)((int)param_1 + 0x1e) = 1;
  }
  return;
}


