
/* ==== FUN_004e46f6 @ 004e46f6 ==== 
 * signature: int __stdcall FUN_004e46f6(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 004e46f6-004e46ff
 */

int FUN_004e46f6(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  byte abStack_190 [400];
  
  iVar1 = FUN_005a878e(abStack_190,param_4,(undefined4 *)&stack0x00000014);
  FUN_004e4510(param_1,param_2,param_3,abStack_190);
  return iVar1;
}


