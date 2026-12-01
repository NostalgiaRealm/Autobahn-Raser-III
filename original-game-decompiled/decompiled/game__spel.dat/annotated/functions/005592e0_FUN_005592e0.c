
/* ==== FUN_005592e0 @ 005592e0 ==== 
 * signature: undefined4 __fastcall FUN_005592e0(void * param_1)
 * body: 005592e0-00559307
 */

undefined4 __fastcall FUN_005592e0(void *param_1)

{
  FUN_005590d0(param_1,*(int *)(*(int *)((int)param_1 + 0x1c) + 4 +
                               (uint)*(ushort *)(*(int *)((int)param_1 + 0x1c) + 2) * 8));
  *(undefined2 *)(*(int *)((int)param_1 + 0x1c) + 2) = 0;
  return 1;
}


