
/* ==== FUN_004eac26 @ 004eac26 ==== 
 * signature: undefined __stdcall FUN_004eac26(void)
 * body: 004eac26-004eacd7
 */

void FUN_004eac26(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puStack00000014;
  int in_stack_00000018;
  
  puVar1 = (undefined2 *)FUN_004da2a0(DAT_007a5f4c);
  puVar3 = &DAT_0060da28;
  do {
    iVar5 = 0;
    puVar4 = puVar1;
    puStack00000014 = puVar1;
    do {
      if (DAT_0079b77c == 0) {
        *(undefined1 *)puVar1 = puVar3[iVar5];
        puVar1 = (undefined2 *)((int)puVar1 + 1);
      }
      else if (DAT_0079b77c == 1) {
        uVar2 = FUN_004e11a0((uint)(byte)puVar3[iVar5],8);
        *puVar4 = (short)uVar2;
        puVar4 = puVar4 + 1;
      }
      else if (DAT_0079b77c == 4) {
        uVar2 = FUN_004e11a0(-(uint)(puVar3[iVar5] != '\0') & DAT_0079b6a0,0x18);
        *puVar4 = (short)uVar2;
        puVar4 = puVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
    puVar3 = puVar3 + 8;
    puVar1 = (undefined2 *)((int)puStack00000014 + in_stack_00000018);
  } while ((int)puVar3 < 0x60da68);
  puStack00000014 = puVar1;
  FUN_004da460(DAT_007a5f4c,puVar1);
  return;
}


