
/* ==== FUN_0045f5b8 @ 0045f5b8 ==== 
 * signature: undefined __register FUN_0045f5b8(int param_1, undefined * param_2, int * param_3)
 * body: 0045f5b8-0045f643
 */

void FUN_0045f5b8(int param_1,undefined *param_2,int *param_3)

{
  LPBYTE pBVar1;
  char *pcVar2;
  uint uVar3;
  char local_15;
  uint local_14;
  int *local_10;
  undefined *local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_14 = FUN_0045f544(param_1,param_2);
  if ((int)local_14 < 1) {
    FUN_00403ed8(local_10);
  }
  else {
    FUN_00403fc0(local_10,(undefined4 *)0x0,local_14);
    pcVar2 = &local_15;
    uVar3 = local_14;
    pBVar1 = FUN_00404338((undefined *)*local_10);
    FUN_0045f834(local_8,local_c,pBVar1,pcVar2,uVar3);
    if ((local_15 == '\x01') || (local_15 == '\x02')) {
      pcVar2 = FUN_00404338((undefined *)*local_10);
      uVar3 = FUN_00409fe8(pcVar2);
      FUN_004044a8(local_10,uVar3);
    }
    else {
      FUN_0045ed90(local_c);
    }
  }
  return;
}


