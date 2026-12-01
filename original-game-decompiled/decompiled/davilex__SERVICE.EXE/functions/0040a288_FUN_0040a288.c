
/* ==== FUN_0040a288 @ 0040a288 ==== 
 * signature: byte * __register FUN_0040a288(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040a288-0040a2bb
 */

byte * FUN_0040a288(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00409b04((char *)param_3);
  iVar1 = FUN_00409e5c(param_1,param_2,param_3,param_4,param_5,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}


