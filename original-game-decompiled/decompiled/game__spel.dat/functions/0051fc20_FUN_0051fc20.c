
/* ==== FUN_0051fc20 @ 0051fc20 ==== 
 * signature: int __fastcall FUN_0051fc20(int param_1)
 * body: 0051fc20-0051fc55
 */

int __fastcall FUN_0051fc20(int param_1)

{
  undefined1 local_1;
  
  FUN_005a7c83(param_1,8,5,&LAB_00520040);
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(param_1 + 0x28) = local_1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_0051fc10(param_1);
  return param_1;
}


