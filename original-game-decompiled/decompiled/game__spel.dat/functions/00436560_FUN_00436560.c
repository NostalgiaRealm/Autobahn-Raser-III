
/* ==== FUN_00436560 @ 00436560 ==== 
 * signature: undefined __cdecl FUN_00436560(int param_1, int param_2)
 * body: 00436560-00436583;00436587-004365d8;004365dc-00436608;0043660c-004368f7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00436584-00436586 004365d9-004365db 00436609-0043660b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00436560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_car_type___d__005ef0bc);
  }
  iVar3 = param_2 * 0xf0;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_00770c00) * 0xa9;
  if (3 < *(int *)(DAT_00795f18 + *(int *)(iVar2 + 4 + DAT_00795e80) * 9)) {
    if (4 < *(int *)(DAT_00795f18 + *(int *)(iVar2 + 4 + DAT_00795e80) * 9)) {
      FUN_00435a10();
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),3,-fStack_54,uStack_50,local_4c
                   ,0,_DAT_0060804c * 0.5,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),3,fStack_54,uStack_50,local_4c,
                   0,_DAT_0060804c * 0.5,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar3),
                             *(int *)(DAT_00770c00 + iVar3 + 0xac) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),4,-local_48,local_44,local_40,0
                   ,0,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),4,local_48,local_44,local_40,0,
                   0,0);
      if (DAT_007566f0 != 0) {
        iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar2 * 0xa9 + 0xa5) = 2;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005ef154);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005ef100);
}


