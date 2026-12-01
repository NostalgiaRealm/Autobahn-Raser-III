
/* ==== FUN_00564e70 @ 00564e70 ==== 
 * signature: undefined __cdecl FUN_00564e70(undefined4 * param_1, int param_2)
 * body: 00564e70-00564ef1
 */

void __cdecl FUN_00564e70(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 <= DAT_007a7510) {
      DAT_007a754c = DAT_007a754c + 1;
      iVar2 = *(int *)(DAT_007a7520 + param_2 * 4);
      puVar1 = (undefined4 *)(DAT_007a7518 + iVar2 * 4);
      *param_1 = *(undefined4 *)(DAT_007a7518 + iVar2 * 4);
      *puVar1 = param_1;
      return;
    }
    DAT_007a7550 = DAT_007a7550 + 1;
    DAT_007a7558 = DAT_007a7558 - param_2;
    FUN_005a95cc(param_1);
    if (4 < DAT_007a7538) {
      FUN_005a8032(DAT_007a7534,(byte *)s_qh_memfree_long___d_bytes_at__p_00618068);
    }
  }
  return;
}


