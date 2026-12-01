
/* ==== FUN_004ddfe0 @ 004ddfe0 ==== 
 * signature: undefined4 __cdecl FUN_004ddfe0(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 004ddfe0-004de09a;004de09e-004de0a5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004de09b-004de09d
 */

undefined4 __cdecl
FUN_004ddfe0(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_24;
  local_20 = param_2;
  local_1c = param_2 * param_4;
  _local_18 = CONCAT22(param_3,(short)param_4);
  local_8 = 0;
  _local_24 = CONCAT22((param_5 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 0xe8;
  local_c = param_1;
  iVar1 = (**(code **)(*DAT_0079b6d4 + 0xc))(DAT_0079b6d4,&local_14,&param_5,0);
  if (iVar1 != 0) {
    FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_creating_sound_bu_0060b1f0);
  }
  return param_1;
}


