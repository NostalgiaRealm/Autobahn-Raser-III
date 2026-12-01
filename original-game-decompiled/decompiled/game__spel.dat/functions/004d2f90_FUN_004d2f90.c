
/* ==== FUN_004d2f90 @ 004d2f90 ==== 
 * signature: undefined __cdecl FUN_004d2f90(int param_1)
 * body: 004d2f90-004d2fce;004d2fd2-004d3022
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2fcf-004d2fd1
 */

void __cdecl FUN_004d2f90(int param_1)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_init_z_buffer_0060865c);
  iVar1 = FUN_004d2bf0(param_1,0x10,DAT_006096c0,DAT_006096c4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3D___Error_creating_Z__00608630);
  }
  FUN_004d9360((byte *)s_z_buffer_initialized____d_00608614);
  FUN_004caa20(&DAT_00796008,param_1);
  FUN_004e36f0(DAT_0079b7a0,0,0x100);
  FUN_004d9360((byte *)s_init_viewport_006085a4);
  FUN_004d3030(10);
  FUN_004d9360((byte *)s_init_viewport_ok_00608580);
  return;
}


