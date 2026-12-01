
/* ==== FUN_004e4750 @ 004e4750 ==== 
 * signature: int __cdecl FUN_004e4750(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, byte * param_6)
 * body: 004e4750-004e47ae
 */

int __cdecl
FUN_004e4750(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            byte *param_6)

{
  int iVar1;
  byte local_190 [400];
  
  iVar1 = FUN_005a878e(local_190,param_6,(undefined4 *)&stack0x0000001c);
  FUN_004e4600(param_1,param_2,param_3,param_4,param_5,local_190);
  return iVar1;
}


