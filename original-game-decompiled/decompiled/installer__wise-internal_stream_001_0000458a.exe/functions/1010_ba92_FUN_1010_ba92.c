
/* ==== FUN_1010_ba92 @ 1010:ba92 ==== 
 * signature: undefined FUN_1010_ba92(void)
 * body: 1010:ba92-1010:bab3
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
/* WARNING: Removing unreachable block (ram,0x1010bb62) */
/* WARNING: Removing unreachable block (ram,0x1010bad5) */
/* WARNING: Removing unreachable block (ram,0x1010bada) */
/* WARNING: Removing unreachable block (ram,0x1010bb54) */
/* WARNING: Removing unreachable block (ram,0x1010bacb) */
/* WARNING: Removing unreachable block (ram,0x1010bacf) */
/* WARNING: Removing unreachable block (ram,0x1010bb31) */
/* WARNING: Removing unreachable block (ram,0x1010bae1) */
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
/* WARNING: Removing unreachable block (ram,0x1010bc1b) */
/* WARNING: Removing unreachable block (ram,0x1010bc1e) */
/* WARNING: Removing unreachable block (ram,0x1010bc9a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_ba92(void)

{
  char *pcVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  uint *puVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar11;
  uint in_AX;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int in_CX;
  uint *puVar15;
  uint *puVar16;
  byte bVar17;
  int in_DX;
  uint *puVar18;
  uint *puVar19;
  uint **ppuVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined1 *in_EBX;
  uint *puVar25;
  undefined2 uVar27;
  uint *puVar26;
  uint unaff_BP;
  uint uVar28;
  uint *puVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  int iVar33;
  uint *unaff_SI;
  byte *pbVar34;
  uint *puVar35;
  uint unaff_DI;
  undefined2 *puVar36;
  uint *puVar37;
  uint *puVar38;
  byte *pbVar39;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  byte in_stack_00000000;
  uint *puStack_3f;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined2 uStack_35;
  byte bStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined2 uStack_2d;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  byte bStack_29;
  undefined1 uStack_28;
  char cStack_27;
  char cStack_26;
  char cStack_25;
  undefined1 uStack_24;
  uint *puStack_23;
  uint *puStack_21;
  uint *puStack_1f;
  undefined2 *puStack_1d;
  uint *puStack_1b;
  uint *puStack_19;
  uint *puStack_17;
  uint *puStack_15;
  uint uStack_13;
  undefined2 uStack_11;
  byte bStack_10;
  undefined1 *apuStack_f [2];
  uint uStack_b;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 auStack_4 [2];
  char cStack_2;
  byte bVar10;
  
  puVar6 = (uint *)CONCAT11(uStack_2a,uStack_2b);
  pbVar39 = (byte *)(uint)uStack_3b._1_1_;
  puVar32 = (uint *)CONCAT11(uStack_2e,uStack_2f);
  puVar19 = (uint *)CONCAT11(uStack_36,uStack_37);
  puVar24 = (uint *)CONCAT11(cStack_26,cStack_27);
  puVar38 = (uint *)CONCAT11(uStack_24,cStack_25);
  cStack_2 = (char)unaff_DI;
  uVar12 = in_AX & 0x3230;
  puVar21 = (undefined1 *)in_EBX;
  puVar21[unaff_DI + 0x4e] = puVar21[unaff_DI + 0x4e] + (byte)in_CX;
  auStack_4[0] = SUB41(in_EBX,0);
  uStack_6 = SUB21(auStack_4,0);
  uStack_5 = (undefined1)((uint)auStack_4 >> 8);
  pbVar2 = puVar21 + (int)unaff_SI;
  bVar8 = *pbVar2;
  bVar9 = (byte)uVar12;
  bVar17 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar9;
  uVar27 = (undefined2)((ulong)in_EBX >> 0x10);
  if (*pbVar2 == 0 || SCARRY1(bVar17,bVar9) != (char)*pbVar2 < '\0') {
    out((byte)*unaff_SI,in_DX);
    puVar37 = (uint *)CONCAT11(uStack_32,bStack_33);
    pbVar5 = (byte *)CONCAT11(uStack_30,uStack_31);
    puVar16 = (uint *)CONCAT11(uStack_2e,uStack_2f);
    puVar22 = (uint *)CONCAT11(uStack_2a,uStack_2b);
    puVar25 = (uint *)CONCAT22(uVar27,puVar22);
    puVar18 = (uint *)CONCAT11(uStack_28,bStack_29);
    puVar15 = (uint *)CONCAT11(cStack_26,cStack_27);
    puVar13 = (uint *)CONCAT11(uStack_24,cStack_25);
    puVar30 = puVar16;
    pbVar34 = pbVar5;
    puVar23 = puVar38;
    if (CARRY1(bVar8,bVar9)) goto code_r0x1010bb49;
    puVar29 = (uint *)((int)puVar16 + 1);
    pbVar34 = pbVar5 + 1;
    out(*pbVar5,puVar18);
    puVar30 = (uint *)0x0;
    if (puVar29 == (uint *)0x0) goto code_r0x1010bb5a;
    out(*pbVar34,puVar18);
    puVar38 = puVar37 + 1;
    uVar12 = in(puVar18);
    *puVar37 = uVar12;
    unaff_SI = (uint *)(pbVar5 + 3);
    out(pbVar5[2],puVar18);
    pbVar2 = (byte *)((int)puVar22 + (int)unaff_SI) + 0x61;
    bVar40 = CARRY1(*pbVar2,bStack_29);
    *pbVar2 = *pbVar2 + bStack_29;
    bVar41 = true;
    if (*pbVar2 != 0) {
      *(byte *)((int)puVar22 + (int)unaff_SI) = *(byte *)((int)puVar22 + (int)unaff_SI) + cStack_25;
      puVar24 = (uint *)&cStack_25;
      puVar13 = (uint *)&cStack_25;
      ((byte *)((int)puVar22 + (int)puVar38))[0x55] =
           ((byte *)((int)puVar22 + (int)puVar38))[0x55] + cStack_25;
      puVar37 = (uint *)((int)puVar37 + 1);
      puVar29 = (uint *)((int)puVar16 + 3);
      puVar25 = (uint *)CONCAT22(uVar27,(uint *)((int)puVar22 + 1));
      puVar18 = (uint *)((int)puVar18 + 1);
      goto code_r0x1010bb0e;
    }
code_r0x1010bb66:
    puVar22 = (uint *)puVar25;
    uStack_35._0_1_ = SUB41(puVar25,0);
    uVar3 = (undefined1)uStack_35;
    uStack_35._1_1_ = (byte)((ulong)puVar25 >> 8);
    bVar17 = uStack_35._1_1_;
    bVar8 = (byte)puVar13;
    if (!bVar40 && !bVar41) {
      puVar30 = (uint *)CONCAT11(uStack_2d._1_1_,(char)uStack_2d);
      puVar24 = (uint *)CONCAT11(cStack_26,cStack_27);
      puVar26 = (uint *)((int)puVar38 + 0x3d);
      iVar33 = ((uint)&uStack_2d & 3) - (*puVar26 & 3);
      *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
      ((byte *)((int)puVar22 + (int)puVar38))[100] =
           ((byte *)((int)puVar22 + (int)puVar38))[100] + bVar8;
      pbVar2 = (byte *)((int)unaff_SI + 0x65);
      *pbVar2 = *pbVar2 & bVar8;
      puVar37 = puVar38;
      puVar23 = (uint *)CONCAT11(uStack_24,cStack_25);
      if (*pbVar2 != 0) {
code_r0x1010bb74:
        puVar26 = puVar37 + 0x1d;
        iVar33 = ((uint)&uStack_2d & 3) - (*puVar26 & 3);
        *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
        pbVar2 = (byte *)((int)(uint *)puVar25 + (int)unaff_SI);
        *pbVar2 = *pbVar2 & (byte)puVar13;
        ((byte *)((int)puVar29 + (int)puVar37))[0x6f] =
             ((byte *)((int)puVar29 + (int)puVar37))[0x6f] + (byte)puVar13;
        puVar38 = puVar37 + 1;
        uVar12 = in(puVar18);
        *puVar37 = uVar12;
        puVar37 = puVar37 + 2;
        uVar12 = in(puVar18);
        *puVar38 = uVar12;
s_on_Programs_1010_bb7a_4:
        puVar26 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar26,puVar18);
        goto s_n_Programs_1010_bb7a_5;
      }
      cRam10185454 = cRam10185454 + (char)((uint)puVar15 >> 8);
code_r0x1010bbe1:
      puVar24 = (uint *)CONCAT11(cStack_26,cStack_27);
      puVar23 = (uint *)CONCAT11(uStack_24,cStack_25);
      uStack_2d._1_1_ = (char)((uint)puVar30 >> 8);
      puVar32 = &uStack_2d;
      puVar35 = &uStack_2d;
      pbVar2 = (byte *)((int)puVar22 + (int)((int)unaff_SI + 1));
      *pbVar2 = *pbVar2 + bVar8;
      puVar37 = (uint *)((int)puVar38 + -1);
      uStack_2f = SUB21(&uStack_2d,0);
      *(byte *)((int)puVar22 + (int)(unaff_SI + 1)) =
           *(byte *)((int)puVar22 + (int)(unaff_SI + 1)) + bVar8;
      puVar14 = (uint *)((uint)puVar13 & 0x5c73);
      out(*(undefined2 *)(byte *)((int)unaff_SI + 3),puVar18);
      puVar38 = unaff_SI + 3;
      out(*(byte *)((int)unaff_SI + 5),puVar18);
      puVar16 = puVar15;
      puStack_19 = puVar18;
      if ((byte *)((int)unaff_SI + 3) == (byte *)0x0) {
code_r0x1010bc65:
        puVar14 = (uint *)CONCAT11((char)((uint)puVar14 >> 8),
                                   (byte)puVar14 | *(byte *)((int)(uint *)puVar25 + (int)puVar38));
        puVar18 = (uint *)((int)puStack_19 + 1);
        puVar15 = puVar16;
        puStack_19 = puVar18;
        puVar35 = puVar32;
        puVar31 = puVar30;
        if (puVar18 != (uint *)0x0) goto code_r0x1010bcd3;
code_r0x1010bc71:
        puVar16 = puVar23;
        puVar18 = puVar24;
        bVar8 = (byte)puVar14 | *(byte *)((int)(uint *)puVar25 + (int)puVar38);
        puVar14 = (uint *)CONCAT11((char)((uint)puVar14 >> 8),bVar8);
        pbVar2 = (byte *)((int)puVar38 + 0x69);
        bVar17 = *pbVar2;
        *pbVar2 = *pbVar2 + bVar8;
        puVar23 = puVar16;
        puVar24 = puVar18;
        if (!CARRY1(bVar17,bVar8)) {
          puVar26 = puVar38 + 0x2c;
          iVar33 = ((uint)puVar38 & 3) - (*puVar26 & 3);
          bVar41 = 0 < iVar33;
          *puVar26 = *puVar26 + (uint)bVar41 * iVar33;
          goto code_r0x1010bc7f;
        }
        puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),
                                   (uint *)CONCAT11(uStack_28,bStack_29));
        puVar14 = puStack_23;
        puVar32 = puVar35;
        puVar30 = puVar31;
code_r0x1010bce0:
        puVar14 = (uint *)CONCAT11((char)((uint)puVar14 >> 8),
                                   (byte)puVar14 | ((byte *)((int)puVar31 + (int)puVar35))[0x61]);
        puVar26 = (uint *)((byte *)((int)puVar31 + (int)puStack_19) + 0x75);
        iVar33 = ((uint)puVar31 & 3) - (*puVar26 & 3);
        *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
        goto code_r0x1010bce8;
      }
      uStack_35 = (uint *)CONCAT11(uVar3,(undefined1)uStack_35);
      puVar26 = puVar38;
      puVar38 = unaff_SI + 4;
      out(*puVar26,puVar18);
      puVar31 = puVar30;
      bStack_33 = bVar17;
      if (((uint)puVar13 & 0x73) != 0) {
        puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),
                                   (uint *)CONCAT11(uStack_2b,uStack_2d._1_1_));
        puStack_19 = (uint *)CONCAT11(bStack_29,uStack_2a);
        puVar29 = (uint *)(CONCAT11(uStack_2f,uStack_30) + -1);
        bVar41 = puVar29 == (uint *)0x0;
        puVar38 = (undefined2 *)CONCAT11(uStack_31,uStack_32) + 1;
        out(*(undefined2 *)CONCAT11(uStack_31,uStack_32),puStack_19);
        puVar14 = (uint *)CONCAT11(cStack_25,cStack_26);
        puVar16 = (uint *)CONCAT11(cStack_27,uStack_28);
        puVar37 = puVar22;
        puVar32 = &uStack_2d;
        goto code_r0x1010bc06;
      }
code_r0x1010bc75:
      *(byte *)((int)puVar29 + (int)puVar38) =
           *(byte *)((int)puVar29 + (int)puVar38) + (char)puVar18;
      bVar41 = &stack0x0000 == (undefined1 *)((int)(undefined2 *)&DAT_1018_0032 + 1);
      puVar38 = (uint *)(*(int *)((byte *)((int)puVar29 + (int)puVar38) + 0x65) * 0x7463);
      puVar14 = (uint *)CONCAT11(uStack_32,bStack_33);
      puStack_19 = puVar18;
code_r0x1010bc7f:
      puStack_23 = (uint *)puVar25;
      puVar16 = puVar15;
      puVar18 = puStack_19;
      puVar32 = puVar35;
      puVar30 = puVar31;
      if (!bVar41) {
code_r0x1010bc83:
        pbVar2 = (byte *)((int)puVar38 + 0x69);
        bVar17 = (byte)puVar14;
        bVar41 = CARRY1(*pbVar2,bVar17);
        bVar40 = SCARRY1(*pbVar2,bVar17);
        *pbVar2 = *pbVar2 + bVar17;
        goto code_r0x1010bc88;
      }
code_r0x1010bcf8:
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar38);
      *pbVar2 = *pbVar2 + (char)puVar14;
      puVar14 = (uint *)CONCAT11((char)((uint)puVar14 >> 8),
                                 (char)puVar14 - *(byte *)((int)(uint *)puVar25 + (int)puVar38));
      puVar31 = puVar29;
      puVar35 = puVar38;
      goto code_r0x1010bcfe;
    }
    puVar23 = (uint *)CONCAT11(uStack_24,cStack_25);
    if (!bVar40) {
      *(byte *)((int)puVar22 + (int)unaff_SI) = *(byte *)((int)puVar22 + (int)unaff_SI) + bVar8;
      uStack_31 = SUB21(puVar29,0);
      uStack_30 = (undefined1)((uint)puVar29 >> 8);
      uStack_32 = (undefined1)((uint)puVar13 >> 8);
      puVar19 = &uStack_35;
      *(byte *)((int)puVar22 + (int)unaff_SI) = *(byte *)((int)puVar22 + (int)unaff_SI) + bVar8;
      puVar30 = (uint *)&uStack_37;
      uStack_35 = puVar22;
      goto code_r0x1010bbe1;
    }
code_r0x1010bc47:
    puVar24 = (uint *)CONCAT11(cStack_26,cStack_27);
    puVar30 = (uint *)CONCAT11(uStack_2d._1_1_,(char)uStack_2d);
    puVar14 = (uint *)0x0;
    bVar40 = SBORROW2((int)puVar15,1);
    puVar16 = (uint *)((int)puVar15 + -1);
    bVar41 = puVar16 == (uint *)0x0;
    puVar31 = puVar29;
    puVar35 = unaff_SI;
    puVar37 = puVar38;
code_r0x1010bc8e:
    if (bVar41) {
      puVar38 = (uint *)((uint)puVar14 & 0x5c73);
      goto code_r0x1010bd09;
    }
    bVar17 = (byte)puVar14;
    if (bVar40) {
      bVar8 = in(puVar18);
      *(byte *)puVar37 = bVar8;
      *(byte *)((int)puVar37 + 0x65) = *(byte *)((int)puVar37 + 0x65) & bVar17;
      puVar38 = (uint *)(puVar35[0x1d] * 0x2520);
      puVar37 = (uint *)((int)puVar37 + 1);
      goto code_r0x1010bcd3;
    }
    pbVar2 = (byte *)((int)puVar35 + 0x69);
    bVar8 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar17;
    if (CARRY1(bVar8,bVar17)) {
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar35);
      bVar17 = (byte)((uint)puVar14 >> 8);
      *pbVar2 = *pbVar2 & bVar17;
      *(byte *)puVar37 = (byte)*puVar37 + bVar17;
      puVar26 = puVar37;
      iVar33 = ((uint)&puStack_23 & 3) - (*puVar26 & 3);
      *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
      goto code_r0x1010bcfe;
    }
    puVar26 = puVar35 + 0x2c;
    iVar33 = ((uint)puVar35 & 3) - (*puVar26 & 3);
    *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
    puVar15 = (uint *)((int)(uint *)puVar25 + 1);
    puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),puVar15);
    puVar26 = puVar35;
    puVar35 = puVar35 + 1;
    out(*puVar26,puVar18);
    puVar38 = puVar14;
    puVar22 = puVar18;
    if (puVar15 == (uint *)0x0) goto code_r0x1010bca1;
code_r0x1010bd0d:
    puVar14 = puVar23;
    ((byte *)((int)puVar31 + (int)puVar37))[0x45] =
         ((byte *)((int)puVar31 + (int)puVar37))[0x45] + (char)puVar16;
    pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar35 + -1);
    *pbVar2 = *pbVar2 + (char)puVar38;
    out(*(undefined2 *)(byte *)((int)puVar35 + -1),puVar22);
    puStack_19 = (uint *)CONCAT11(uStack_32,bStack_33);
    puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),puVar6);
    puVar18 = (uint *)CONCAT11(uStack_28,bStack_29);
    bVar41 = &stack0x0000 == (undefined1 *)0x24;
    puVar16 = puVar24;
    puVar31 = puVar32;
    puVar35 = puVar22;
    puVar23 = puVar14;
    puVar15 = puVar32;
    if ((int)&uStack_24 < 0) {
code_r0x1010bd57:
      puVar19 = puVar18;
      puVar31 = puVar32;
      if (!bVar41) {
        out(*puVar22,puVar18);
        puVar31 = (uint *)(*(int *)(byte *)((int)puVar32 + 0x73) * 0x7265);
        puVar35 = (uint *)((uint)(puVar22 + 1) ^ *(uint *)((int)puVar31 + (int)(puVar22 + 1)));
        puVar19 = puVar14;
        goto code_r0x1010bd65;
      }
    }
    else {
code_r0x1010bd67:
      uStack_2d._0_1_ = (char)puVar30;
      ((byte *)((int)puVar31 + (int)puStack_19))[0x45] =
           ((byte *)((int)puVar31 + (int)puStack_19))[0x45] + (char)puVar16;
code_r0x1010bd6a:
      cStack_27 = (char)puVar18;
      cStack_26 = (char)((uint)puVar18 >> 8);
      uVar12 = (uint)((int)puVar35 + -1) ^ *(uint *)((byte *)((int)puVar31 + 1) + (int)puVar35 + -1)
      ;
      puVar38 = (uint *)puVar25;
      cVar7 = (char)puVar14;
      puVar30 = (uint *)CONCAT11(cVar7,(char)uStack_2d);
      *(byte *)((int)puVar38 + uVar12) = *(byte *)((int)puVar38 + uVar12) + cVar7;
      puVar15 = (uint *)(uVar12 ^ *(uint *)((byte *)((int)puVar31 + 1) + uVar12));
      *(byte *)((int)puVar38 + (int)puVar15) = *(byte *)((int)puVar38 + (int)puVar15) + cVar7;
      bStack_33 = (byte)puVar25;
      uStack_32 = (undefined1)((ulong)puVar25 >> 8);
      puVar19 = (uint *)CONCAT11(bStack_33,uStack_32);
      pbVar39 = (byte *)((int)puStack_19 + -1);
      pbVar34 = (byte *)((int)puVar15 + -1);
      ((byte *)((int)puVar38 + (int)pbVar34))[0x41] =
           ((byte *)((int)puVar38 + (int)pbVar34))[0x41] + cStack_27;
      *(byte *)((int)puVar38 + (int)pbVar34) = *(byte *)((int)puVar38 + (int)pbVar34) + cVar7;
      puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),(uint *)((int)puVar38 + -1));
      pbVar2 = (byte *)((int)puVar38 + -1 + (int)pbVar34);
      *pbVar2 = *pbVar2 + cVar7;
      puStack_3f = (uint *)&uStack_3d;
      uStack_35 = (uint *)CONCAT11(uStack_35._1_1_,uStack_32);
      pbVar2 = (byte *)((int)puVar31 + (int)(puVar15 + -2)) + 0x67;
      *pbVar2 = *pbVar2 + cStack_26;
      out((byte)puVar15[-2],puVar18);
      puVar22 = (uint *)((int)puStack_19 + -3);
      puVar14 = puVar18;
      puVar24 = puVar18;
code_r0x1010bdaf:
      uStack_3b._1_1_ = (byte)pbVar39;
      puVar31 = (uint *)CONCAT11(uStack_3b._1_1_,cStack_26);
      puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),puVar19);
      puVar19 = uStack_35;
      puStack_19 = puStack_3f;
    }
    puVar38 = puStack_19 + 1;
    uVar12 = in(puVar19);
    *puStack_19 = uVar12;
    pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar22);
    *pbVar2 = *pbVar2 + (char)puVar14;
    puStack_19 = (uint *)((int)puStack_19 + 3);
    bVar17 = in(puVar19);
    *(byte *)puVar38 = bVar17;
    bVar41 = false;
    *(byte *)puStack_19 = (byte)*puStack_19 & (byte)((uint)puVar14 >> 8);
    puVar35 = puVar22;
    puVar22 = puVar30;
code_r0x1010bdb9:
    puVar18 = puVar23;
    uVar27 = (undefined2)((ulong)puVar25 >> 0x10);
    if (bVar41) {
      out((byte)*puVar35,
          CONCAT11((byte)((uint)puVar19 >> 8) | ((byte *)((int)puVar31 + (int)puVar35))[0x65],
                   (char)puVar19));
      puVar25 = (uint *)CONCAT22(uVar27,puVar24);
      puVar14 = puStack_21;
      cVar7 = (char)puStack_23;
      goto code_r0x1010bdc0;
    }
    *(byte *)puStack_19 = (byte)*puStack_19 + (char)((uint)puVar14 >> 8);
    bVar17 = (byte)puStack_19;
    puVar35 = (uint *)((int)puVar35 + -1);
    uVar12 = ((uint)puVar14 | 10) & 0x5f5c;
    ppuVar20 = (uint **)puVar25;
    bStack_33 = (byte)puVar25;
    uStack_3b._0_1_ = (byte)uVar12;
    bVar8 = (byte)uStack_3b;
    uStack_3b._1_1_ = (byte)(uVar12 >> 8);
    uStack_3b = (byte *)(CONCAT11(uStack_3b._1_1_,(char)((uint)puVar14 | 10)) & 0xff5c);
    pbVar2 = (byte *)((int)ppuVar20 + (int)puVar35);
    bVar41 = CARRY1(*pbVar2,bVar8);
    *pbVar2 = *pbVar2 + bVar8;
    puVar26 = (uint *)CONCAT22(uVar27,uStack_35);
    if (!bVar41) goto code_r0x1010bde5;
    cVar7 = (char)((ulong)puVar25 >> 8);
    puVar38 = puVar15;
    if (*pbVar2 != 0) {
      if (!bVar41) {
        bVar41 = false;
        goto code_r0x1010be97;
      }
      puVar38 = (uint *)(uint)(byte)((byte)puVar15 ^ *(byte *)((int)uStack_35 + (int)uStack_3b));
      *(byte *)((int)puVar31 + (int)uStack_3b) = *(byte *)((int)puVar31 + (int)uStack_3b) + cVar7;
      *(byte *)((int)puVar31 + (int)puVar35) = *(byte *)((int)puVar31 + (int)puVar35) + cVar7;
      *uStack_3b = *uStack_3b + cVar7;
      *(byte *)puVar35 = (byte)*puVar35 + cVar7;
      pbVar2 = (byte *)((int)puVar31 + (int)puVar35) + 0x75;
      bVar41 = CARRY1(*pbVar2,bStack_33);
      *pbVar2 = *pbVar2 + bStack_33;
      puVar25 = (uint *)((byte *)((int)puVar31 + (int)puVar35) + 0x65);
      iVar33 = ((uint)&uStack_2f & 3) - (*puVar25 & 3);
      *puVar25 = *puVar25 + (uint)(0 < iVar33) * iVar33;
    }
    cVar11 = (char)puVar38;
    if (!bVar41) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cVar7;
    puVar38 = puVar35;
    puVar35 = puVar15;
    ppuVar20 = (uint **)puVar18;
  }
  else {
    puVar18 = (uint *)(in_DX + 1);
    puVar36 = (undefined2 *)(unaff_DI ^ *(uint *)(puVar21 + (int)unaff_SI));
    uVar28 = unaff_BP ^ uRam10184d54;
    puVar21[(int)unaff_SI] = puVar21[(int)unaff_SI] + bVar9;
    puVar21[(int)puVar36] = puVar21[(int)puVar36] & (byte)in_CX;
    puVar13 = (uint *)(uVar12 | 10);
    pcVar1 = (char *)(uVar28 + (int)puVar36);
    bVar8 = (byte)puVar18;
    *pcVar1 = *pcVar1 + bVar8;
    puVar29 = (uint *)(uVar28 + 1);
    bStack_10 = (byte)((uint)apuStack_f >> 8);
    puVar15 = (uint *)(in_CX + 1);
    puStack_15 = &uStack_13;
    pbVar2 = (byte *)((int)puVar29 + (int)puVar36) + 0x79;
    bVar17 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar8;
    apuStack_f[0] = puVar21;
    uStack_b = uVar12;
    if (CARRY1(bVar17,bVar8)) {
      puVar37 = puVar36 + 1;
      uVar4 = in(puVar18);
      *puVar36 = uVar4;
      puVar25 = (uint *)CONCAT22(uVar27,puVar21 + 1);
      puVar16 = &uStack_13;
      if ((uint *)(puVar21 + 1) != (uint *)0x0) goto code_r0x1010bb38;
      bStack_10 = (byte)((uint)apuStack_f >> 8);
      if (CARRY1(bVar17,bVar8)) goto code_r0x1010bb1c;
      puVar26 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar26,puVar18);
      bStack_10 = (byte)((uint)apuStack_f >> 8);
code_r0x1010bb0e:
      puStack_15 = (uint *)&cStack_25;
      puVar15 = (uint *)((int)puVar15 + 1);
      puVar16 = (uint *)puVar25;
      pbVar2 = (byte *)((int)puVar16 + (int)unaff_SI);
      bVar17 = *pbVar2;
      bVar8 = (byte)puVar13;
      *pbVar2 = *pbVar2 + bVar8;
      puVar23 = puVar38;
      if (SCARRY1(bVar17,bVar8)) {
        *(byte *)((int)puVar16 + (int)unaff_SI) = *(byte *)((int)puVar16 + (int)unaff_SI) + bVar8;
        puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),(uint *)((int)puVar16 + 1));
        puVar26 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar26,puVar18);
        goto code_r0x1010bb74;
      }
      puStack_15 = (uint *)&cStack_25;
      if (*pbVar2 == 0) goto s_on_Programs_1010_bb7a_4;
      pbVar2 = (byte *)((int)puVar16 + (int)unaff_SI);
      bVar17 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar8;
      puStack_15 = (uint *)&cStack_25;
      if (CARRY1(bVar17,bVar8)) {
        puStack_15 = (uint *)&cStack_25;
        puVar16 = (uint *)&cStack_25;
        if (*pbVar2 != 0) goto code_r0x1010bb1c;
        goto s_YS_1010_bb34_8;
      }
s_n_Programs_1010_bb7a_5:
      out((byte)*unaff_SI,puVar18);
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)unaff_SI + 1) + 0x72;
      *pbVar2 = *pbVar2 & (byte)puVar18;
      puVar38 = (uint *)((int)unaff_SI + 3);
      out(*(undefined2 *)(byte *)((int)unaff_SI + 1),puVar18);
      puVar16 = puVar37 + 1;
      uVar12 = in(puVar18);
      *puVar37 = uVar12;
      puVar37 = puVar37 + 2;
      uVar12 = in(puVar18);
      *puVar16 = uVar12;
      puVar14 = puVar13;
      puVar16 = puVar15;
      puStack_23 = puVar13;
    }
    else {
      puVar25 = (uint *)CONCAT22(uVar27,puVar21 + 1);
      puVar37 = (uint *)((int)puVar36 + -1);
      puStack_15 = &uStack_13;
      bStack_10 = (byte)((uint)apuStack_f >> 8);
code_r0x1010bb1c:
      puStack_17 = (uint *)puVar25;
      *(byte *)((int)puStack_17 + (int)unaff_SI) =
           *(byte *)((int)puStack_17 + (int)unaff_SI) + (char)puVar13;
      puStack_19 = (uint *)&puStack_17;
      puVar29 = (uint *)((int)puVar29 + 1);
      puStack_1b = (uint *)&puStack_19;
      ((byte *)((int)puStack_17 + (int)unaff_SI))[0x41] =
           ((byte *)((int)puStack_17 + (int)unaff_SI))[0x41] & (byte)puVar18;
      puStack_1d = &puStack_1b;
      puVar13 = (uint *)(((uint)((int)puVar13 + -1) & 0x4150) - 1 & 0x25);
      ((byte *)((int)puVar29 + (int)puVar37))[0x4f] =
           ((byte *)((int)puVar29 + (int)puVar37))[0x4f] + (char)puVar13;
      puVar16 = puStack_15;
code_r0x1010bb38:
      puStack_15 = puVar16;
      puVar37 = (uint *)((int)puVar37 + 1);
      puVar16 = puStack_15;
s_YS_1010_bb34_8:
      puStack_15 = puVar16;
      puStack_21 = (uint *)puVar25;
      *(byte *)((int)puStack_21 + (int)unaff_SI) =
           *(byte *)((int)puStack_21 + (int)unaff_SI) + (char)puVar13;
      puStack_23 = (uint *)&puStack_21;
      puVar15 = (uint *)((int)puStack_21 + -1);
      pbVar34 = (byte *)((int)unaff_SI + -1);
      puVar30 = puVar29;
      puStack_1f = puStack_21;
      puVar23 = puVar38;
code_r0x1010bb49:
      puVar16 = (uint *)((int)puVar15 + -1);
      puVar38 = (uint *)puVar25;
      pbVar2 = (byte *)((int)puVar38 + (int)pbVar34);
      bVar17 = *pbVar2;
      cVar7 = (char)puVar13;
      *pbVar2 = *pbVar2 + cVar7;
      cStack_27 = (char)puVar24;
      if (*pbVar2 != 0 && SCARRY1(bVar17,cVar7) == (char)*pbVar2 < '\0') {
        uStack_24 = (undefined1)((uint)puVar23 >> 8);
        puVar18 = (uint *)((int)puVar18 + 1);
        cStack_26 = (char)puVar25;
        cStack_25 = (char)((ulong)puVar25 >> 8);
        puVar37 = (uint *)((uint)puVar37 ^ *(uint *)((int)puVar38 + (int)pbVar34));
        puVar15 = (uint *)CONCAT11((byte)((uint)puVar16 >> 8) ^ (byte)uRam10184d54,(char)puVar16);
        uStack_2d._1_1_ = (char)((uint)puVar13 >> 8);
        *(byte *)((int)puVar38 + (int)pbVar34) = *(byte *)((int)puVar38 + (int)pbVar34) + cVar7;
        uStack_2d._0_1_ = cVar7;
code_r0x1010bb5a:
        puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),
                                   (uint *)CONCAT11(uStack_2d._1_1_,(char)uStack_2d));
        puVar38 = (uint *)((uint)puVar37 ^
                          *(uint *)((int)CONCAT11(uStack_2d._1_1_,(char)uStack_2d) + (int)pbVar34));
        puVar29 = (uint *)((int)puVar30 + 1);
        unaff_SI = (uint *)(pbVar34 + 1);
        out(*pbVar34,puVar18);
        uStack_2d._0_1_ = ']';
        uStack_2d._1_1_ = 0;
        pbVar2 = pbVar34 + 0x66;
        bVar17 = (byte)((uint)puVar13 >> 8);
        bVar40 = CARRY1(*pbVar2,bVar17);
        *pbVar2 = *pbVar2 + bVar17;
        bVar41 = *pbVar2 == 0;
        goto code_r0x1010bb66;
      }
      puVar38 = (uint *)(pbVar34 + 2);
      out(*(undefined2 *)pbVar34,puVar18);
      puVar14 = puVar13;
      puVar29 = puVar30;
    }
    puVar30 = (uint *)CONCAT11(uStack_2d._1_1_,(char)uStack_2d);
    pbVar2 = (byte *)((int)puVar29 + (int)puVar37) + 0x6f;
    bVar17 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)puVar18;
    uVar27 = (undefined2)((ulong)puVar25 >> 0x10);
    if (*pbVar2 == 0) {
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar38);
      *pbVar2 = *pbVar2 + (char)puVar14;
      puVar25 = (uint *)CONCAT22(uVar27,(uint *)((int)(uint *)puVar25 + 1));
code_r0x1010bc11:
      pbVar2 = (byte *)((int)puVar38 + 0x43);
      bVar17 = (byte)puVar25;
      bVar41 = CARRY1(*pbVar2,bVar17);
      bVar40 = SCARRY1(*pbVar2,bVar17);
      *pbVar2 = *pbVar2 + bVar17;
      puStack_19 = puVar18;
      if (*pbVar2 == 0) {
        if (!bVar41) {
          puVar26 = puVar38;
          puVar38 = (uint *)((int)puVar38 + 1);
          out((byte)*puVar26,puVar18);
          puVar15 = puVar16;
          puVar35 = puVar32;
          puVar31 = puVar30;
          goto code_r0x1010bc71;
        }
        goto code_r0x1010bcd3;
      }
code_r0x1010bc88:
      puVar18 = puStack_19;
      puVar31 = puVar29;
      puVar35 = puVar38;
      if (!bVar41) {
        puVar26 = puVar38 + 0x2c;
        iVar33 = ((uint)puVar38 & 3) - (*puVar26 & 3);
        bVar41 = 0 < iVar33;
        *puVar26 = *puVar26 + (uint)bVar41 * iVar33;
        puVar23 = (uint *)puVar25;
        goto code_r0x1010bc8e;
      }
code_r0x1010bcef:
      puVar29 = puVar31;
      puVar38 = puVar35;
      if (bVar41) {
code_r0x1010bcf1:
        puStack_23 = (uint *)&puStack_23;
        bVar17 = *(byte *)((int)(uint *)puVar25 + (int)puVar38);
        pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar38) + 0x41;
        *pbVar2 = *pbVar2 + (char)puVar18;
        puVar14 = (uint *)(CONCAT11((char)((uint)puVar14 >> 8),(byte)puVar14 | bVar17) + -1);
        goto code_r0x1010bcf8;
      }
code_r0x1010bcfe:
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar35);
      *pbVar2 = *pbVar2 & (byte)puVar14;
      puVar38 = (uint *)((uint)puVar14 & 0x2563);
      puVar26 = puVar37;
      uVar12 = *puVar26;
      bVar17 = (byte)((uint)puVar38 >> 8);
      *(byte *)puVar26 = (byte)*puVar26 + bVar17;
      puVar14 = puVar38;
      puStack_19 = puVar37;
      puVar19 = puStack_23;
      if (CARRY1((byte)uVar12,bVar17)) {
code_r0x1010bd09:
        puVar16 = (uint *)((uint)puVar16 & 0xff);
        puVar22 = puVar18;
        goto code_r0x1010bd0d;
      }
code_r0x1010bd65:
      puStack_23 = puVar19;
      uStack_2d._0_1_ = (char)puVar30;
      pbVar2 = (byte *)((int)(uint *)puVar25 + (int)puVar35);
      *pbVar2 = *pbVar2 + (char)puVar14;
      puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),(uint *)((int)(uint *)puVar25 + -1));
      puVar31 = (uint *)((int)puVar31 + 1);
      puVar23 = puStack_19;
      goto code_r0x1010bd6a;
    }
    puVar25 = (uint *)CONCAT22(uVar27,puStack_1b);
    puVar14 = puStack_15;
    puVar15 = puStack_17;
    puVar16 = puStack_17;
    puVar31 = puVar30;
    puVar35 = puVar32;
    puVar37 = puStack_23;
    if (CARRY1(bVar17,(byte)puVar18)) {
      puVar26 = (uint *)((byte *)((int)puStack_1f + (int)puStack_21) + 0x6f);
      iVar33 = ((uint)puStack_21 & 3) - (*puVar26 & 3);
      bVar41 = 0 < iVar33;
      *puVar26 = *puVar26 + (uint)bVar41 * iVar33;
      bVar40 = true;
      puVar29 = puStack_1f;
      puVar38 = puStack_21;
code_r0x1010bc04:
      puVar18 = puStack_19;
      if (!bVar40) goto code_r0x1010bc75;
code_r0x1010bc06:
      if (bVar41) goto code_r0x1010bc65;
      puVar29 = (uint *)(puVar29[0x32] * 0x776f);
      puVar18 = puStack_19;
      goto code_r0x1010bc11;
    }
    bVar40 = (long)(int)&puStack_21 !=
             (long)*(int *)((byte *)((int)puStack_1f + -1) + (int)puStack_23 + 0x72) * 0x736f;
    puVar38 = puStack_21 + 1;
    out(*puStack_21,puStack_19);
    if ((byte *)((int)puStack_1f + -1) == (byte *)0x0) {
      out(*puVar38,puStack_19);
      bVar41 = true;
      puVar29 = (uint *)0x0;
      puVar38 = puStack_21 + 2;
      goto code_r0x1010bc04;
    }
    puVar26 = (uint *)((long)*(int *)(byte *)((int)puStack_1f + 99) * 0x776f);
    puVar29 = (uint *)puVar26;
    if ((uint *)(long)(int)puVar29 == puVar26) {
      out((byte)*puVar38,puStack_19);
      out(*(undefined2 *)(byte *)((int)puStack_21 + 3),puStack_19);
      puVar38 = (uint *)((int)puStack_21 + 5);
      goto code_r0x1010bc83;
    }
    puVar22 = (uint *)((int)puStack_1b + 1);
    puVar25 = (uint *)CONCAT22(uVar27,puVar22);
    if (puVar22 == (uint *)0x0) goto code_r0x1010bc71;
    out((byte)*puVar38,puStack_19);
    pbVar2 = (byte *)((int)puVar29 + 0x6f);
    *pbVar2 = *pbVar2 + (char)puStack_15;
    puVar35 = puStack_21 + 2;
    out(*(byte *)((int)puStack_21 + 3),puStack_19);
    if (*pbVar2 != 0) {
      ((byte *)((int)puVar29 + (int)puStack_23))[0x68] =
           ((byte *)((int)puVar29 + (int)puStack_23))[0x68] + (char)((uint)puStack_19 >> 8);
      puVar29 = (uint *)((int)puVar29 + -1);
      cStack_27 = (char)((uint)puStack_15 & 0x4554);
      cStack_26 = (char)(((uint)puStack_15 & 0x4554) >> 8);
      bStack_29 = (byte)puStack_23;
      uStack_28 = (undefined1)((uint)puStack_23 >> 8);
      unaff_SI = (uint *)(((uint)puVar35 ^ *(uint *)((int)puVar29 + (int)puVar35)) - 1);
      puVar32 = &uStack_2d;
      puVar38 = &uStack_2d;
      uStack_2d._0_1_ = (char)((uint)puStack_15 & 0x554);
      uStack_2d._1_1_ = (char)(((uint)puStack_15 & 0x554) >> 8);
      puVar18 = puStack_19;
      puVar6 = puVar22;
      goto code_r0x1010bc47;
    }
    puVar37 = (uint *)((int)puStack_23 + 1);
    bVar17 = in(puStack_19);
    *(byte *)puStack_23 = bVar17;
    puVar18 = puStack_19;
    puVar31 = puVar29;
code_r0x1010bca1:
    uStack_2d._0_1_ = (char)puVar30;
    pbVar2 = (byte *)((int)puVar31 + 0x6f);
    bVar17 = (byte)((uint)puVar16 >> 8);
    *pbVar2 = *pbVar2 & bVar17;
    cVar7 = (char)((uint)puVar14 >> 8);
    puVar38 = (uint *)puVar25;
    bVar8 = (byte)((uint)puVar18 >> 8);
    if (*pbVar2 == 0) {
      *(byte *)puVar37 = (byte)*puVar37 + cVar7;
code_r0x1010bcc5:
      ((byte *)((int)puVar31 + (int)puVar37))[0x3a] =
           ((byte *)((int)puVar31 + (int)puVar37))[0x3a] + (char)puVar14;
      cRam10182500 = cRam10182500 + bVar17;
      *(byte *)((int)puVar31 + (int)puVar37) = *(byte *)((int)puVar31 + (int)puVar37) ^ bVar8;
      *(byte *)((int)puVar38 + (int)puVar35) =
           *(byte *)((int)puVar38 + (int)puVar35) + (char)puVar14;
      puVar38 = (uint *)((int)puVar35 + 1);
code_r0x1010bcd3:
      puStack_19 = puVar37;
      puVar31 = (uint *)(*(int *)(byte *)((int)puVar38 + 0x65) * 0x4520);
      puVar35 = (uint *)(uint *)((long)(int)puVar38[0x1d] * 0x2520);
      if ((uint *)(long)(int)puVar35 != (uint *)((long)(int)puVar38[0x1d] * 0x2520))
      goto code_r0x1010bce0;
      bVar41 = false;
      *(byte *)puStack_19 = (byte)*puStack_19 & (byte)((uint)puVar14 >> 8);
      puVar37 = puStack_19;
      goto code_r0x1010bcef;
    }
    puVar31 = (uint *)(*(int *)(byte *)((int)puVar31 + 0x73) * 0x6174);
    bVar9 = in(puVar18);
    *(byte *)puVar37 = bVar9;
    puStack_19 = puVar37 + 1;
    bVar9 = in(puVar18);
    *(byte *)((int)puVar37 + 1) = bVar9;
    bVar10 = (byte)puVar14;
    bVar9 = bVar10 - 0x20;
    puVar14 = (uint *)CONCAT11(cVar7,bVar9);
    puVar15 = puVar32;
    if (bVar10 < 0x20) {
      pbVar2 = (byte *)((int)puVar38 + (int)puVar35);
      bVar17 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar9;
      puVar35 = (uint *)((int)puVar35 + 1);
      if (CARRY1(bVar17,bVar9)) {
        puVar23 = (uint *)CONCAT11(cVar7,bVar9);
        goto code_r0x1010bd6a;
      }
      bVar17 = (byte)puVar18 ^ (byte)*puVar38;
      puVar18 = (uint *)CONCAT11(bVar8,bVar17);
      *(byte *)(puVar31 + 0x39) = (byte)puVar31[0x39] + bVar9;
      if (-1 < (int)&bStack_33) goto code_r0x1010bd67;
      puVar18 = (uint *)CONCAT11(bVar8,bVar17 ^ (byte)*puVar38);
      pbVar2 = (byte *)((int)puVar38 + 0x65);
      bVar41 = CARRY1(*pbVar2,bVar9);
      *pbVar2 = *pbVar2 + bVar9;
      if (*pbVar2 == 0) goto code_r0x1010bd6a;
      if (!bVar41) {
        puVar26 = (uint *)((byte *)((int)puVar38 + (int)puStack_19) + 100);
        iVar33 = (bVar9 & 3) - (*puVar26 & 3);
        *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
        goto code_r0x1010bd44;
      }
      out((byte)*puVar35,puVar18);
      puVar22 = (uint *)CONCAT11(uStack_3c,uStack_3d);
      puVar14 = puStack_19;
      cStack_26 = (byte)uStack_3b;
      goto code_r0x1010bdaf;
    }
    puVar26 = puVar35;
    puVar35 = puVar35 + 1;
    out(*puVar26,puVar18);
    puVar14 = (uint *)((uint)puVar14 & 0x2e64);
    puVar26 = puStack_19;
    uVar12 = *puVar26;
    bVar10 = (byte)((uint)puVar14 >> 8);
    bVar42 = SCARRY1((byte)*puVar26,bVar10);
    *(byte *)puVar26 = (byte)*puVar26 + bVar10;
    bVar40 = (char)(byte)*puVar26 < '\0';
    bVar41 = (byte)*puVar26 != 0;
    puVar26 = puStack_19;
    puStack_19 = (uint *)((int)puVar37 + 3);
    bVar9 = in(puVar18);
    *(byte *)puVar26 = bVar9;
    if (bVar41 && bVar42 == bVar40) {
      puVar35 = (uint *)(*(int *)(byte *)((int)puVar37 + 0x73) * 0x20);
code_r0x1010bce8:
      puVar38 = (uint *)puVar25;
      puVar25 = (uint *)CONCAT22((int)((ulong)puVar25 >> 0x10),(uint *)((int)puVar38 + 1));
      puVar26 = puVar35;
      puVar35 = puVar35 + 1;
      out(*puVar26,puVar18);
      puVar19 = puStack_23;
      if (!SCARRY2((int)puVar38,1)) {
        puVar14 = (uint *)((uint)puVar14 & 0xd73);
        puVar29 = puVar31;
        puVar38 = puVar35;
        puVar37 = puStack_19;
        goto code_r0x1010bcf1;
      }
      goto code_r0x1010bd65;
    }
    puVar26 = puStack_19;
    puStack_19 = puVar37 + 2;
    bVar9 = in(puVar18);
    *(byte *)puVar26 = bVar9;
    if (bVar41 && bVar42 == bVar40) goto code_r0x1010bce8;
    bVar41 = false;
    puVar37 = puStack_19;
    if (CARRY1((byte)uVar12,bVar10)) goto code_r0x1010bcc5;
code_r0x1010bd44:
    puVar19 = puVar18;
    puVar22 = puVar30;
    if (!bVar41) goto code_r0x1010bdb9;
    puVar22 = (uint *)((uint)puVar35 ^ *(uint *)((int)puVar31 + (int)puVar35));
    pbVar2 = (byte *)((int)((int)puVar31 + (int)puStack_19) + 0x61);
    bVar17 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)puVar14;
    bVar8 = in(puVar18);
    *(byte *)puStack_19 = bVar8;
    puVar15 = puStack_19 + 1;
    bVar8 = in(puVar18);
    *(byte *)((int)puStack_19 + 1) = bVar8;
    cVar7 = (char)puVar16;
    if (!CARRY1(bVar17,(byte)puVar14)) {
      puVar26 = (uint *)((int)puVar31 + (int)puVar15);
      iVar33 = ((uint)puVar22 & 3) - (*puVar26 & 3);
      *puVar26 = *puVar26 + (uint)(0 < iVar33) * iVar33;
      puVar18 = (uint *)CONCAT11((char)((uint)puVar18 >> 8),(byte)puVar18 ^ (byte)*puVar38);
      puStack_19 = (uint *)((int)puStack_19 + 3);
      bVar41 = puStack_19 == (uint *)0x0;
      puVar32 = puVar31;
      puVar15 = puVar14;
      goto code_r0x1010bd57;
    }
code_r0x1010bdc0:
    uVar12 = in(puVar18);
    *puVar15 = uVar12;
    puVar26 = puVar15 + 1;
    *(byte *)puVar26 = (byte)*puVar26 & (byte)((uint)puVar14 >> 8);
    puVar35 = (uint *)((int)puVar15 + 3);
    bVar17 = in(puVar18);
    *(byte *)(puVar15 + 1) = bVar17;
    bVar17 = cVar7 - 1;
    uStack_3b = (byte *)((int)puVar22 + 1);
    out((byte)*puVar22,puVar18);
    ppuVar20 = (uint **)puVar18;
    puVar26 = puVar25;
code_r0x1010bde5:
    iVar33 = (int)((long)*(int *)(uStack_3b + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_3b,ppuVar20);
    if ((long)iVar33 == (long)*(int *)(uStack_3b + 0x65) * 0x6e49) {
      pbVar39 = uStack_3b + 5;
      out(uStack_3b[4],ppuVar20);
      puVar38 = puVar35;
    }
    else {
      puStack_1d = &puStack_1b;
      puVar38 = (uint *)((int)puVar35 + -1);
      puVar26 = (uint *)CONCAT22((int)((ulong)puVar26 >> 0x10),(uint *)((int)(uint *)puVar26 + -1));
      iVar33 = iVar33 + 2;
      pbVar39 = uStack_3b + 3;
      *(byte *)((int)puVar35 + 0x4d) = *(byte *)((int)puVar35 + 0x4d) + bVar17;
      puStack_1f = puVar35;
    }
    pbVar34 = pbVar39 + -1;
    bVar17 = bVar17 + 1;
    uStack_2d._1_1_ = (char)((uint)ppuVar20 >> 8);
    puVar31 = (uint *)(iVar33 + 3);
    pbVar39[0x30] = pbVar39[0x30] + uStack_2d._1_1_;
    puVar24 = (uint *)puVar26;
    pbVar2 = (byte *)((int)puVar24 + (int)pbVar34);
    bVar8 = (byte)&cStack_27;
    *pbVar2 = *pbVar2 + bVar8;
    if (*pbVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)((int)puVar24 + (int)pbVar34) = *(byte *)((int)puVar24 + (int)pbVar34) + bVar8;
    if ((CONCAT11((char)((uint)&cStack_27 >> 8),bVar8 ^ *(byte *)((int)puVar24 + (int)pbVar34)) ^
        *(uint *)((int)puVar24 + (int)pbVar34)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar25 = puVar38 + 0x3a;
    iVar33 = ((uint)&uStack_2f & 3) - (*puVar25 & 3);
    *puVar25 = *puVar25 + (uint)(0 < iVar33) * iVar33;
    *(byte *)puVar24 = (byte)*puVar24 + uStack_2d._1_1_;
    cVar11 = '\0';
    puVar38 = (uint *)((int)puVar38 + 1);
    puVar35 = &uStack_2d;
    ppuVar20 = &puStack_23;
  }
  *(byte *)((int)puVar31 + 0x61) = *(byte *)((int)puVar31 + 0x61) + cVar11;
  pbVar2 = (byte *)((int)(uint *)puVar26 + (int)puVar38) + 0x6e;
  bVar8 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar17;
  bVar41 = *pbVar2 == 0;
  if (!CARRY1(bVar8,bVar17)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar26 = (uint *)((ulong)puVar26 & 0xffff0000);
code_r0x1010be97:
  bVar17 = in(ppuVar20);
  *(byte *)puVar35 = bVar17;
  bVar17 = in(ppuVar20);
  *(byte *)((int)puVar35 + 1) = bVar17;
  if (bVar41) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*puStack_1d,puStack_15);
  out(*(undefined1 *)(puStack_1d + 1),puStack_15);
  *(byte *)(puStack_1d + 0x34) = *(byte *)(puStack_1d + 0x34) & (byte)((uint)puStack_15 >> 8);
  pbVar2 = (byte *)((int)puStack_17 + (int)puStack_1f) + 0x62;
  *pbVar2 = *pbVar2 & bStack_10;
  bVar17 = *pbVar2;
  out(*(undefined1 *)((int)puStack_1d + 3),puStack_15);
  out(puStack_1d[2],puStack_15);
  uVar3 = in(CONCAT11(auStack_4[0],uStack_5));
  *apuStack_f[0] = uVar3;
  uVar3 = in(CONCAT11(auStack_4[0],uStack_5));
  apuStack_f[0][1] = uVar3;
  if ((char)bVar17 < '\0') {
    pbVar2 = apuStack_f[0] + 2;
    bVar17 = *pbVar2;
    *pbVar2 = *pbVar2 + in_stack_00000000;
    if (!CARRY1(bVar17,in_stack_00000000)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar1 = (char *)(uStack_b +
                     *(int *)(in_GS_OFFSET +
                             CONCAT22((int)((ulong)puVar26 >> 0x10),CONCAT11(uStack_6,uStack_7)) +
                             0x74) * 0x7972);
    *pcVar1 = *pcVar1 + cStack_2;
    pbVar2 = apuStack_f[0] + 2;
    *pbVar2 = *pbVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


