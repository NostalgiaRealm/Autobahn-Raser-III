
/* ==== FUN_00514a8d @ 00514a8d ==== 
 * signature: undefined __fastcall FUN_00514a8d(int * param_1, int * param_2)
 * body: 00514a8d-00514aaf
 */

void __fastcall FUN_00514a8d(int *param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  int *unaff_EBX;
  
  *param_2 = *param_2 + in_EAX;
  iVar1 = in_EAX + *unaff_EBX;
  *param_1 = *param_1 + iVar1;
  *unaff_EBX = *unaff_EBX +
               CONCAT31((int3)((uint)iVar1 >> 8),
                        (char)iVar1 + (char)*param_1 + (char)*param_2 + (char)*param_2 +
                        (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2);
  if ((DAT_007aae10 & 1) == 0) {
    DAT_007aae10 = DAT_007aae10 | 1;
  }
  FUN_005a7b20(0x402d40);
  return;
}


