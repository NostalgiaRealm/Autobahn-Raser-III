
/* ==== FUN_004cfbb0 @ 004cfbb0 ==== 
 * signature: undefined __fastcall FUN_004cfbb0(int * param_1)
 * body: 004cfbb0-004cfbf3;004cfbf7-004cfc31;004cfc35-004cfc63;004cfc67-004cfca1;004cfca5-004cfd02;004cfd06-004cfd62;004cfd66-004cfd87;004cfd8b-004cfdab;004cfdaf-004cfde9;004cfded-004cfdf1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cfbf4-004cfbf6 004cfc32-004cfc34 004cfc64-004cfc66 004cfca2-004cfca4 004cfd03-004cfd05 004cfd63-004cfd65 004cfd88-004cfd8a 004cfdac-004cfdae 004cfdea-004cfdec
 */

void __fastcall FUN_004cfbb0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_007962d5;
  bVar1 = false;
  if (param_1[2] == 1) {
    if (DAT_007962d5 != 2) {
      bVar1 = true;
      if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
      }
      if (DAT_007962d5 != 2) {
        DAT_007962d5 = 2;
        iVar2 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,8,2);
        if (iVar2 != 0) {
          FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____FILL_MODE__error_setti_00608280);
        }
      }
    }
  }
  else if ((param_1[2] == 2) && (DAT_007962d5 != 1)) {
    if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
    }
    if (DAT_007962d5 != 1) {
      DAT_007962d5 = 1;
      iVar2 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,8,1);
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FILL_MODE__error_setti_00608280);
      }
    }
    bVar1 = true;
  }
  if (*param_1 == 1) {
    iVar2 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,1,param_1[0x1e],param_1[0x1f],param_1[0x24],param_1[0x25],8);
    if (iVar2 != 0) {
      if (param_1[0x27] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
      }
      FUN_004c9c40(iVar2);
LAB_004cfd79:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_DrawPrimitive___00608250);
    }
  }
  else if (*param_1 == 2) {
    iVar2 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,2,param_1[0x20],param_1[0x21],param_1[0x24],param_1[0x25],8);
    if (iVar2 != 0) {
      if (param_1[0x27] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
      }
      FUN_004c9c40(iVar2);
      goto LAB_004cfd79;
    }
  }
  if (bVar1) {
    if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
    }
    if (DAT_007962d5 != iVar3) {
      DAT_007962d5 = iVar3;
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,8,iVar3);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FILL_MODE__error_setti_00608280);
      }
    }
  }
  return;
}


