
/* ==== FUN_00455008 @ 00455008 ==== 
 * signature: uint __register FUN_00455008(int * param_1)
 * body: 00455008-00455046
 */

uint FUN_00455008(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00412b2c(param_1[0x1e]);
  if (*(int *)(param_1[0x1e] + 4) <= (int)uVar1) {
    uVar1 = FUN_0043e394(param_1,(int *)0x0,(int *)0x0);
    FUN_00412a44(param_1[0x1e],uVar1 + 1);
  }
  FUN_00412ae8(param_1[0x1e],uVar1,'\x01');
  return uVar1;
}


