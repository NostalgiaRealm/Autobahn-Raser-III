
/* ==== FUN_00406d40 @ 00406d40 ==== 
 * signature: byte * __register FUN_00406d40(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00406d40-00406d73
 */

byte * FUN_00406d40(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0040674c((char *)param_3);
  iVar1 = FUN_00406948(param_1,param_2,param_3,param_4,param_5,iVar1);
  param_1[iVar1] = 0;
  return param_1;
}


