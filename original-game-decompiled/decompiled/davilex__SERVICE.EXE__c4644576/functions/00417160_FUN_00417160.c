
/* ==== FUN_00417160 @ 00417160 ==== 
 * signature: undefined __register FUN_00417160(int param_1, int * param_2, uint param_3)
 * body: 00417160-004171bd
 */

void FUN_00417160(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_00415a64(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_00415a64(param_1,&local_c,4);
  }
  else {
    FUN_004155f8();
  }
  FUN_00403fc0(param_2,(undefined4 *)0x0,local_c);
  FUN_00415a64(param_1,(undefined4 *)*param_2,local_c);
  return;
}


