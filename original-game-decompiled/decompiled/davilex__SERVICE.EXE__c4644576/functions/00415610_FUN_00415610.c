
/* ==== FUN_00415610 @ 00415610 ==== 
 * signature: int __register FUN_00415610(char * param_1, byte * param_2)
 * body: 00415610-00415625
 */

int FUN_00415610(char *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040fb10(param_1,param_2);
  if (iVar1 == -1) {
    FUN_004155f8();
  }
  return iVar1;
}


