
/* ==== FUN_004e3ef1 @ 004e3ef1 ==== 
 * signature: undefined4 __cdecl FUN_004e3ef1(void)
 * body: 004e3ef1-004e4073;004e4077-004e4314
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e4074-004e4076
 */

undefined4 __cdecl FUN_004e3ef1(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  short *psVar6;
  int iStack00000014;
  ushort in_stack_0000001a;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000028;
  uint in_stack_00000034;
  uint in_stack_00000038;
  char *in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  
  do {
    if ((&stack0x00000050)[unaff_EDI] == '\0') {
      FUN_004d9360((byte *)s___d__not_available_0060c458);
      FUN_005a8215(in_stack_0000003c,*(int *)(unaff_ESI + 0x80) * *(int *)(unaff_ESI + 0x84),1,
                   unaff_EBP);
      *(undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + unaff_EBX) = 0;
      in_stack_00000028 = unaff_EDI;
    }
    else {
      FUN_004d9360((byte *)s___d__WEL_available_0060c444);
      *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX) + 4) =
           *(undefined4 *)(unaff_ESI + 0x80);
      *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX) + 8) =
           *(undefined4 *)(unaff_ESI + 0x84);
      *(undefined4 *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + unaff_EBX) = 1;
      FUN_004d9360((byte *)s_creating_surface__d___d__d__0060c424);
      iVar4 = *(int *)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX);
      uVar2 = FUN_004da520(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
      **(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX) = uVar2;
      if (**(int **)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX) == 0) {
        return 2000;
      }
      uVar3 = DAT_00609868;
      if (DAT_0079b77c != 0) {
        if (DAT_0079b77c == 4) {
          uVar3 = FUN_004e11a0(DAT_0079b6a0,0x18);
        }
        else {
          uVar3 = FUN_004e11a0(DAT_00609868,8);
        }
      }
      in_stack_00000034 = uVar3;
      in_stack_00000038 = uVar3;
      FUN_004d9360((byte *)s_color_keying_surface__d___d__d__0060c400);
      piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0079b7c8 + 0x68) + unaff_EBX);
      iVar4 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&stack0x00000034);
      if (iVar4 != 0) {
        FUN_004d9c50(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
      }
      FUN_004d9360((byte *)s_Reading_data_to_surface__d___d___0060c3dc);
      psVar5 = (short *)FUN_004e3bc0(unaff_EDI,&stack0x00000020);
      switch(DAT_0079b77c) {
      case 0:
        iStack00000014 = 0;
        if (0 < *(int *)(unaff_ESI + 0x84)) {
          do {
            FUN_005a8215((char *)psVar5,1,*(uint *)(unaff_ESI + 0x80),unaff_EBP);
            psVar5 = (short *)((int)psVar5 + in_stack_00000020);
            iStack00000014 = iStack00000014 + 1;
          } while (iStack00000014 < *(int *)(unaff_ESI + 0x84));
        }
        break;
      case 1:
        iStack00000014 = 0;
        if (0 < *(int *)(unaff_ESI + 0x84)) {
          do {
            iVar4 = 0;
            psVar6 = psVar5;
            if (0 < *(int *)(unaff_ESI + 0x80)) {
              do {
                FUN_005a8215((char *)&stack0x00000044,1,1,unaff_EBP);
                uVar3 = FUN_004e11a0(in_stack_00000044 & 0xff,8);
                *psVar6 = (short)uVar3;
                psVar6 = psVar6 + 1;
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)(unaff_ESI + 0x80));
            }
            psVar5 = (short *)((int)psVar5 + in_stack_00000020);
            iStack00000014 = iStack00000014 + 1;
            unaff_EBX = in_stack_0000001c;
          } while (iStack00000014 < *(int *)(unaff_ESI + 0x84));
        }
        break;
      case 2:
        iStack00000014 = 0;
        if (0 < *(int *)(unaff_ESI + 0x84)) {
          do {
            iVar4 = 0;
            psVar6 = psVar5;
            if (0 < *(int *)(unaff_ESI + 0x80)) {
              do {
                FUN_005a8215((char *)&stack0x0000004c,1,1,unaff_EBP);
                FUN_004e1370(in_stack_0000004c & 0xff,8,psVar6);
                psVar6 = (short *)((int)psVar6 + 3);
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)(unaff_ESI + 0x80));
            }
            psVar5 = (short *)((int)psVar5 + in_stack_00000020);
            iStack00000014 = iStack00000014 + 1;
            unaff_EBX = in_stack_0000001c;
          } while (iStack00000014 < *(int *)(unaff_ESI + 0x84));
        }
        break;
      case 4:
        iStack00000014 = 0;
        if (0 < *(int *)(unaff_ESI + 0x84)) {
          do {
            iVar4 = 0;
            psVar6 = psVar5;
            if (0 < *(int *)(unaff_ESI + 0x80)) {
              do {
                FUN_005a8215((char *)&stack0x00000048,1,1,unaff_EBP);
                FUN_005a8215((char *)&stack0x0000001a,1,1,unaff_EBP);
                FUN_005a8215((char *)((int)&stack0x0000001a + 1),1,1,unaff_EBP);
                uVar3 = FUN_004e11a0((uint)in_stack_0000001a << 8 | in_stack_00000048 & 0xff,0x18);
                *psVar6 = (short)uVar3;
                psVar6 = psVar6 + 1;
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)(unaff_ESI + 0x80));
            }
            psVar5 = (short *)((int)psVar5 + in_stack_00000020);
            iStack00000014 = iStack00000014 + 1;
            unaff_EBX = in_stack_0000001c;
          } while (iStack00000014 < *(int *)(unaff_ESI + 0x84));
        }
      }
      FUN_004e3c80(in_stack_00000028,psVar5);
      if ((*(byte *)(unaff_EBP + 3) & 0x20) != 0) {
        return 0x3e9;
      }
    }
    unaff_EBX = unaff_EBX + 0xc;
    unaff_EDI = in_stack_00000028 + 1;
    in_stack_0000001c = unaff_EBX;
    in_stack_00000028 = unaff_EDI;
    if (0xbff < unaff_EBX) {
      *(undefined4 *)(DAT_0079b7c8 + 0x90) = 0x457;
      FUN_004e3b70(in_stack_00000040);
      return 0;
    }
  } while( true );
}


