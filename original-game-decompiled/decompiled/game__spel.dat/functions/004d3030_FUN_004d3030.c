
/* ==== FUN_004d3030 @ 004d3030 ==== 
 * signature: undefined __cdecl FUN_004d3030(uint param_1)
 * body: 004d3030-004d3101;004d3105-004d317a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d3102-004d3104
 */

void __cdecl FUN_004d3030(uint param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0c5b;
  pvStack_c = ExceptionList;
  if (DAT_00796538 == 0) {
    ExceptionList = &pvStack_c;
    puVar1 = operator_new(0x46);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[3] = 0;
      _strncpy((char *)(puVar1 + 5),s__d3d_viewport_ptr_00608834,0x19);
      _strncpy((char *)((int)puVar1 + 0x2d),s_viewport_t_00608828,0x19);
      if (puVar1[3] != 0) {
        if (puVar1[3] == 1) {
          FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
          FUN_00599079((LPVOID)*puVar1);
        }
        if (puVar1[3] != 0) {
          FUN_00599079((LPVOID)puVar1[4]);
          puVar1[3] = 0;
        }
        FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
      }
      if ((int)param_1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
      }
      pvVar2 = operator_new(param_1 * 4);
      *puVar1 = pvVar2;
      puVar1[1] = param_1;
      puVar1[2] = 0;
      pvVar2 = operator_new(param_1);
      puVar1[4] = pvVar2;
      FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
      iVar3 = 0;
      puVar1[3] = 1;
      if (0 < (int)param_1) {
        do {
          iVar3 = iVar3 + 1;
          *(undefined1 *)(puVar1[4] + -1 + iVar3) = 0;
        } while (iVar3 < (int)param_1);
      }
    }
    DAT_00796538 = 1;
    DAT_00796534 = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}


