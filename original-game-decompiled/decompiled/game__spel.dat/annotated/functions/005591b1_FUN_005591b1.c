
/* ==== FUN_005591b1 @ 005591b1 ==== 
 * signature: undefined __fastcall FUN_005591b1(int param_1)
 * body: 005591b1-00559236
 */

void __fastcall FUN_005591b1(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_005aa490((byte *)s_Node__d__address__0x_x____d__0061337c);
      FUN_005aa490((byte *)s_radius___6f__00613364);
      FUN_005aa490((byte *)s_left_branch_offset___d__address__0061332c);
      FUN_005aa490((byte *)s_right_branch_offset___d__address_006132f4);
      FUN_005aa490(&DAT_00603a34);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


