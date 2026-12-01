
/* ==== FUN_0040a420 @ 0040a420 ==== 
 * signature: undefined __stdcall FUN_0040a420(void)
 * body: 0040a420-0040a482;0040a486-0040a529
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a483-0040a485
 */

void FUN_0040a420(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40 [16];
  
  if (DAT_005e66cc != 1) {
    DAT_00628780 = 0;
    return;
  }
  puVar2 = &DAT_007962e8;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_40;
  puVar3 = &DAT_00796224;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  iVar1 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 0x48) = *DAT_00795f60;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,2,2,&DAT_00627af8,DAT_00628780,1);
  if (iVar1 != 0) {
    FUN_004d9340(0,1);
    FUN_004c9c40(iVar1);
    FUN_004d9360((byte *)s__s__d____D3DError_DrawPrimitive___005e6b5c);
    FUN_004d9340(0,0);
  }
  DAT_00628780 = 0;
  return;
}


