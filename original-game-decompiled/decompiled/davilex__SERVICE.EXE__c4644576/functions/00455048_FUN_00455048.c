
/* ==== FUN_00455048 @ 00455048 ==== 
 * signature: uint __register FUN_00455048(int * param_1, int * param_2, int param_3)
 * body: 00455048-00455070
 */

uint FUN_00455048(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00455008(param_1);
  FUN_0043e5e8(param_1,uVar1,param_2,param_3);
  param_1[0x1f] = param_1[0x1f] + 1;
  return uVar1;
}


