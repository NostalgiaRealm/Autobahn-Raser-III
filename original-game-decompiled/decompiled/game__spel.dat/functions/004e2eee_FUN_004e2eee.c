
/* ==== FUN_004e2eee @ 004e2eee ==== 
 * signature: undefined __stdcall FUN_004e2eee(void)
 * body: 004e2eee-004e3051;004e305d-004e30e0;004e30ec-004e316a
 */

void FUN_004e2eee(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uStack00000004;
  int *piStack0000000c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  int iStack00000034;
  int iStack0000003c;
  int iStack00000040;
  int in_stack_00000044;
  undefined4 uStack0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  
  iVar2 = unaff_ESI * 0xc;
  if (*(int *)(iVar2 + 8 + *(int *)(DAT_0079b7c8 + 0x68)) == 1) {
    iVar1 = *(int *)(iVar2 + *(int *)(DAT_0079b7c8 + 0x68));
    uStack0000002c = *(undefined4 *)(iVar1 + 4);
    uStack00000020 = *(undefined4 *)(iVar1 + 8);
    if (DAT_0060bd0c != 0) {
      in_stack_00000050 = in_stack_00000050 / 2 << 1;
    }
    iStack0000003c = in_stack_00000050 + in_stack_00000058;
    iStack00000040 = in_stack_0000005c + in_stack_00000054;
    uStack00000024 = 0;
    uStack00000028 = 0;
    piStack0000000c = (int *)**(undefined4 **)(iVar2 + *(int *)(DAT_0079b7c8 + 0x68));
    uStack00000030 = uStack00000020;
    iStack00000034 = in_stack_00000050;
    uStack0000004c = uStack0000002c;
    iVar1 = (**(code **)(*piStack0000000c + 0x60))();
    if (iVar1 != 0) {
      uStack00000004 = 0x52b;
      FUN_004d9360((byte *)s__s__d____had_to_restore__d_0060bf28);
      uStack00000004 = 0x4e2fb4;
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar2) + 0x6c))();
    }
    if (in_stack_00000044 == 0) {
      uStack00000004 = 0x4e30f7;
      FUN_004da500(DAT_0079b65c);
      uStack00000004 = 0x1000000;
      iVar2 = (**(code **)(*DAT_0079b65c + 0x14))
                        (DAT_0079b65c,&stack0x00000030,
                         **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar2));
      if (iVar2 != 0) {
        FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_s_0060bdf8);
      }
    }
    else if (in_stack_00000044 == 1) {
      uStack00000004 = 0x4e3069;
      FUN_004da500(DAT_0079b660);
      uStack00000004 = 0x1008000;
      iVar2 = (**(code **)(*DAT_0079b660 + 0x14))
                        (DAT_0079b660,&stack0x00000030,
                         **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar2));
      if (iVar2 != 0) {
        FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060be58);
      }
    }
    else if (in_stack_00000044 == 2) {
      uStack00000004 = 0x4e2fda;
      FUN_004da500(DAT_0079b640);
      uStack00000004 = 0x1008000;
      iVar2 = (**(code **)(*DAT_0079b640 + 0x14))
                        (DAT_0079b640,&stack0x00000030,
                         **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + iVar2));
      if (iVar2 != 0) {
        FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____set_mem_image___d__to_b_0060bec0);
      }
    }
  }
  return;
}


