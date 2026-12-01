
/* ==== FUN_00415edc @ 00415edc ==== 
 * signature: undefined __register FUN_00415edc(int param_1, int * param_2, uint param_3)
 * body: 00415edc-00415f02;00415f29-00415f9c
 */

void FUN_00415edc(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;
  
  local_c = param_3;
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  switch(uVar1 & 0x7f) {
  case 0:
    FUN_00403ec8(param_2,0x415fd4);
    break;
  default:
    FUN_004152ac();
    break;
  case 7:
    FUN_004156f0(param_1,&local_c,1);
    FUN_00403f14(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar2 = (undefined4 *)FUN_0040427c(param_2);
    FUN_004156f0(param_1,puVar2,local_c & 0xff);
    break;
  case 8:
    FUN_00403ec8(param_2,0x415fa8);
    break;
  case 9:
    FUN_00403ec8(param_2,0x415fb8);
    break;
  case 0xd:
    FUN_00403ec8(param_2,0x415fc8);
  }
  return;
}


