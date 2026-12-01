
/* ==== FUN_0040a738 @ 0040a738 ==== 
 * signature: byte * __register FUN_0040a738(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040a738-0040a76b
 */

byte * FUN_0040a738(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00409fe8((char *)param_2);
  iVar1 = FUN_0040a340(param_1,(byte *)0x7fffffff,param_2,param_4,param_3,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}


