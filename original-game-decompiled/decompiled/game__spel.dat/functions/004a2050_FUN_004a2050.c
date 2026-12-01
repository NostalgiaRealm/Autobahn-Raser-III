
/* ==== FUN_004a2050 @ 004a2050 ==== 
 * signature: undefined __fastcall FUN_004a2050(int param_1)
 * body: 004a2050-004a21bc
 */

void __fastcall FUN_004a2050(int param_1)

{
  int iVar1;
  
  FUN_004d9360((byte *)s__________________________________006041a4);
  FUN_004d9360((byte *)s_____Dump_of_object_CSndEngine____00604180);
  FUN_004d9360((byte *)s__________________________________006041a4);
  FUN_004d9360((byte *)s_Master_volume___d_0060416c);
  FUN_004d9360((byte *)s_Listener_position___f___f___f_0060414c);
  FUN_004d9360((byte *)s_Listener_velocity___f___f___f_0060412c);
  FUN_004d9360((byte *)s_Number_of_sample_groups_read___d_00604108);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x220)) {
    do {
      FUN_004d9360((byte *)s_Group__d____s_006040f8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x220));
  }
  FUN_004d9360((byte *)s_Number_of_sound_types___d_006040dc);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_004a1a00((void *)(param_1 + 0x14),iVar1);
      FUN_004a1db0();
      FUN_004d9360((byte *)s_______________________Type__2d___006040a4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  FUN_004d9360((byte *)s__________________________________0060406c);
  FUN_004d9360((byte *)s_Number_of_sound_sources___d_0060404c);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_004d9360((byte *)s_______________________Source__2d_00604014);
      FUN_004a1630((void *)(param_1 + 4),iVar1);
      FUN_004a0b00();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return;
}


