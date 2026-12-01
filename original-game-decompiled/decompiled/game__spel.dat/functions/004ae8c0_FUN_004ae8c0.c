
/* ==== FUN_004ae8c0 @ 004ae8c0 ==== 
 * signature: undefined __cdecl FUN_004ae8c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 004ae8c0-004ae8f6;004ae8fa-004ae96f;004ae973-004ae9bd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ae8f7-004ae8f9 004ae970-004ae972
 */

void __cdecl
FUN_004ae8c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0xf0;
  iVar1 = *(int *)(iVar3 + 0xac + DAT_00770c00);
  if (0xb < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____No_more_sub_objects_ava_006054a8);
  }
  iVar2 = FUN_004bf250(param_4,param_5,param_6,param_7,param_8,param_9,param_2,param_3,FUN_004c0b20)
  ;
  if ((-1 < iVar1) && (iVar1 < 0xc)) {
    *(int *)(iVar3 + DAT_00770c00 + 0x7c + iVar1 * 4) = iVar2;
    *(undefined4 *)(iVar2 * 0xa9 + 0xa1 + DAT_00795e80) = 2;
    *(int *)(iVar2 * 0xa9 + 0xc + DAT_00795e80) = param_1;
    *(int *)(iVar3 + 0xac + DAT_00770c00) = *(int *)(iVar3 + 0xac + DAT_00770c00) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_sub_object_inde_0060517c);
}


