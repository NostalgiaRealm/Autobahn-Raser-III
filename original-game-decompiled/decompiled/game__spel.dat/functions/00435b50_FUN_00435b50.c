
/* ==== FUN_00435b50 @ 00435b50 ==== 
 * signature: undefined __cdecl FUN_00435b50(int param_1, int param_2)
 * body: 00435b50-00435b73;00435b77-00435bc8;00435bcc-00435e52
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00435b74-00435b76 00435bc9-00435bcb
 */

void __cdecl FUN_00435b50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_car_type___d__005eef80);
  }
  iVar2 = param_2 * 0xf0;
  iVar1 = *(int *)(iVar2 + 0x24 + DAT_00770c00) * 0xa9;
  if (*(int *)(DAT_00795f18 + *(int *)(iVar1 + 4 + DAT_00795e80) * 9) < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005eefc4);
  }
  FUN_004358d0();
  FUN_004ae7b0(param_2,*(undefined4 *)(iVar1 + 4 + DAT_00795e80),1,-local_54,local_50,local_4c,0,0,0
              );
  FUN_004ae7b0(param_2,*(undefined4 *)(iVar1 + 4 + DAT_00795e80),1,local_54,local_50,local_4c,0,0,0)
  ;
  FUN_004ae7b0(param_2,*(undefined4 *)(iVar1 + 4 + DAT_00795e80),1,-local_48,uStack_44,uStack_40,0,0
               ,0);
  FUN_004ae7b0(param_2,*(undefined4 *)(iVar1 + 4 + DAT_00795e80),1,local_48,uStack_44,uStack_40,0,0,
               0);
  iVar1 = FUN_004ac4f0((void *)(iVar2 + DAT_00770c00),0);
  FUN_004c0f00(DAT_00795e80 + iVar1 * 0xa9);
  iVar1 = FUN_004ac4f0((void *)(iVar2 + DAT_00770c00),1);
  FUN_004c0f00(DAT_00795e80 + iVar1 * 0xa9);
  iVar1 = FUN_004ac4f0((void *)(iVar2 + DAT_00770c00),2);
  FUN_004c0f00(DAT_00795e80 + iVar1 * 0xa9);
  iVar1 = FUN_004ac4f0((void *)(iVar2 + DAT_00770c00),3);
  FUN_004c0f00(DAT_00795e80 + iVar1 * 0xa9);
  return;
}


