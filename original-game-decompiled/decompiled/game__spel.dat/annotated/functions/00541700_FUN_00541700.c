
/* ==== FUN_00541700 @ 00541700 ==== 
 * signature: undefined4 __fastcall FUN_00541700(int param_1)
 * body: 00541700-00541752
 */

undefined4 __fastcall FUN_00541700(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    puVar1 = FUN_00537840(*(void **)(*(int *)(param_1 + 0x18) + 0xa4),param_1);
    *(undefined4 **)(param_1 + 0x40) = puVar1;
  }
  *(int *)(*(int *)(param_1 + 0x40) + 4) = *(int *)(*(int *)(param_1 + 0x40) + 4) + 1;
  if ((*(int *)(param_1 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_1 + 0x40) < *(int *)(*(int *)(param_1 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(param_1 + 0x40));
  }
  return *(undefined4 *)(param_1 + 0x40);
}


