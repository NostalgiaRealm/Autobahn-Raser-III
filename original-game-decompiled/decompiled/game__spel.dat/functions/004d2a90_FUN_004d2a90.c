
/* ==== FUN_004d2a90 @ 004d2a90 ==== 
 * signature: undefined4 __cdecl FUN_004d2a90(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 004d2a90-004d2aea;004d2aee-004d2beb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2aeb-004d2aed
 */

undefined4 __cdecl FUN_004d2a90(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004d9360((byte *)s_init_3d_library__version__d_0060866c);
  FUN_004cb1e0(param_4);
  FUN_004d2a40();
  FUN_004d9360((byte *)s_init_z_buffer_0060865c);
  iVar1 = FUN_004d2bf0(param_1,0x10,DAT_006096c0,DAT_006096c4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3D___Error_creating_Z__00608630);
  }
  FUN_004d9360((byte *)s_z_buffer_initialized____d_00608614);
  FUN_004d9360((byte *)s_init_d3d_device_00608600);
  if (DAT_00796530 == 0) {
    FUN_004c9f10(param_1);
  }
  else {
    FUN_004c9f20(param_1,3);
  }
  FUN_004d9360((byte *)s_setting_palette_006085ec);
  FUN_004e36f0(DAT_0079b7a0,0,0x100);
  FUN_004d9360((byte *)s_enum_texture_formats_006085d4);
  FUN_004d6770();
  if (DAT_006096c8 < 9) {
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  FUN_004d68c0(uVar2);
  FUN_004d9360((byte *)s_init_lights_006085c4);
  FUN_004d7c40(param_2);
  FUN_004d9360((byte *)s_init_materials_006085b4);
  FUN_004c83a0(param_3);
  FUN_004d9360((byte *)s_init_viewport_006085a4);
  FUN_004d3030(10);
  FUN_004d9360((byte *)s_add_a_viewport_00608594);
  iVar1 = FUN_004d32b0();
  FUN_004d33b0(iVar1);
  FUN_004d9360((byte *)s_init_viewport_ok_00608580);
  FUN_004d9360((byte *)s_clear_z_buffer_00608570);
  FUN_004d2d60();
  FUN_004d9360((byte *)s_clear_z_buffer_ok_0060855c);
  return 1;
}


