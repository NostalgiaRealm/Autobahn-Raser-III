
/* ==== FUN_00591950 @ 00591950 ==== 
 * signature: undefined __fastcall FUN_00591950(int param_1)
 * body: 00591950-00591bab
 */

void __fastcall FUN_00591950(int param_1)

{
  int iVar1;
  
  FUN_005aa490((byte *)s_r_actives__d_ignored_nr__d_00621d18);
  if (*(int *)(param_1 + 0x4c) < *(int *)(param_1 + 0x5c)) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x4c);
  }
  FUN_005aa490((byte *)s_actives_inactives_00621d04);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x54));
  }
  FUN_005aa490(&DAT_00610090);
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 < *(int *)(param_1 + 0x5c)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x5c));
  }
  FUN_005aa490(&DAT_00610090);
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00603a34);
  FUN_005aa490((byte *)s_variable_is_found_00621cf0);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x54));
  }
  FUN_005aa490(&DAT_00610090);
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 < *(int *)(param_1 + 0x5c)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x5c));
  }
  FUN_005aa490(&DAT_00610090);
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490(&DAT_0061dacc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00603a34);
  FUN_005aa490((byte *)s_x_vals_00621ce8);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490((byte *)s___4f_00621c90);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00603a34);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x2c);
  FUN_00590880(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x30);
  FUN_005aa490((byte *)s_accel1_00621ce0);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490((byte *)s___4f_00621c90);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00603a34);
  FUN_005aa490((byte *)s_incr_accel_00621cd4);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490((byte *)s___4f_00621c90);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00618250);
  return;
}


