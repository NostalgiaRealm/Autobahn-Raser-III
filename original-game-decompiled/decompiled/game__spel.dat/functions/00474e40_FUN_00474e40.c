
/* ==== FUN_00474e40 @ 00474e40 ==== 
 * signature: undefined __cdecl FUN_00474e40(undefined4 * param_1, void * param_2)
 * body: 00474e40-00474e95;00474e99-00474ead
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00474e96-00474e98
 */

void __cdecl FUN_00474e40(undefined4 *param_1,void *param_2)

{
  void *pvVar1;
  undefined4 local_18 [6];
  
  pvVar1 = FUN_0047a300(param_2,local_18,0);
  DAT_005f1a88 = *(int *)((int)pvVar1 + 0x10);
  FUN_004f19f0(local_18);
  if ((-1 < DAT_005f1a88) && (DAT_005f1a88 < DAT_00757ef8)) {
    *param_1 = &PTR_FUN_005c9b50;
    param_1[2] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Illegal_text_index_found_005fe598);
}


