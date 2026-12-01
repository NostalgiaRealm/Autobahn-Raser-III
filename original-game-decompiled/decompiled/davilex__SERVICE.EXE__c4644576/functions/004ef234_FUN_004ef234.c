
/* ==== FUN_004ef234 @ 004ef234 ==== 
 * signature: undefined FUN_004ef234(void)
 * body: 004ef234-004ef247;004ef2b1-004ef2c0
 */

void FUN_004ef234(int param_1,uint param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  byte *unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  int in_FS_OFFSET;
  byte in_CF;
  
  puVar1 = (uint *)(unaff_ESI + 0x72);
  uVar7 = (uint)in_CF;
  uVar3 = *puVar1;
  uVar8 = *puVar1 + param_2;
  *puVar1 = uVar8 + uVar7;
  uVar9 = (undefined2)param_2;
  uVar5 = in(uVar9);
  *unaff_EDI = uVar5;
  out(*unaff_ESI,uVar9);
  if ((CARRY4(uVar3,param_2) || CARRY4(uVar8,uVar7)) || unaff_EBP == -1) {
    out(*(undefined4 *)(unaff_ESI + 1),uVar9);
    if ((CARRY4(uVar3,param_2) || CARRY4(uVar8,uVar7)) ||
        &stack0x00000000 == (undefined1 *)0xfffffffb) {
      uVar4 = in(uVar9);
      *(undefined1 *)(unaff_EDI + 1) = uVar4;
      out(*(undefined4 *)(unaff_ESI + 5),uVar9);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  bVar2 = *unaff_EBX;
  bVar10 = (byte)(param_2 >> 8);
  *unaff_EBX = *unaff_EBX + bVar10;
  bVar6 = *(byte *)(param_2 + 0x59);
  *(byte *)(param_2 + 0x59) = (byte)(CONCAT11(CARRY1(bVar2,bVar10),bVar6) >> 7) | bVar6 << 2;
  *(uint *)(in_FS_OFFSET + param_1) = param_2;
  return;
}


