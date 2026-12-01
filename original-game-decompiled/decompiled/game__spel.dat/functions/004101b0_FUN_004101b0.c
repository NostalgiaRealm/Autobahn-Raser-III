
/* ==== FUN_004101b0 @ 004101b0 ==== 
 * signature: int __fastcall FUN_004101b0(int param_1)
 * body: 004101b0-004101d0
 */

int __fastcall FUN_004101b0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x54;
}


