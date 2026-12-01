
/* ==== FUN_00463220 @ 00463220 ==== 
 * signature: undefined4 __stdcall FUN_00463220(void)
 * body: 00463220-004632a8;004632ac-0046330e;00463312-00463362;00463366-00463393;00463397-004633d1;004633d5-004633ed
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004632a9-004632ab 0046330f-00463311 00463363-00463365 00463394-00463396 004633d2-004633d4
 */

undefined4 FUN_00463220(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_stack_0003e844;
  
  FUN_005a8c60();
  iVar2 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  uVar1 = *DAT_00795f60;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0079629c != 0) {
    DAT_0079629c = 0;
    iVar2 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,1,*DAT_00795f60);
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
    }
  }
  if (in_stack_0003e844 == 0) {
    return 0;
  }
  puVar4 = (undefined4 *)(in_stack_0003e844 + 0xd4);
  puVar5 = (undefined4 *)register0x00000010;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined4 *)register0x00000010;
  puVar5 = &DAT_00796224;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  iVar2 = FUN_004630e0(in_stack_0003e844,(undefined4 *)&stack0x00000034,8000);
  if (DAT_007962ad != 0) {
    DAT_007962ad = 0;
    iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,7,0);
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f1d04);
    }
  }
  iVar2 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,2,2,&stack0x00000034,iVar2,1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005fb9a4);
  }
  if (DAT_007962ad != 1) {
    DAT_007962ad = 1;
    iVar2 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,7,1);
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f1d04);
    }
  }
  return 1;
}


