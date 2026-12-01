
/* ==== FUN_004eab90 @ 004eab90 ==== 
 * signature: undefined __stdcall FUN_004eab90(void)
 * body: 004eab90-004eac25
 */

void FUN_004eab90(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  
  DAT_007a5f4c = (int *)FUN_004da520(8,8);
  if (DAT_0079b77c != 0) {
    if (DAT_0079b77c != 1) {
      if (DAT_0079b77c != 4) goto LAB_004eabfd;
      FUN_004e11a0(DAT_0079b6a0,0x18);
    }
    FUN_004e11a0(DAT_00609868,8);
  }
LAB_004eabfd:
  iVar7 = 8;
  iVar1 = (**(code **)(*DAT_007a5f4c + 0x74))(DAT_007a5f4c);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)FUN_004da2a0(DAT_007a5f4c);
    puVar4 = &DAT_0060da28;
    do {
      iVar1 = 0;
      puVar5 = puVar2;
      puVar6 = puVar2;
      do {
        if (DAT_0079b77c == 0) {
          *(undefined1 *)puVar2 = puVar4[iVar1];
          puVar2 = (undefined2 *)((int)puVar2 + 1);
        }
        else if (DAT_0079b77c == 1) {
          uVar3 = FUN_004e11a0((uint)(byte)puVar4[iVar1],8);
          *puVar5 = (short)uVar3;
          puVar5 = puVar5 + 1;
        }
        else if (DAT_0079b77c == 4) {
          uVar3 = FUN_004e11a0(-(uint)(puVar4[iVar1] != '\0') & DAT_0079b6a0,0x18);
          *puVar5 = (short)uVar3;
          puVar5 = puVar5 + 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 8);
      puVar4 = puVar4 + 8;
      puVar2 = (undefined2 *)((int)puVar6 + iVar7);
    } while ((int)puVar4 < 0x60da68);
    FUN_004da460(DAT_007a5f4c,puVar2);
    return;
  }
  FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____failed_to_set_color_key_0060a470);
}


