
/* ==== FUN_004ab290 @ 004ab290 ==== 
 * signature: undefined __fastcall FUN_004ab290(int * param_1)
 * body: 004ab290-004ab31e;004ab322-004ab3fa;004ab3fe-004ab40a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ab31f-004ab321 004ab3fb-004ab3fd
 */

void __fastcall FUN_004ab290(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int local_4;
  
  local_4 = 0;
  piVar2 = param_1;
  if (0 < param_1[200]) {
    do {
      if (*(int *)(DAT_00795e80 + *piVar2 * 0xa9 + 0xa5) == 3) {
        iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0xe,1);
        if (iVar1 != 0) {
          FUN_004c9c40(iVar1);
          pcVar3 = s__s__d_____ZBUFFER__error_setting_00604fac;
          goto LAB_004ab31a;
        }
      }
      else {
        iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0xe,0);
        if (iVar1 != 0) {
          FUN_004c9c40(iVar1);
          pcVar3 = s__s__d_____ZBUFFER__error_setting_005f1d04;
LAB_004ab31a:
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)pcVar3);
        }
      }
      (**(code **)(*DAT_00796264 + 0x5c))
                (DAT_00796264,0x13,
                 *(undefined4 *)(&DAT_00604ef0 + *(int *)(DAT_00795e80 + *piVar2 * 0xa9 + 0xa5) * 8)
                );
      (**(code **)(*DAT_00796264 + 0x5c))
                (DAT_00796264,0x14,
                 *(undefined4 *)(&DAT_00604ef4 + *(int *)(DAT_00795e80 + *piVar2 * 0xa9 + 0xa5) * 8)
                );
      iVar1 = *piVar2;
      if (*(char *)(DAT_00795e80 + iVar1 + 0x90 + iVar1 * 0xa8) != '\0') {
        FUN_004c12a0(DAT_00795e80 + iVar1 + iVar1 * 0xa8);
      }
      local_4 = local_4 + 1;
      piVar2 = piVar2 + 1;
    } while (local_4 < param_1[200]);
  }
  iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0xe,1);
  if (iVar1 == 0) {
    param_1[200] = 0;
    return;
  }
  FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_00604fac);
}


