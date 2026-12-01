
/* ==== FUN_1010_bb12 @ 1010:bb12 ==== 
 * signature: undefined FUN_1010_bb12(void)
 * body: 1010:bb12-1010:bb1d
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x1010bea6) overlaps instruction at (ram,0x1010bea3)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1010bedf) */
/* WARNING: Removing unreachable block (ram,0x1010be31) */
/* WARNING: Removing unreachable block (ram,0x1010bd08) */
/* WARNING: Removing unreachable block (ram,0x1010bc4d) */
/* WARNING: Removing unreachable block (ram,0x1010bbf1) */
/* WARNING: Removing unreachable block (ram,0x1010bc4f) */
/* WARNING: Removing unreachable block (ram,0x1010bc58) */
/* WARNING: Removing unreachable block (ram,0x1010bc5f) */
/* WARNING: Removing unreachable block (ram,0x1010bc63) */
/* WARNING: Removing unreachable block (ram,0x1010bca3) */
/* WARNING: Removing unreachable block (ram,0x1010bc66) */
/* WARNING: Removing unreachable block (ram,0x1010bdc6) */
/* WARNING: Removing unreachable block (ram,0x1010bf1d) */
/* WARNING: Removing unreachable block (ram,0x1010bf10) */
/* WARNING: Removing unreachable block (ram,0x1010bbb7) */
/* WARNING: Removing unreachable block (ram,0x1010bbba) */
/* WARNING: Removing unreachable block (ram,0x1010bbc1) */
/* WARNING: Removing unreachable block (ram,0x1010bbc5) */
/* WARNING: Removing unreachable block (ram,0x1010bbc7) */
/* WARNING: Removing unreachable block (ram,0x1010bc31) */
/* WARNING: Removing unreachable block (ram,0x1010bcd6) */
/* WARNING: Removing unreachable block (ram,0x1010bdf3) */
/* WARNING: Removing unreachable block (ram,0x1010bdf6) */
/* WARNING: Removing unreachable block (ram,0x1010bdfc) */
/* WARNING: Removing unreachable block (ram,0x1010be0b) */
/* WARNING: Removing unreachable block (ram,0x1010be2d) */
/* WARNING: Removing unreachable block (ram,0x1010be0d) */
/* WARNING: Removing unreachable block (ram,0x1010bbb4) */
/* WARNING: Removing unreachable block (ram,0x1010be32) */
/* WARNING: Removing unreachable block (ram,0x1010bc9a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_bb12(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                  uint *param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
                  undefined1 *param_10,undefined2 param_11,int param_12,undefined2 param_13,
                  undefined2 param_14,undefined2 param_15,undefined2 param_16,undefined2 param_17)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint *in_AX;
  uint *puVar8;
  uint *puVar9;
  uint *in_CX;
  byte bVar10;
  byte bVar11;
  uint *in_DX;
  uint *puVar12;
  char cVar14;
  uint *puVar13;
  uint *puVar15;
  uint *puVar16;
  uint *in_EBX;
  undefined2 uVar17;
  uint *puVar18;
  uint *unaff_BP;
  uint *puVar20;
  int iVar21;
  uint *unaff_SI;
  byte *pbVar22;
  uint *puVar23;
  uint uVar24;
  uint *unaff_DI;
  uint *puVar25;
  byte *pbVar26;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar27;
  bool in_ZF;
  bool bVar28;
  bool bVar29;
  bool in_OF;
  undefined1 uVar30;
  uint *in_stack_00000000;
  undefined1 uVar31;
  uint *puStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined2 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  byte bStack_12;
  byte bStack_11;
  uint *puStack_10;
  undefined2 uStack_e;
  undefined1 auStack_c [2];
  undefined2 uStack_a;
  byte bStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined2 uStack_4;
  undefined1 uStack_2;
  undefined1 uStack_1;
  uint *puVar19;
  
  puVar23 = (uint *)CONCAT11(uStack_13,uStack_14);
  pbVar26 = (byte *)(uint)uStack_18._1_1_;
  puVar12 = (uint *)CONCAT11(auStack_c[1],auStack_c[0]);
  puVar13 = (uint *)CONCAT11(uStack_7,bStack_8);
  puVar8 = (uint *)CONCAT11(uStack_5,uStack_6);
  puVar9 = (uint *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
  bVar11 = (byte)in_AX;
  uVar17 = (undefined2)((ulong)in_EBX >> 0x10);
  puVar15 = (uint *)in_EBX;
  if (in_OF) {
    *(byte *)((int)puVar15 + (int)unaff_SI) = *(byte *)((int)puVar15 + (int)unaff_SI) + bVar11;
    in_EBX = (uint *)CONCAT22(uVar17,(uint *)((int)puVar15 + 1));
    puVar3 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    out(*puVar3,in_DX);
code_r0x1010bb74:
    puVar3 = unaff_DI + 0x1d;
    *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
    *pbVar2 = *pbVar2 & (byte)in_AX;
    ((byte *)((int)unaff_BP + (int)unaff_DI))[0x6f] =
         ((byte *)((int)unaff_BP + (int)unaff_DI))[0x6f] + (byte)in_AX;
    puVar8 = unaff_DI + 1;
    uVar24 = in(in_DX);
    *unaff_DI = uVar24;
    unaff_DI = unaff_DI + 2;
    uVar24 = in(in_DX);
    *puVar8 = uVar24;
s_on_Programs_1010_bb7a_4:
    puVar3 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    out(*puVar3,in_DX);
    puVar16 = in_CX;
    puVar20 = unaff_BP;
    puVar25 = puVar23;
s_n_Programs_1010_bb7a_5:
    puVar15 = in_stack_00000000;
    puVar8 = (uint *)CONCAT11(uStack_5,uStack_6);
    pbVar22 = (byte *)((int)unaff_SI + 1);
    out((byte)*unaff_SI,in_DX);
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)pbVar22) + 0x72;
    *pbVar2 = *pbVar2 & (byte)in_DX;
    unaff_SI = (uint *)((int)unaff_SI + 3);
    out(*(undefined2 *)pbVar22,in_DX);
    puVar13 = unaff_DI + 1;
    uVar24 = in(in_DX);
    *unaff_DI = uVar24;
    unaff_DI = unaff_DI + 2;
    uVar24 = in(in_DX);
    *puVar13 = uVar24;
    in_CX = (uint *)CONCAT11(uStack_7,bStack_8);
    puVar4 = in_AX;
code_r0x1010bb93:
    puVar13 = (uint *)CONCAT11(uStack_a._1_1_,(undefined1)uStack_a);
    pbVar2 = (byte *)((int)puVar20 + (int)unaff_DI) + 0x6f;
    bVar11 = *pbVar2;
    bVar5 = (byte)in_DX;
    *pbVar2 = *pbVar2 + bVar5;
    uVar17 = (undefined2)((ulong)in_EBX >> 0x10);
    puVar19 = puVar25;
    if (*pbVar2 == 0) {
      pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
      *pbVar2 = *pbVar2 + (char)in_AX;
      in_EBX = (uint *)CONCAT22(uVar17,(uint *)((int)(uint *)in_EBX + 1));
      puVar8 = in_AX;
      in_CX = puVar16;
code_r0x1010bc11:
      puVar25 = unaff_DI;
      uStack_4._0_1_ = (char)puVar9;
      pbVar2 = (byte *)((int)unaff_SI + 0x43);
      bVar11 = (byte)in_EBX;
      bVar28 = CARRY1(*pbVar2,bVar11);
      bVar27 = SCARRY1(*pbVar2,bVar11);
      *pbVar2 = *pbVar2 + bVar11;
      bVar29 = *pbVar2 == 0;
      if (bVar29) {
        if (!bVar28) {
          puVar23 = (uint *)((int)unaff_SI + 1);
          out((byte)*unaff_SI,in_DX);
          bVar28 = false;
code_r0x1010bc19:
          puVar18 = puVar19;
          if (bVar29) goto code_r0x1010bc71;
          unaff_SI = puVar23;
          unaff_DI = puVar25;
          if (!bVar28) {
            puVar20 = (uint *)(((uint *)in_EBX)[0x37] * 0x465c);
            puVar3 = puVar23;
            puVar23 = puVar23 + 1;
            out(*puVar3,in_DX);
            goto code_r0x1010bc24;
          }
          goto code_r0x1010bc91;
        }
        bVar27 = false;
        puVar18 = puVar19;
        if (!bVar29) goto code_r0x1010bc7f;
code_r0x1010bcd3:
        puVar20 = (uint *)(*(int *)(byte *)((int)unaff_SI + 0x65) * 0x4520);
        puVar23 = unaff_SI + 0x1d;
        unaff_SI = (uint *)(uint *)((long)(int)*puVar23 * 0x2520);
        puVar12 = in_DX;
        if ((uint *)(long)(int)unaff_SI != (uint *)((long)(int)*puVar23 * 0x2520)) {
code_r0x1010bce0:
          puVar8 = (uint *)CONCAT11((char)((uint)puVar8 >> 8),
                                    (byte)puVar8 | ((byte *)((int)puVar20 + (int)unaff_SI))[0x61]);
          puVar3 = (uint *)((byte *)((int)puVar20 + (int)puVar25) + 0x75);
          iVar21 = ((uint)puVar20 & 3) - (*puVar3 & 3);
          *puVar3 = *puVar3 + (uint)(0 < iVar21) * iVar21;
          in_DX = puVar12;
          goto code_r0x1010bce8;
        }
        bVar28 = false;
        *(byte *)puVar25 = (byte)*puVar25 & (byte)((uint)puVar8 >> 8);
      }
      else {
code_r0x1010bc88:
        uStack_4._1_1_ = (char)((uint)puVar9 >> 8);
        if (!bVar28) {
          puVar3 = unaff_SI + 0x2c;
          iVar21 = ((uint)unaff_SI & 3) - (*puVar3 & 3);
          bVar28 = 0 < iVar21;
          *puVar3 = *puVar3 + (uint)bVar28 * iVar21;
          uStack_4._0_1_ = (char)((ulong)in_EBX >> 8);
          puVar9 = (uint *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
          unaff_DI = puVar25;
          goto code_r0x1010bc8e;
        }
      }
      unaff_DI = puVar25;
      if (bVar28) {
code_r0x1010bcf1:
        bVar11 = *(byte *)((int)(uint *)in_EBX + (int)unaff_SI);
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI) + 0x41;
        *pbVar2 = *pbVar2 + (char)in_DX;
        puVar8 = (uint *)(CONCAT11((char)((uint)puVar8 >> 8),(byte)puVar8 | bVar11) + -1);
        puVar15 = (uint *)register0x00000010;
code_r0x1010bcf8:
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
        *pbVar2 = *pbVar2 + (char)puVar8;
        puVar8 = (uint *)CONCAT11((char)((uint)puVar8 >> 8),
                                  (char)puVar8 - *(byte *)((int)(uint *)in_EBX + (int)unaff_SI));
        unaff_DI = puVar25;
      }
code_r0x1010bcfe:
      pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
      *pbVar2 = *pbVar2 & (byte)puVar8;
      puVar8 = (uint *)((uint)puVar8 & 0x2563);
      puVar3 = unaff_DI;
      uVar24 = *puVar3;
      bVar11 = (byte)((uint)puVar8 >> 8);
      *(byte *)puVar3 = (byte)*puVar3 + bVar11;
      puVar25 = unaff_DI;
      puVar12 = puVar15;
      if (CARRY1((byte)uVar24,bVar11)) goto code_r0x1010bd09;
code_r0x1010bd65:
      uStack_a._0_1_ = SUB21(puVar13,0);
      pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
      *pbVar2 = *pbVar2 + (char)puVar8;
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)(uint *)in_EBX + -1));
      puVar20 = (uint *)((int)puVar20 + 1);
      puVar16 = puVar25;
      goto code_r0x1010bd6a;
    }
    unaff_SI = (uint *)CONCAT11(bStack_11,bStack_12);
    puVar12 = (uint *)CONCAT11(auStack_c[1],auStack_c[0]);
    in_EBX = (uint *)CONCAT22(uVar17,puVar12);
    in_DX = (uint *)CONCAT11(uStack_a._1_1_,(undefined1)uStack_a);
    if (CARRY1(bVar11,bVar5)) {
      puVar3 = (uint *)((byte *)((int)puStack_10 + (int)unaff_SI) + 0x6f);
      iVar21 = (bStack_12 & 3) - (*puVar3 & 3);
      bVar28 = 0 < iVar21;
      *puVar3 = *puVar3 + (uint)bVar28 * iVar21;
      bVar27 = true;
code_r0x1010bc04:
      puVar12 = puVar15;
      puVar18 = puVar25;
      in_AX = puVar9;
      if (bVar27) {
code_r0x1010bc06:
        uStack_2 = SUB21(puVar4,0);
        puVar20 = puStack_10;
        puVar23 = unaff_SI;
        puVar12 = puVar15;
        if (!bVar28) {
          puVar15 = (uint *)CONCAT11((char)((uint)puVar15 >> 8),(char)((uint)puVar25 >> 8));
          uStack_1 = SUB21(puVar25,0);
          puVar4 = (uint *)CONCAT11(uStack_1,uStack_2);
          puVar20 = (uint *)(puStack_10[0x32] * 0x776f);
          unaff_DI = puVar25;
          puVar19 = puVar18;
          goto code_r0x1010bc11;
        }
code_r0x1010bc65:
        puVar15 = puVar12;
        puVar8 = (uint *)CONCAT11((char)((uint)puVar8 >> 8),
                                  (byte)puVar8 | *(byte *)((int)(uint *)in_EBX + (int)puVar23));
        in_DX = (uint *)((int)in_DX + 1);
        unaff_SI = puVar23;
        if (in_DX != (uint *)0x0) goto code_r0x1010bcd3;
code_r0x1010bc71:
        uStack_4._0_1_ = (char)puVar9;
        bVar5 = (byte)puVar8 | *(byte *)((int)(uint *)in_EBX + (int)puVar23);
        puVar8 = (uint *)CONCAT11((char)((uint)puVar8 >> 8),bVar5);
        uVar31 = (undefined1)((uint)puVar15 >> 8);
        uVar30 = (undefined1)((uint)in_DX >> 8);
        puVar15 = (uint *)CONCAT11(uVar31,uVar30);
        puVar4 = (uint *)((int)in_DX << 8);
        pbVar2 = (byte *)((int)puVar23 + 0x69);
        bVar11 = *pbVar2;
        *pbVar2 = *pbVar2 + bVar5;
        if (!CARRY1(bVar11,bVar5)) {
          puVar3 = puVar23 + 0x2c;
          iVar21 = ((uint)puVar23 & 3) - (*puVar3 & 3);
          bVar27 = 0 < iVar21;
          *puVar3 = *puVar3 + (uint)bVar27 * iVar21;
          unaff_SI = puVar23;
          goto code_r0x1010bc7f;
        }
        unaff_SI = (uint *)CONCAT11(uVar31,uVar30);
        in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),param_3);
        puVar8 = param_6;
        in_CX = param_5;
        puVar12 = param_4;
        puVar20 = param_1;
        puVar25 = in_DX;
        puVar15 = unaff_SI;
        goto code_r0x1010bce0;
      }
code_r0x1010bc75:
      puVar15 = puVar12;
      uStack_2 = SUB21(puVar4,0);
      uStack_4._1_1_ = (char)((uint)in_AX >> 8);
      uStack_4._0_1_ = (char)in_AX;
      *(byte *)((int)puStack_10 + (int)unaff_SI) =
           *(byte *)((int)puStack_10 + (int)unaff_SI) + (char)in_DX;
      bVar27 = &stack0x0000 == (undefined1 *)0x3;
      unaff_SI = (uint *)(*(int *)((byte *)((int)puStack_10 + (int)unaff_SI) + 0x65) * 0x7463);
      puVar8 = (uint *)CONCAT11(uStack_2,uStack_4._1_1_);
      puVar20 = puStack_10;
code_r0x1010bc7f:
      uStack_1 = (undefined1)((uint)puVar4 >> 8);
      uStack_4._1_1_ = (char)in_EBX;
      puVar9 = (uint *)CONCAT11(uStack_4._1_1_,(char)uStack_4);
      uStack_2 = (undefined1)((ulong)in_EBX >> 8);
      puVar19 = puVar18;
      puVar4 = (uint *)CONCAT11(uStack_1,uStack_2);
      if (!bVar27) {
code_r0x1010bc83:
        pbVar2 = (byte *)((int)unaff_SI + 0x69);
        bVar11 = (byte)puVar8;
        bVar28 = CARRY1(*pbVar2,bVar11);
        bVar27 = SCARRY1(*pbVar2,bVar11);
        *pbVar2 = *pbVar2 + bVar11;
        goto code_r0x1010bc88;
      }
      goto code_r0x1010bcf8;
    }
    bVar27 = (long)(int)&uStack_4 !=
             (long)*(int *)((byte *)((int)puStack_10 + -1) + (int)puVar25 + 0x72) * 0x736f;
    puVar23 = unaff_SI + 1;
    out(*unaff_SI,in_DX);
    if ((byte *)((int)puStack_10 + -1) == (byte *)0x0) {
      unaff_SI = unaff_SI + 2;
      out(*puVar23,in_DX);
      bVar28 = true;
      puStack_10 = (uint *)0x0;
      goto code_r0x1010bc04;
    }
    puVar3 = (uint *)((long)*(int *)(byte *)((int)puStack_10 + 99) * 0x776f);
    puVar20 = (uint *)puVar3;
    puVar4 = puVar25;
    if ((uint *)(long)(int)puVar20 == puVar3) {
      out((byte)*puVar23,in_DX);
      out(*(undefined2 *)(byte *)((int)unaff_SI + 3),in_DX);
      unaff_SI = (uint *)((int)unaff_SI + 5);
      goto code_r0x1010bc83;
    }
    bVar27 = SCARRY2((int)puVar12,1);
    in_EBX = (uint *)CONCAT22(uVar17,(uint *)((int)puVar12 + 1));
    if ((uint *)((int)puVar12 + 1) == (uint *)0x0) {
      bVar28 = true;
      bVar29 = true;
      goto code_r0x1010bc19;
    }
code_r0x1010bc24:
    out((byte)*puVar23,in_DX);
    pbVar2 = (byte *)((int)puVar20 + 0x6f);
    *pbVar2 = *pbVar2 + (char)puVar8;
    unaff_SI = puVar23 + 1;
    out(*(byte *)((int)puVar23 + 1),in_DX);
    if (*pbVar2 != 0) {
      ((byte *)((int)puVar20 + (int)puVar25))[0x68] =
           ((byte *)((int)puVar20 + (int)puVar25))[0x68] + (char)((uint)in_DX >> 8);
      puVar9 = (uint *)((uint)puVar8 & 0x4554);
      unaff_BP = (uint *)((int)puVar20 + -1);
      unaff_SI = (uint *)(((uint)unaff_SI ^ *(uint *)((int)unaff_BP + (int)unaff_SI)) - 1);
      puVar12 = &uStack_a;
      unaff_DI = &uStack_a;
      uStack_a._0_1_ = (undefined1)((uint)puVar8 & 0x554);
      uStack_a._1_1_ = (char)(((uint)puVar8 & 0x554) >> 8);
      goto code_r0x1010bc47;
    }
    unaff_DI = (uint *)((int)puVar25 + 1);
    bVar11 = in(in_DX);
    *(byte *)puVar25 = bVar11;
code_r0x1010bca1:
    uStack_a._0_1_ = SUB21(puVar13,0);
    pbVar2 = (byte *)((int)puVar20 + 0x6f);
    bVar11 = (byte)((uint)in_CX >> 8);
    *pbVar2 = *pbVar2 & bVar11;
    cVar7 = (char)((uint)puVar8 >> 8);
    puVar12 = (uint *)in_EBX;
    bVar5 = (byte)((uint)in_DX >> 8);
    if (*pbVar2 == 0) {
      *(byte *)unaff_DI = (byte)*unaff_DI + cVar7;
code_r0x1010bcc5:
      ((byte *)((int)puVar20 + (int)unaff_DI))[0x3a] =
           ((byte *)((int)puVar20 + (int)unaff_DI))[0x3a] + (char)puVar8;
      cRam10182500 = cRam10182500 + bVar11;
      *(byte *)((int)puVar20 + (int)unaff_DI) = *(byte *)((int)puVar20 + (int)unaff_DI) ^ bVar5;
      *(byte *)((int)puVar12 + (int)unaff_SI) =
           *(byte *)((int)puVar12 + (int)unaff_SI) + (char)puVar8;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      puVar25 = unaff_DI;
      goto code_r0x1010bcd3;
    }
    puVar20 = (uint *)(*(int *)(byte *)((int)puVar20 + 0x73) * 0x6174);
    bVar10 = in(in_DX);
    *(byte *)unaff_DI = bVar10;
    puVar25 = unaff_DI + 1;
    bVar10 = in(in_DX);
    *(byte *)((int)unaff_DI + 1) = bVar10;
    bVar6 = (byte)puVar8;
    bVar10 = bVar6 - 0x20;
    puVar8 = (uint *)CONCAT11(cVar7,bVar10);
    if (bVar6 < 0x20) {
      pbVar2 = (byte *)((int)puVar12 + (int)unaff_SI);
      bVar11 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar10;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      puVar16 = puVar8;
      if (CARRY1(bVar11,bVar10)) goto code_r0x1010bd6a;
      bVar11 = (byte)in_DX ^ (byte)*puVar12;
      in_DX = (uint *)CONCAT11(bVar5,bVar11);
      *(byte *)(puVar20 + 0x39) = (byte)puVar20[0x39] + bVar10;
      param_4 = in_CX;
      puVar23 = puVar25;
      if (-1 < (int)&uStack_e + 1) goto code_r0x1010bd67;
      in_DX = (uint *)CONCAT11(bVar5,bVar11 ^ (byte)*puVar12);
      pbVar2 = (byte *)((int)puVar12 + 0x65);
      bVar27 = CARRY1(*pbVar2,bVar10);
      *pbVar2 = *pbVar2 + bVar10;
      puVar16 = puVar25;
      if (*pbVar2 == 0) goto code_r0x1010bd6a;
      if (!bVar27) {
        puVar3 = (uint *)((byte *)((int)puVar12 + (int)puVar25) + 100);
        iVar21 = (bVar10 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar21) * iVar21;
        puVar4 = puVar25;
        goto code_r0x1010bd44;
      }
      out((byte)*unaff_SI,in_DX);
      puVar23 = (uint *)CONCAT11(uStack_19,uStack_1a);
      uStack_4._1_1_ = (byte)uStack_18;
      goto code_r0x1010bdaf;
    }
    puVar3 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    out(*puVar3,in_DX);
    puVar8 = (uint *)((uint)puVar8 & 0x2e64);
    puVar3 = puVar25;
    uVar24 = *puVar3;
    bVar6 = (byte)((uint)puVar8 >> 8);
    bVar29 = SCARRY1((byte)*puVar3,bVar6);
    *(byte *)puVar3 = (byte)*puVar3 + bVar6;
    bVar28 = (char)(byte)*puVar3 < '\0';
    bVar27 = (byte)*puVar3 != 0;
    puVar3 = puVar25;
    puVar25 = (uint *)((int)unaff_DI + 3);
    bVar10 = in(in_DX);
    *(byte *)puVar3 = bVar10;
    if (bVar27 && bVar29 == bVar28) {
      unaff_SI = (uint *)(*(int *)(byte *)((int)unaff_DI + 0x73) * 0x20);
code_r0x1010bce8:
      puVar12 = (uint *)in_EBX;
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)puVar12 + 1));
      puVar3 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar3,in_DX);
      if (!SCARRY2((int)puVar12,1)) {
        puVar8 = (uint *)((uint)puVar8 & 0xd73);
        goto code_r0x1010bcf1;
      }
      goto code_r0x1010bd65;
    }
    puVar3 = puVar25;
    puVar25 = unaff_DI + 2;
    bVar10 = in(in_DX);
    *(byte *)puVar3 = bVar10;
    if (bVar27 && bVar29 == bVar28) goto code_r0x1010bce8;
    bVar27 = false;
    unaff_DI = puVar25;
    if (CARRY1((byte)uVar24,bVar6)) goto code_r0x1010bcc5;
code_r0x1010bd44:
    puVar16 = in_DX;
    puVar23 = puVar13;
    if (!bVar27) goto code_r0x1010bdb9;
    puVar23 = (uint *)((uint)unaff_SI ^ *(uint *)((int)puVar20 + (int)unaff_SI));
    pbVar2 = (byte *)((int)((int)puVar20 + (int)puVar25) + 0x61);
    bVar11 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)puVar8;
    bVar5 = in(in_DX);
    *(byte *)puVar25 = bVar5;
    auStack_c = (undefined1  [2])(puVar25 + 1);
    bVar5 = in(in_DX);
    *(byte *)((int)puVar25 + 1) = bVar5;
    if (!CARRY1(bVar11,(byte)puVar8)) {
      puVar3 = (uint *)((int)puVar20 + (int)auStack_c);
      iVar21 = ((uint)puVar23 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar21) * iVar21;
      puVar25 = (uint *)((int)puVar25 + 3);
      bVar27 = puVar25 == (uint *)0x0;
      param_5 = puVar8;
      in_DX = (uint *)CONCAT11((char)((uint)in_DX >> 8),(byte)in_DX ^ (byte)*puVar12);
      puVar12 = puVar20;
      auStack_c = (undefined1  [2])puVar8;
      goto code_r0x1010bd57;
    }
code_r0x1010bdc0:
    uVar24 = in(in_DX);
    *(uint *)auStack_c = uVar24;
    puVar3 = (uint *)((int)auStack_c + 2);
    *(byte *)puVar3 = (byte)*puVar3 & (byte)((uint)puVar8 >> 8);
    puVar9 = (uint *)((int)auStack_c + 3);
    bVar11 = in(in_DX);
    *(byte *)(uint *)((int)auStack_c + 2) = bVar11;
    puVar25 = (uint *)((int)in_CX + -1);
    uStack_18 = (byte *)((int)puVar23 + 1);
    out((byte)*puVar23,in_DX);
    puVar13 = in_DX;
code_r0x1010bde5:
    iVar21 = (int)((long)*(int *)(uStack_18 + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_18,puVar13);
    if ((long)iVar21 == (long)*(int *)(uStack_18 + 0x65) * 0x6e49) {
      pbVar26 = uStack_18 + 5;
      out(uStack_18[4],puVar13);
      puVar8 = puVar9;
    }
    else {
      param_3 = (uint *)&param_4;
      puVar8 = (uint *)((int)puVar9 + -1);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)(uint *)in_EBX + -1));
      iVar21 = iVar21 + 2;
      pbVar26 = uStack_18 + 3;
      *(byte *)((int)puVar9 + 0x4d) = *(byte *)((int)puVar9 + 0x4d) + (char)puVar25;
      param_2 = puVar9;
    }
    pbVar22 = pbVar26 + -1;
    bVar11 = (char)puVar25 + 1;
    uStack_a._1_1_ = (char)((uint)puVar13 >> 8);
    puVar20 = (uint *)(iVar21 + 3);
    pbVar26[0x30] = pbVar26[0x30] + uStack_a._1_1_;
    puVar9 = (uint *)in_EBX;
    pbVar2 = (byte *)((int)puVar9 + (int)pbVar22);
    bVar5 = (byte)&uStack_4;
    *pbVar2 = *pbVar2 + bVar5;
    if (*pbVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)((int)puVar9 + (int)pbVar22) = *(byte *)((int)puVar9 + (int)pbVar22) + bVar5;
    if ((CONCAT11((char)((uint)&uStack_4 >> 8),bVar5 ^ *(byte *)((int)puVar9 + (int)pbVar22)) ^
        *(uint *)((int)puVar9 + (int)pbVar22)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = puVar8 + 0x3a;
    *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
    *(byte *)puVar9 = (byte)*puVar9 + uStack_a._1_1_;
    cVar7 = '\0';
    puVar8 = (uint *)((int)puVar8 + 1);
    puVar9 = &uStack_a;
    puVar13 = (uint *)register0x00000010;
  }
  else {
    if (in_ZF) goto s_on_Programs_1010_bb7a_4;
    pbVar2 = (byte *)((int)puVar15 + (int)unaff_SI);
    bVar5 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar11;
    puVar16 = in_CX;
    puVar20 = unaff_BP;
    puVar25 = puVar23;
    if (!CARRY1(bVar5,bVar11)) goto s_n_Programs_1010_bb7a_5;
    uStack_1 = (undefined1)((ulong)in_EBX >> 8);
    uStack_2 = SUB41(in_EBX,0);
    if (*pbVar2 != 0) {
      *(byte *)((int)puVar15 + (int)unaff_SI) = *(byte *)((int)puVar15 + (int)unaff_SI) + bVar11;
      puVar9 = (uint *)&uStack_2;
      puVar20 = (uint *)((int)unaff_BP + 1);
      puVar8 = &uStack_4;
      ((byte *)((int)puVar15 + (int)unaff_SI))[0x41] =
           ((byte *)((int)puVar15 + (int)unaff_SI))[0x41] & (byte)in_DX;
      puVar13 = (uint *)&uStack_6;
      in_AX = (uint *)(((uint)((int)in_AX + -1) & 0x4150) - 1 & 0x25);
      ((byte *)((int)puVar20 + (int)unaff_DI))[0x4f] =
           ((byte *)((int)puVar20 + (int)unaff_DI))[0x4f] + (char)in_AX;
      unaff_DI = (uint *)((int)unaff_DI + 1);
      uStack_a._0_1_ = uStack_2;
      uStack_a._1_1_ = uStack_1;
    }
    uStack_5 = (undefined1)((uint)puVar8 >> 8);
    bVar5 = (byte)in_AX;
    *(byte *)((int)puVar15 + (int)unaff_SI) = *(byte *)((int)puVar15 + (int)unaff_SI) + bVar5;
    puVar25 = (uint *)&uStack_2;
    puVar18 = (uint *)&uStack_2;
    puVar19 = (uint *)&uStack_2;
    puVar23 = (uint *)&uStack_2;
    unaff_BP = (uint *)((int)puVar20 + 1);
    pbVar22 = (byte *)((int)unaff_SI + -1);
    puVar16 = puVar15 + -1;
    pbVar2 = (byte *)((int)puVar15 + (int)pbVar22);
    bVar11 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar5;
    puVar4 = puVar15;
    if (*pbVar2 == 0 || SCARRY1(bVar11,bVar5) != (char)*pbVar2 < '\0') {
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out(*(undefined2 *)pbVar22,in_DX);
      in_CX = puVar13;
      goto code_r0x1010bb93;
    }
    in_DX = (uint *)((int)in_DX + 1);
    uVar24 = *(uint *)((int)puVar15 + (int)pbVar22);
    bVar10 = (byte)((uint)puVar16 >> 8) ^ bRam10184d54;
    in_CX = (uint *)CONCAT11(bVar10,(char)puVar16);
    bStack_8 = (byte)((uint)in_AX >> 8);
    *(byte *)((int)puVar15 + (int)pbVar22) = *(byte *)((int)puVar15 + (int)pbVar22) + bVar5;
    in_EBX = (uint *)CONCAT22(uVar17,in_AX);
    unaff_DI = (uint *)((uint)unaff_DI ^ uVar24 ^ *(uint *)((int)in_AX + (int)pbVar22));
    out(*pbVar22,in_DX);
    uStack_a._0_1_ = 0x5d;
    uStack_a._1_1_ = 0;
    puVar13 = (uint *)0x5d;
    pbVar2 = (byte *)((int)unaff_SI + 0x65);
    bVar11 = *pbVar2;
    *pbVar2 = *pbVar2 + bStack_8;
    if (!CARRY1(bVar11,bStack_8) && *pbVar2 != 0) {
      puVar3 = (uint *)((int)unaff_DI + 0x3d);
      iVar21 = ((uint)&uStack_a & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar21) * iVar21;
      ((byte *)((int)in_AX + (int)unaff_DI))[100] =
           ((byte *)((int)in_AX + (int)unaff_DI))[100] + bVar5;
      pbVar2 = (byte *)((int)unaff_SI + 0x65);
      *pbVar2 = *pbVar2 & bVar5;
      in_stack_00000000 = puVar15;
      uStack_7 = uStack_2;
      uStack_6 = uStack_1;
      if (*pbVar2 != 0) goto code_r0x1010bb74;
      cRam10185454 = cRam10185454 + bVar10;
code_r0x1010bbe1:
      pbVar2 = (byte *)((int)in_AX + (int)((int)unaff_SI + 1));
      *pbVar2 = *pbVar2 + bVar5;
      puVar25 = (uint *)((int)unaff_DI + -1);
      *(byte *)((int)in_AX + (int)(unaff_SI + 1)) =
           *(byte *)((int)in_AX + (int)(unaff_SI + 1)) + bVar5;
      puVar8 = (uint *)((uint)in_AX & 0x5c73);
      out(*(undefined2 *)(byte *)((int)unaff_SI + 3),in_DX);
      puVar23 = unaff_SI + 3;
      out(*(byte *)((int)unaff_SI + 5),in_DX);
      puVar20 = unaff_BP;
      puVar12 = &uStack_a;
      if ((byte *)((int)unaff_SI + 3) == (byte *)0x0) goto code_r0x1010bc65;
      unaff_SI = unaff_SI + 4;
      out(*puVar23,in_DX);
      puStack_10 = unaff_BP;
      puVar12 = &uStack_a;
      if (((uint)in_AX & 0x73) != 0) {
        in_EBX = (uint *)CONCAT22(uVar17,param_2);
        puStack_10 = (uint *)(auStack_c + 1);
        bVar28 = puStack_10 == (uint *)0x0;
        unaff_SI = puVar15 + 1;
        out(*puVar15,param_3);
        puVar8 = param_5;
        in_CX = param_4;
        in_DX = param_3;
        puVar25 = in_AX;
        puVar15 = &uStack_a;
        puVar9 = in_AX;
        goto code_r0x1010bc06;
      }
      goto code_r0x1010bc75;
    }
    if (!CARRY1(bVar11,bStack_8)) {
      *(byte *)((int)in_AX + (int)unaff_SI) = *(byte *)((int)in_AX + (int)unaff_SI) + bVar5;
      puVar18 = (uint *)&bStack_12;
      bStack_11 = bStack_8;
      *(byte *)((int)in_AX + (int)unaff_SI) = *(byte *)((int)in_AX + (int)unaff_SI) + bVar5;
      puVar13 = (uint *)&uStack_14;
      uStack_e = unaff_BP;
      auStack_c = (undefined1  [2])in_DX;
      bStack_12 = bVar5;
      goto code_r0x1010bbe1;
    }
code_r0x1010bc47:
    puVar13 = (uint *)CONCAT11(uStack_a._1_1_,(undefined1)uStack_a);
    puVar8 = (uint *)0x0;
    bVar27 = SBORROW2((int)in_CX,1);
    in_CX = (uint *)((int)in_CX + -1);
    bVar28 = in_CX == (uint *)0x0;
    puVar20 = unaff_BP;
    auStack_c = (undefined1  [2])puVar12;
code_r0x1010bc8e:
    if (bVar28) {
      puVar8 = (uint *)((uint)puVar8 & 0x5c73);
      puVar12 = puVar15;
code_r0x1010bd09:
      puVar25 = puVar9;
      in_CX = (uint *)((uint)in_CX & 0xff);
      puVar23 = in_DX;
    }
    else {
code_r0x1010bc91:
      bVar11 = (byte)puVar8;
      if (bVar27) {
        puVar25 = (uint *)((int)unaff_DI + 1);
        bVar5 = in(in_DX);
        *(byte *)unaff_DI = bVar5;
        *(byte *)((int)unaff_DI + 0x65) = *(byte *)((int)unaff_DI + 0x65) & bVar11;
        unaff_SI = (uint *)(unaff_SI[0x1d] * 0x2520);
        goto code_r0x1010bcd3;
      }
      pbVar2 = (byte *)((int)unaff_SI + 0x69);
      bVar5 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar11;
      if (CARRY1(bVar5,bVar11)) {
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI);
        bVar11 = (byte)((uint)puVar8 >> 8);
        *pbVar2 = *pbVar2 & bVar11;
        *(byte *)unaff_DI = (byte)*unaff_DI + bVar11;
        puVar3 = unaff_DI;
        *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
        goto code_r0x1010bcfe;
      }
      puVar3 = unaff_SI + 0x2c;
      iVar21 = ((uint)unaff_SI & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar21) * iVar21;
      puVar16 = (uint *)((int)(uint *)in_EBX + 1);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puVar16);
      puVar3 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar3,in_DX);
      puVar23 = in_DX;
      puVar12 = puVar15;
      puVar25 = puVar9;
      if (puVar16 == (uint *)0x0) goto code_r0x1010bca1;
    }
    ((byte *)((int)puVar20 + (int)unaff_DI))[0x45] =
         ((byte *)((int)puVar20 + (int)unaff_DI))[0x45] + (char)in_CX;
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)unaff_SI + -1);
    *pbVar2 = *pbVar2 + (char)puVar8;
    out(*(undefined2 *)(byte *)((int)unaff_SI + -1),puVar23);
    in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),param_2);
    bVar27 = &stack0x0000 == (undefined1 *)0xfff5;
    puVar8 = param_5;
    in_DX = param_3;
    puVar20 = puVar12;
    unaff_SI = puVar23;
    puVar15 = puVar12;
    puVar9 = puVar25;
    puVar4 = puVar23;
    if ((int)&param_5 + 1 < 0) {
code_r0x1010bd57:
      puVar8 = param_5;
      puVar16 = in_DX;
      puVar20 = puVar12;
      puStack_1c = puVar25;
      if (!bVar27) {
        out(*puVar23,in_DX);
        puVar20 = (uint *)(*(int *)(byte *)((int)puVar12 + 0x73) * 0x7265);
        unaff_SI = (uint *)((uint)(puVar23 + 1) ^ *(uint *)((int)puVar20 + (int)(puVar23 + 1)));
        puVar15 = param_5;
        goto code_r0x1010bd65;
      }
    }
    else {
code_r0x1010bd67:
      uStack_a._0_1_ = SUB21(puVar13,0);
      ((byte *)((int)puVar20 + (int)puVar25))[0x45] =
           ((byte *)((int)puVar20 + (int)puVar25))[0x45] + (char)param_4;
      puVar16 = puVar23;
code_r0x1010bd6a:
      uStack_4._0_1_ = (char)in_DX;
      uStack_4._1_1_ = (char)((uint)in_DX >> 8);
      uVar24 = (uint)((int)unaff_SI + -1) ^
               *(uint *)((byte *)((int)puVar20 + 1) + (int)unaff_SI + -1);
      puVar9 = (uint *)in_EBX;
      cVar7 = (char)puVar8;
      puVar13 = (uint *)CONCAT11(cVar7,(undefined1)uStack_a);
      *(byte *)((int)puVar9 + uVar24) = *(byte *)((int)puVar9 + uVar24) + cVar7;
      auStack_c = (undefined1  [2])(uVar24 ^ *(uint *)((byte *)((int)puVar20 + 1) + uVar24));
      *(byte *)((int)puVar9 + (int)auStack_c) = *(byte *)((int)puVar9 + (int)auStack_c) + cVar7;
      pbVar26 = (byte *)((int)puVar25 + -1);
      pbVar22 = (byte *)((int)auStack_c + -1);
      ((byte *)((int)puVar9 + (int)pbVar22))[0x41] =
           ((byte *)((int)puVar9 + (int)pbVar22))[0x41] + (char)uStack_4;
      uStack_13 = SUB41(in_EBX,0);
      bStack_12 = (byte)((ulong)in_EBX >> 8);
      puVar19 = (uint *)CONCAT11(uStack_13,bStack_12);
      *(byte *)((int)puVar9 + (int)pbVar22) = *(byte *)((int)puVar9 + (int)pbVar22) + cVar7;
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)puVar9 + -1));
      pbVar2 = (byte *)((int)puVar9 + -1 + (int)pbVar22);
      *pbVar2 = *pbVar2 + cVar7;
      puStack_1c = (uint *)&uStack_1a;
      pbVar2 = (byte *)((int)puVar20 + (int)auStack_c + -4) + 0x67;
      *pbVar2 = *pbVar2 + uStack_4._1_1_;
      out((byte)*(uint *)((int)auStack_c + -4),in_DX);
      uStack_e = in_DX;
      puVar23 = (uint *)((int)puVar25 + -3);
      puVar9 = in_DX;
      puVar25 = puVar16;
code_r0x1010bdaf:
      uStack_18._1_1_ = (byte)pbVar26;
      puVar20 = (uint *)CONCAT11(uStack_18._1_1_,uStack_4._1_1_);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puVar19);
      puVar16 = (uint *)CONCAT11(bStack_11,bStack_12);
      puVar8 = uStack_e;
      puVar4 = puVar25;
    }
    uVar24 = in(puVar16);
    *puStack_1c = uVar24;
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar23);
    *pbVar2 = *pbVar2 + (char)puVar8;
    puVar25 = (uint *)((int)puStack_1c + 3);
    bVar11 = in(puVar16);
    *(byte *)(puStack_1c + 1) = bVar11;
    bVar27 = false;
    *(byte *)puVar25 = (byte)*puVar25 & (byte)((uint)puVar8 >> 8);
    unaff_SI = puVar23;
    puVar23 = puVar13;
code_r0x1010bdb9:
    in_DX = puVar4;
    in_CX = puVar15;
    if (bVar27) {
      out((byte)*unaff_SI,
          CONCAT11((byte)((uint)puVar16 >> 8) | ((byte *)((int)puVar20 + (int)unaff_SI))[0x65],
                   (char)puVar16));
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puVar9);
      puVar8 = param_1;
      goto code_r0x1010bdc0;
    }
    *(byte *)puVar25 = (byte)*puVar25 + (char)((uint)puVar8 >> 8);
    puVar9 = (uint *)((int)unaff_SI + -1);
    uVar24 = ((uint)puVar8 | 10) & 0x5f5c;
    puVar13 = (uint *)in_EBX;
    bStack_12 = (byte)in_EBX;
    uStack_18._0_1_ = (byte)uVar24;
    bVar11 = (byte)uStack_18;
    uStack_18._1_1_ = (byte)(uVar24 >> 8);
    uStack_18 = (byte *)(CONCAT11(uStack_18._1_1_,(char)((uint)puVar8 | 10)) & 0xff5c);
    pbVar2 = (byte *)((int)puVar13 + (int)puVar9);
    bVar27 = CARRY1(*pbVar2,bVar11);
    *pbVar2 = *pbVar2 + bVar11;
    bVar11 = (byte)puVar25;
    if (!bVar27) goto code_r0x1010bde5;
    cVar14 = (char)((ulong)in_EBX >> 8);
    puVar8 = (uint *)auStack_c;
    if (*pbVar2 != 0) {
      if (!bVar27) {
        bVar27 = false;
        goto code_r0x1010be97;
      }
      puVar8 = (uint *)(uint)(byte)(SUB21(auStack_c,0) ^ *(byte *)((int)puVar13 + (int)uStack_18));
      *(byte *)((int)puVar20 + (int)uStack_18) = *(byte *)((int)puVar20 + (int)uStack_18) + cVar14;
      *(byte *)((int)puVar20 + (int)puVar9) = *(byte *)((int)puVar20 + (int)puVar9) + cVar14;
      *uStack_18 = *uStack_18 + cVar14;
      *(byte *)puVar9 = (byte)*puVar9 + cVar14;
      pbVar2 = (byte *)((int)puVar20 + (int)puVar9) + 0x75;
      bVar27 = CARRY1(*pbVar2,bStack_12);
      *pbVar2 = *pbVar2 + bStack_12;
      puVar3 = (uint *)((byte *)((int)puVar20 + (int)puVar9) + 0x65);
      *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
    }
    cVar7 = (char)puVar8;
    if (!bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cVar14;
    puVar8 = puVar9;
    puVar9 = (uint *)auStack_c;
    puVar13 = in_DX;
  }
  *(byte *)((int)puVar20 + 0x61) = *(byte *)((int)puVar20 + 0x61) + cVar7;
  pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar8) + 0x6e;
  bVar5 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar11;
  bVar27 = *pbVar2 == 0;
  if (!CARRY1(bVar5,bVar11)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_EBX = (uint *)((ulong)in_EBX & 0xffff0000);
code_r0x1010be97:
  bVar11 = in(puVar13);
  *(byte *)puVar9 = bVar11;
  bVar11 = in(puVar13);
  *(byte *)((int)puVar9 + 1) = bVar11;
  if (bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*param_3,param_7);
  out((byte)param_3[1],param_7);
  *(byte *)(param_3 + 0x34) = (byte)param_3[0x34] & (byte)((uint)param_7 >> 8);
  pbVar2 = (byte *)((int)param_6 + (int)param_2) + 0x62;
  *pbVar2 = *pbVar2 & param_9._1_1_;
  bVar11 = *pbVar2;
  out(*(byte *)((int)param_3 + 3),param_7);
  out(param_3[2],param_7);
  uVar30 = in(param_15);
  *param_10 = uVar30;
  uVar30 = in(param_15);
  param_10[1] = uVar30;
  if ((char)bVar11 < '\0') {
    pbVar2 = param_10 + 2;
    bVar11 = *pbVar2;
    bVar5 = (byte)((uint)param_17 >> 8);
    *pbVar2 = *pbVar2 + bVar5;
    if (!CARRY1(bVar11,bVar5)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar1 = (char *)(param_12 +
                     *(int *)(in_GS_OFFSET + CONCAT22((int)((ulong)in_EBX >> 0x10),param_14) + 0x74)
                     * 0x7972);
    *pcVar1 = *pcVar1 + (char)((uint)param_16 >> 8);
    pbVar2 = param_10 + 2;
    *pbVar2 = *pbVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


