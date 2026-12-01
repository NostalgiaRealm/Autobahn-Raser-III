
/* ==== FUN_0043b670 @ 0043b670 ==== 
 * signature: undefined4 __stdcall FUN_0043b670(void)
 * body: 0043b670-0043b730;0043b734-0043b809
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043b731-0043b733
 */

undefined4 FUN_0043b670(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  if (((DAT_00757ba0 != 0) &&
      (iVar3 = DAT_00756808 * 0xf0 + DAT_00770c00, *(int *)(iVar3 + 0x38) < *(int *)(iVar3 + 0x34)))
     && (DAT_00757bac = DAT_00757bac + 1, DAT_00757bac == DAT_00757ba8)) {
    DAT_00757bb0 = DAT_00757bb0 + 5;
    DAT_00757bb4 = DAT_00757bb4 + 2;
    DAT_00757bb8 = DAT_00757bb8 - 5;
    DAT_00796288 = (DAT_00757bb0 * 0x100 | DAT_00757bb4) << 8 | DAT_00757bb8;
    if (DAT_00796284 != 0) {
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x22,DAT_00796288);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
      uVar4 = DAT_00796288 & 0xff;
      fVar5 = (float)((int)DAT_00796288 >> 0x10) * 0.003921569;
      fVar1 = (float)((int)DAT_00796288 >> 8 & 0xff) * 0.003921569;
      iVar3 = *(int *)(DAT_00795fc0 + DAT_00607814 * 4);
      *(float *)(iVar3 + 0x14) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 0x18) = fVar1;
      fVar2 = (float)uVar4 * 0.003921569;
      *(float *)(iVar3 + 0x1c) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
      *(float *)(iVar3 + 4) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 8) = fVar1;
      *(float *)(iVar3 + 0xc) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
    }
    DAT_00757bac = 0;
  }
  return 0;
}


