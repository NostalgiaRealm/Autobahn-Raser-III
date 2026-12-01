
/* ==== FUN_00416328 @ 00416328 ==== 
 * signature: undefined __register FUN_00416328(int param_1, int * param_2, uint param_3)
 * body: 00416328-0041634e;00416375-004163e8
 */

void FUN_00416328(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_c;
  
  local_c = param_3;
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  switch(uVar1 & 0x7f) {
  case 0:
    FUN_00403f2c(param_2,(undefined4 *)&DAT_00416420);
    break;
  default:
    FUN_004155f8();
    break;
  case 7:
    FUN_00415a64(param_1,&local_c,1);
    FUN_00403fc0(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar2 = (undefined4 *)FUN_00404344(param_2);
    FUN_00415a64(param_1,puVar2,local_c & 0xff);
    break;
  case 8:
    FUN_00403f2c(param_2,(undefined4 *)"False");
    break;
  case 9:
    FUN_00403f2c(param_2,(undefined4 *)&DAT_00416404);
    break;
  case 0xd:
    FUN_00403f2c(param_2,(undefined4 *)&DAT_00416414);
  }
  return;
}


