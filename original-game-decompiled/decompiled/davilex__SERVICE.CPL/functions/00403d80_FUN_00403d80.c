
/* ==== FUN_00403d80 @ 00403d80 ==== 
 * signature: bool __register FUN_00403d80(undefined4 param_1, short * param_2, undefined4 param_3)
 * body: 00403d80-00403d94
 */

bool FUN_00403d80(undefined4 param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  if (sVar1 == 0x101) {
    FUN_00403d14(param_1,(undefined4 *)param_2,param_3);
  }
  return sVar1 == 0x101;
}


