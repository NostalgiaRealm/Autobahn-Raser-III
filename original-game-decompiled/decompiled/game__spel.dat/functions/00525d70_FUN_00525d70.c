
/* ==== FUN_00525d70 @ 00525d70 ==== 
 * signature: uint __fastcall FUN_00525d70(int param_1)
 * body: 00525d70-00525d86
 */

uint __fastcall FUN_00525d70(int param_1)

{
  if (*(int *)(param_1 + 0x9c) == 0) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(*(int *)(param_1 + 0x9c) + 0x2a);
}


