
/* ==== FUN_00417124 @ 00417124 ==== 
 * signature: undefined __register FUN_00417124(int param_1, int * param_2, uint param_3)
 * body: 00417124-0041715f
 */

void FUN_00417124(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_00415a64(param_1,&local_c,1);
  FUN_00403fc0(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00404344(param_2);
  FUN_00415a64(param_1,puVar1,local_c & 0xff);
  return;
}


