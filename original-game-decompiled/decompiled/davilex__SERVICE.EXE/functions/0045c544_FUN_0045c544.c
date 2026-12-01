
/* ==== FUN_0045c544 @ 0045c544 ==== 
 * signature: undefined __register FUN_0045c544(int param_1, undefined * param_2, int * param_3)
 * body: 0045c544-0045c5b9
 */

void FUN_0045c544(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *local_14;
  
  ppiVar4 = &local_14;
  local_14 = param_3;
  uVar1 = FUN_0045c4f0(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_00403e30(param_3);
  }
  else {
    FUN_00403f14(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00404270((undefined *)*param_3);
    FUN_0045c774(param_1,param_2,pBVar2,(undefined1 *)ppiVar4);
    if (((char)ppiVar4 == '\x01') || ((char)ppiVar4 == '\x02')) {
      pcVar3 = FUN_00404270((undefined *)*param_3);
      uVar1 = FUN_00409b04(pcVar3);
      FUN_004043dc(param_3,uVar1);
    }
    else {
      FUN_0045be9c(param_2);
    }
  }
  return;
}


