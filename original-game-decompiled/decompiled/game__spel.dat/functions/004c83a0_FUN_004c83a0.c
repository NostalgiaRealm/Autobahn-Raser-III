
/* ==== FUN_004c83a0 @ 004c83a0 ==== 
 * signature: undefined __cdecl FUN_004c83a0(uint param_1)
 * body: 004c83a0-004c842d;004c8431-004c84df;004c84e3-004c8507;004c850b-004c852d;004c8531-004c8554;004c8558-004c8597;004c859b-004c85c6;004c85ca-004c85ef;004c85f3-004c862b;004c862f-004c8630
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c842e-004c8430 004c84e0-004c84e2 004c8508-004c850a 004c852e-004c8530 004c8555-004c8557 004c8598-004c859a 004c85c7-004c85c9 004c85f0-004c85f2 004c862c-004c862e
 */

void __cdecl FUN_004c83a0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00795fcc != 0) {
    if (DAT_00795fcc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795fc0);
    }
    if (DAT_00795fcc != 0) {
      FUN_00599079(DAT_00795fd0);
      DAT_00795fcc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795fc0 = operator_new(param_1 * 4);
  DAT_00795fc4 = param_1;
  DAT_00795fc8 = 0;
  DAT_00795fd0 = operator_new(param_1);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_00795fcc = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar2 + 1;
      *(undefined1 *)((int)DAT_00795fd0 + iVar2) = 0;
      iVar2 = iVar1;
    } while (iVar1 < (int)param_1);
  }
  DAT_00607810 = FUN_004c9040();
  DAT_00607814 = FUN_004c9040();
  if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((DAT_00607810 < 0) || ((int)DAT_00795fc4 <= DAT_00607810)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)((int)DAT_00795fd0 + DAT_00607810) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  if (DAT_0079627c != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  if (DAT_007962bd != DAT_00607810) {
    DAT_007962bd = DAT_00607810;
    if (DAT_00795fcc == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((DAT_00607810 < 0) || ((int)DAT_00795fc4 <= DAT_00607810)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
    }
    if (*(char *)((int)DAT_00795fd0 + DAT_00607810) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    iVar2 = (**(code **)(*DAT_00796264 + 100))
                      (DAT_00796264,1,
                       *(undefined4 *)(*(int *)((int)DAT_00795fc0 + DAT_00607810 * 4) + 0x50));
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____MATERIAL__error_settin_00607834);
    }
  }
  return;
}


