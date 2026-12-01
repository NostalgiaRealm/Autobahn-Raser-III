
/* ==== FUN_1010_bbde @ 1010:bbde ==== 
 * signature: undefined FUN_1010_bbde(void)
 * body: 1010:bbde-1010:bbe9
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x1010bea6) overlaps instruction at (ram,0x1010bea3)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1010bedf) */
/* WARNING: Removing unreachable block (ram,0x1010be31) */
/* WARNING: Removing unreachable block (ram,0x1010bd08) */
/* WARNING: Removing unreachable block (ram,0x1010bc4d) */
/* WARNING: Removing unreachable block (ram,0x1010bc58) */
/* WARNING: Removing unreachable block (ram,0x1010bc5f) */
/* WARNING: Removing unreachable block (ram,0x1010bc63) */
/* WARNING: Removing unreachable block (ram,0x1010bca3) */
/* WARNING: Removing unreachable block (ram,0x1010bc66) */
/* WARNING: Removing unreachable block (ram,0x1010bdc6) */
/* WARNING: Removing unreachable block (ram,0x1010bf1d) */
/* WARNING: Removing unreachable block (ram,0x1010bf10) */
/* WARNING: Removing unreachable block (ram,0x1010bc9a) */
/* WARNING: Removing unreachable block (ram,0x1010bcd6) */
/* WARNING: Removing unreachable block (ram,0x1010bdf3) */
/* WARNING: Removing unreachable block (ram,0x1010bdf6) */
/* WARNING: Removing unreachable block (ram,0x1010bdfc) */
/* WARNING: Removing unreachable block (ram,0x1010be0b) */
/* WARNING: Removing unreachable block (ram,0x1010be2d) */
/* WARNING: Removing unreachable block (ram,0x1010be0d) */
/* WARNING: Removing unreachable block (ram,0x1010be32) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x0000 : 0x1010bc18 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_bbde(uint *param_1,uint *param_2,uint *param_3,uint *param_4,undefined2 param_5,
                  undefined2 param_6,undefined1 *param_7,undefined2 param_8,int param_9,
                  undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined2 param_13,
                  undefined2 param_14)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint *puVar5;
  uint *puVar6;
  byte bVar7;
  byte bVar8;
  char cVar10;
  char cVar11;
  uint in_AX;
  uint *puVar12;
  uint *in_CX;
  uint *puVar13;
  byte bVar14;
  uint *in_DX;
  uint *puVar15;
  uint *in_EBX;
  uint *puVar16;
  uint *unaff_BP;
  int iVar17;
  int unaff_SI;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  byte *pbVar22;
  int unaff_DI;
  uint *puVar23;
  byte *pbVar24;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint *in_stack_00000000;
  uint uVar29;
  uint *puVar28;
  undefined2 in_stack_00000042;
  undefined4 in_stack_00000062;
  uint *puStack_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  byte bStack_18;
  undefined1 uStack_17;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  char cStack_f;
  uint auStack_e [2];
  uint *puStack_a;
  uint *puStack_8;
  undefined4 uStack_6;
  undefined2 in_stack_0000fffe;
  uint *puVar30;
  byte bVar9;
  
  puVar6 = param_1;
  puVar5 = in_stack_00000000;
  puVar3 = puVar28;
  pbVar24 = (byte *)(uint)uStack_1e._1_1_;
  puVar21 = (uint *)CONCAT11(uStack_11,uStack_12);
  puVar16 = (uint *)CONCAT11(cStack_f,uStack_10);
  puVar19 = (uint *)((int)&uStack_6 + 2);
  puVar15 = (uint *)in_EBX;
  pbVar2 = (byte *)((int)puVar15 + unaff_SI + 1);
  *pbVar2 = *pbVar2 + (char)in_AX;
  puVar23 = (uint *)(unaff_DI + -1);
  uStack_6 = (uint *)CONCAT22(&stack0xfffe,(uint *)((int)&uStack_6 + 2));
  pbVar2 = (byte *)((int)puVar15 + unaff_SI + 2);
  *pbVar2 = *pbVar2 + (char)in_AX;
  out(*(undefined2 *)(unaff_SI + 3),in_DX);
  out(*(undefined1 *)(unaff_SI + 5),in_DX);
  puVar12 = (uint *)(in_AX & 0x5c73);
  puVar18 = (uint *)(unaff_SI + 6);
  puVar30 = (uint *)register0x00000010;
  if ((undefined2 *)(unaff_SI + 3) == (undefined2 *)0x0) {
code_r0x1010bc65:
    puVar15 = puVar23;
    puVar12 = (uint *)CONCAT11((char)((uint)puVar12 >> 8),
                               (byte)puVar12 | *(byte *)((int)(uint *)in_EBX + (int)puVar18));
    puVar13 = (uint *)((int)in_DX + 1);
    in_DX = puVar13;
    if (puVar13 == (uint *)0x0) {
code_r0x1010bc71:
      bVar7 = (byte)puVar12 | *(byte *)((int)(uint *)in_EBX + (int)puVar18);
      pbVar2 = (byte *)((int)puVar18 + 0x69);
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar7;
      puVar30 = puVar13;
      if (!CARRY1(bVar14,bVar7)) {
        puVar3 = puVar18 + 0x2c;
        iVar17 = ((uint)puVar18 & 3) - (*puVar3 & 3);
        bVar26 = 0 < iVar17;
        *puVar3 = *puVar3 + (uint)bVar26 * iVar17;
        puVar12 = (uint *)CONCAT11((char)((uint)puVar12 >> 8),bVar7);
        in_DX = puVar13;
        puVar23 = puVar15;
        goto code_r0x1010bc7f;
      }
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),in_stack_00000000);
      puVar12 = param_3;
      in_CX = param_2;
      unaff_BP = uStack_6._2_2_;
code_r0x1010bce0:
      puVar12 = (uint *)CONCAT11((char)((uint)puVar12 >> 8),
                                 (byte)puVar12 | ((byte *)((int)unaff_BP + (int)puVar19))[0x61]);
      puVar3 = (uint *)((byte *)((int)unaff_BP + (int)puVar13) + 0x75);
      iVar17 = ((uint)unaff_BP & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
code_r0x1010bce8:
      puVar18 = (uint *)in_EBX;
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)puVar18 + 1));
      puVar3 = puVar19;
      puVar19 = puVar19 + 1;
      out(*puVar3,param_1);
      if (!SCARRY2((int)puVar18,1)) {
        puVar12 = (uint *)((uint)puVar12 & 0xd73);
code_r0x1010bcf1:
        bVar14 = *(byte *)((int)(uint *)in_EBX + (int)puVar19);
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar19) + 0x41;
        *pbVar2 = *pbVar2 + (char)param_1;
        uStack_6 = (uint *)CONCAT22(uStack_6._2_2_,&uStack_6);
        puVar12 = (uint *)(CONCAT11((char)((uint)puVar12 >> 8),(byte)puVar12 | bVar14) + -1);
code_r0x1010bcf8:
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar19);
        *pbVar2 = *pbVar2 + (char)puVar12;
        puVar12 = (uint *)CONCAT11((char)((uint)puVar12 >> 8),
                                   (char)puVar12 - *(byte *)((int)(uint *)in_EBX + (int)puVar19));
        puVar23 = puVar13;
        goto code_r0x1010bcfe;
      }
    }
    else {
code_r0x1010bcd3:
      puVar13 = puVar15;
      param_1 = in_DX;
      unaff_BP = (uint *)(*(int *)(byte *)((int)puVar18 + 0x65) * 0x4520);
      puVar19 = (uint *)(uint *)((long)(int)puVar18[0x1d] * 0x2520);
      if ((uint *)(long)(int)puVar19 != (uint *)((long)(int)puVar18[0x1d] * 0x2520))
      goto code_r0x1010bce0;
      bVar26 = false;
      *(byte *)puVar13 = (byte)*puVar13 & (byte)((uint)puVar12 >> 8);
code_r0x1010bcef:
      puVar23 = puVar13;
      if (bVar26) goto code_r0x1010bcf1;
code_r0x1010bcfe:
      pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar19);
      *pbVar2 = *pbVar2 & (byte)puVar12;
      puVar12 = (uint *)((uint)puVar12 & 0x2563);
      puVar3 = puVar23;
      uVar20 = *puVar3;
      bVar14 = (byte)((uint)puVar12 >> 8);
      *(byte *)puVar3 = (byte)*puVar3 + bVar14;
      in_DX = param_1;
      puVar18 = puVar19;
      puVar13 = puVar23;
      if (CARRY1((byte)uVar20,bVar14)) {
code_r0x1010bd09:
        in_CX = (uint *)((uint)in_CX & 0xff);
        goto code_r0x1010bd0d;
      }
    }
code_r0x1010bd65:
    uStack_10 = SUB21(puVar16,0);
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar19);
    *pbVar2 = *pbVar2 + (char)puVar12;
    in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)(uint *)in_EBX + -1));
    unaff_BP = (uint *)((int)unaff_BP + 1);
    puStack_8 = puVar13;
code_r0x1010bd6a:
    uVar20 = (uint)((int)puVar19 + -1) ^ *(uint *)((byte *)((int)unaff_BP + 1) + (int)puVar19 + -1);
    puVar18 = (uint *)in_EBX;
    cVar10 = (char)puVar12;
    puVar16 = (uint *)CONCAT11(cVar10,uStack_10);
    *(byte *)((int)puVar18 + uVar20) = *(byte *)((int)puVar18 + uVar20) + cVar10;
    puVar21 = (uint *)(uVar20 ^ *(uint *)((byte *)((int)unaff_BP + 1) + uVar20));
    *(byte *)((int)puVar18 + (int)puVar21) = *(byte *)((int)puVar18 + (int)puVar21) + cVar10;
    pbVar24 = (byte *)((int)puVar13 + -1);
    pbVar22 = (byte *)((int)puVar21 + -1);
    ((byte *)((int)puVar18 + (int)pbVar22))[0x41] =
         ((byte *)((int)puVar18 + (int)pbVar22))[0x41] + (char)param_1;
    uStack_19 = SUB41(in_EBX,0);
    bStack_18 = (byte)((ulong)in_EBX >> 8);
    uStack_1e._0_1_ = (byte)((uint)param_1 >> 8);
    *(byte *)((int)puVar18 + (int)pbVar22) = *(byte *)((int)puVar18 + (int)pbVar22) + cVar10;
    in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)puVar18 + -1));
    pbVar2 = (byte *)((int)puVar18 + -1 + (int)pbVar22);
    *pbVar2 = *pbVar2 + cVar10;
    puStack_22 = (uint *)&uStack_20;
    uStack_1a = bStack_18;
    pbVar2 = (byte *)((int)unaff_BP + (int)(puVar21 + -2)) + 0x67;
    *pbVar2 = *pbVar2 + (byte)uStack_1e;
    out((byte)puVar21[-2],param_1);
    uStack_14 = param_1;
    puStack_a = param_1;
    in_DX = (uint *)((int)puVar13 + -3);
code_r0x1010bdaf:
    uStack_1e._1_1_ = (byte)pbVar24;
    unaff_BP = (uint *)CONCAT11(uStack_1e._1_1_,(byte)uStack_1e);
    in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)CONCAT11(uStack_19,uStack_1a));
    param_1 = (uint *)CONCAT11(uStack_17,bStack_18);
    puVar12 = uStack_14;
code_r0x1010bdb0:
    uVar20 = in(param_1);
    *puStack_22 = uVar20;
    pbVar2 = (byte *)((int)(uint *)in_EBX + (int)in_DX);
    *pbVar2 = *pbVar2 + (char)puVar12;
    puVar13 = (uint *)((int)puStack_22 + 3);
    bVar14 = in(param_1);
    *(byte *)(puStack_22 + 1) = bVar14;
    bVar26 = false;
    *(byte *)puVar13 = (byte)*puVar13 & (byte)((uint)puVar12 >> 8);
    puVar19 = in_DX;
    in_DX = puVar16;
code_r0x1010bdb9:
    if (bVar26) {
      out((byte)*puVar19,
          CONCAT11((byte)((uint)param_1 >> 8) | ((byte *)((int)unaff_BP + (int)puVar19))[0x65],
                   (char)param_1));
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puStack_a);
      puVar12 = uStack_6._2_2_;
      in_CX = (uint *)uStack_6;
      param_1 = puStack_8;
      goto code_r0x1010bdc0;
    }
    *(byte *)puVar13 = (byte)*puVar13 + (char)((uint)puVar12 >> 8);
    puVar19 = (uint *)((int)puVar19 + -1);
    uVar20 = ((uint)puVar12 | 10) & 0x5f5c;
    param_1 = (uint *)in_EBX;
    bStack_18 = (byte)in_EBX;
    uStack_1e._0_1_ = (byte)uVar20;
    bVar14 = (byte)uStack_1e;
    uStack_1e._1_1_ = (byte)(uVar20 >> 8);
    uStack_1e = (byte *)(CONCAT11(uStack_1e._1_1_,(char)((uint)puVar12 | 10)) & 0xff5c);
    pbVar2 = (byte *)((int)param_1 + (int)puVar19);
    bVar26 = CARRY1(*pbVar2,bVar14);
    *pbVar2 = *pbVar2 + bVar14;
    bVar14 = (byte)puVar13;
    if (!bVar26) goto code_r0x1010bde5;
    cVar10 = (char)((ulong)in_EBX >> 8);
    puVar18 = puVar21;
    if (*pbVar2 != 0) {
      if (!bVar26) {
        bVar26 = false;
        goto code_r0x1010be97;
      }
      puVar18 = (uint *)(uint)(byte)((byte)puVar21 ^ *(byte *)((int)param_1 + (int)uStack_1e));
      *(byte *)((int)unaff_BP + (int)uStack_1e) = *(byte *)((int)unaff_BP + (int)uStack_1e) + cVar10
      ;
      *(byte *)((int)unaff_BP + (int)puVar19) = *(byte *)((int)unaff_BP + (int)puVar19) + cVar10;
      *uStack_1e = *uStack_1e + cVar10;
      *(byte *)puVar19 = (byte)*puVar19 + cVar10;
      pbVar2 = (byte *)((int)unaff_BP + (int)puVar19) + 0x75;
      bVar26 = CARRY1(*pbVar2,bStack_18);
      *pbVar2 = *pbVar2 + bStack_18;
      puVar3 = (uint *)((byte *)((int)unaff_BP + (int)puVar19) + 0x65);
      iVar17 = ((uint)&uStack_12 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
    }
    cVar11 = (char)puVar18;
    if (!bVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cVar10;
    puVar18 = puVar19;
    puVar19 = puVar21;
  }
  else {
    uStack_6 = (uint *)CONCAT22(&stack0xfffe,puVar15);
    out(*(uint *)(unaff_SI + 6),in_DX);
    if ((in_AX & 0x73) == 0) {
      pbVar2 = (byte *)((int)unaff_BP + unaff_SI + 8);
      *pbVar2 = *pbVar2 + (char)in_DX;
      bVar26 = &stack0x0000 == (undefined1 *)0x5;
      puVar18 = (uint *)(*(int *)(byte *)((int)unaff_BP + unaff_SI + 0x6d) * 0x7463);
      puVar12 = uStack_6._1_2_;
code_r0x1010bc7f:
      uStack_6 = (uint *)CONCAT22((uint *)in_EBX,(uint *)uStack_6);
      param_1 = in_DX;
      puVar19 = puVar18;
      puVar13 = puVar23;
      if (bVar26) goto code_r0x1010bcf8;
      pbVar2 = (byte *)((int)puVar18 + 0x69);
      bVar14 = (byte)puVar12;
      bVar25 = CARRY1(*pbVar2,bVar14);
      bVar27 = SCARRY1(*pbVar2,bVar14);
      *pbVar2 = *pbVar2 + bVar14;
code_r0x1010bc88:
      bVar26 = true;
      param_1 = in_DX;
      puVar19 = puVar18;
      puVar13 = puVar23;
      if (bVar25) goto code_r0x1010bcef;
      puVar3 = puVar18 + 0x2c;
      iVar17 = ((uint)puVar18 & 3) - (*puVar3 & 3);
      bVar26 = 0 < iVar17;
      *puVar3 = *puVar3 + (uint)bVar26 * iVar17;
      uStack_6 = (uint *)CONCAT22(uStack_6._2_2_,(uint *)in_EBX);
code_r0x1010bc8e:
      if (bVar26) {
        puVar12 = (uint *)((uint)puVar12 & 0x5c73);
        goto code_r0x1010bd09;
      }
      bVar14 = (byte)puVar12;
      if (bVar27) {
        bVar7 = in(in_DX);
        *(byte *)puVar23 = bVar7;
        *(byte *)((int)puVar23 + 0x65) = *(byte *)((int)puVar23 + 0x65) & bVar14;
        puVar18 = (uint *)(puVar18[0x1d] * 0x2520);
        puVar15 = (uint *)((int)puVar23 + 1);
        goto code_r0x1010bcd3;
      }
      pbVar2 = (byte *)((int)puVar18 + 0x69);
      bVar7 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar14;
      param_1 = in_DX;
      if (CARRY1(bVar7,bVar14)) {
        pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar18);
        bVar14 = (byte)((uint)puVar12 >> 8);
        *pbVar2 = *pbVar2 & bVar14;
        *(byte *)puVar23 = (byte)*puVar23 + bVar14;
        puVar3 = puVar23;
        iVar17 = ((uint)&uStack_6 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
        puVar19 = puVar18;
        goto code_r0x1010bcfe;
      }
      puVar3 = puVar18 + 0x2c;
      iVar17 = ((uint)puVar18 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
      puVar15 = (uint *)((int)(uint *)in_EBX + 1);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puVar15);
      puVar19 = puVar18 + 1;
      out(*puVar18,in_DX);
      puVar18 = puVar19;
      if (puVar15 == (uint *)0x0) goto code_r0x1010bca1;
code_r0x1010bd0d:
      ((byte *)((int)unaff_BP + (int)puVar23))[0x45] =
           ((byte *)((int)unaff_BP + (int)puVar23))[0x45] + (char)in_CX;
      pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar18 + -1);
      *pbVar2 = *pbVar2 + (char)puVar12;
      out(*(undefined2 *)(byte *)((int)puVar18 + -1),in_DX);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),puVar30);
      bVar26 = &stack0x0000 == (undefined1 *)0xfffb;
      puVar12 = param_2;
      in_CX = puVar6;
      param_1 = puVar5;
      unaff_BP = (uint *)uStack_6;
      puVar19 = in_DX;
      puVar13 = puStack_a;
      puStack_8 = in_DX;
      if (-1 < (int)&param_2 + 1) {
code_r0x1010bd67:
        uStack_10 = SUB21(puVar16,0);
        ((byte *)((int)unaff_BP + (int)puVar13))[0x45] =
             ((byte *)((int)unaff_BP + (int)puVar13))[0x45] + (char)in_CX;
        goto code_r0x1010bd6a;
      }
code_r0x1010bd57:
      puVar12 = param_2;
      puStack_22 = puVar13;
      if (!bVar26) {
        uStack_6 = (uint *)CONCAT22(uStack_6._2_2_,param_2);
        out(*in_DX,param_1);
        unaff_BP = (uint *)(*(int *)(byte *)((int)unaff_BP + 0x73) * 0x7265);
        puVar19 = (uint *)((uint)(in_DX + 1) ^ *(uint *)((int)unaff_BP + (int)(in_DX + 1)));
        goto code_r0x1010bd65;
      }
      goto code_r0x1010bdb0;
    }
    in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),param_1);
    out(in_stack_0000fffe,param_2);
    unaff_BP = (uint *)0x0;
    puVar12 = param_4;
    in_CX = param_3;
    in_DX = param_2;
    puVar18 = (uint *)register0x00000010;
    puVar23 = puVar15;
    if (&stack0x0000 == (undefined1 *)0x1) goto code_r0x1010bc65;
    uStack_6 = (uint *)CONCAT22(puVar15,puVar15);
    unaff_BP = (uint *)(in_stack_00000062._1_2_ * 0x776f);
    bVar14 = (byte)param_1;
    bVar25 = CARRY1(in_stack_00000042._1_1_,bVar14);
    bVar27 = SCARRY1(in_stack_00000042._1_1_,bVar14);
    bVar26 = (byte)(in_stack_00000042._1_1_ + bVar14) == '\0';
    if (!bVar26) goto code_r0x1010bc88;
    if (bVar25) {
      if (!bVar26) goto code_r0x1010bc7f;
      goto code_r0x1010bcd3;
    }
    puVar18 = (uint *)&stack0x0001;
    out(SUB21(in_stack_00000000,0),param_2);
    puVar13 = param_2;
    if (bVar26) goto code_r0x1010bc71;
    unaff_BP = (uint *)(param_1[0x37] * 0x465c);
    uVar29 = (uint)((ulong)puVar3 >> 8);
    out(uVar29,param_2);
    param_1._1_1_ = SUB21(puVar6,1);
    out(param_1._1_1_,param_2);
    pbVar2 = (byte *)((int)unaff_BP + 0x6f);
    *pbVar2 = *pbVar2 + (char)param_4;
    puVar19 = (uint *)((int)&param_2 + 1);
    out(param_2._0_1_,param_2);
    if (*pbVar2 != 0) {
      *(byte *)((uint *)((int)unaff_BP + (int)puVar15) + 0x34) =
           (byte)((uint *)((int)unaff_BP + (int)puVar15))[0x34] + (char)((uint)param_2 >> 8);
      puStack_a = (uint *)((uint)param_4 & 0x4554);
      unaff_BP = (uint *)((int)unaff_BP + -1);
      puVar18 = (uint *)(((uint)puVar19 ^ *(uint *)((int)unaff_BP + (int)puVar19)) - 1);
      puVar16 = auStack_e;
      puVar21 = (uint *)&uStack_6;
      puVar23 = (uint *)&uStack_6;
      uStack_6 = (uint *)((ulong)CONCAT22(puVar15,param_4) & 0xffff0554);
      puVar12 = (uint *)0x0;
      bVar27 = SBORROW2((int)param_3,1);
      in_CX = (uint *)((int)param_3 + -1);
      bVar26 = in_CX == (uint *)0x0;
      goto code_r0x1010bc8e;
    }
    puVar23 = (uint *)((int)puVar15 + 1);
    bVar14 = in(param_2);
    *(byte *)puVar15 = bVar14;
    param_1 = param_2;
code_r0x1010bca1:
    uStack_10 = SUB21(puVar16,0);
    pbVar2 = (byte *)((int)unaff_BP + 0x6f);
    bVar14 = (byte)((uint)in_CX >> 8);
    *pbVar2 = *pbVar2 & bVar14;
    cVar10 = (char)((uint)puVar12 >> 8);
    puVar18 = (uint *)in_EBX;
    bVar7 = (byte)((uint)param_1 >> 8);
    if (*pbVar2 == 0) {
      *(byte *)puVar23 = (byte)*puVar23 + cVar10;
code_r0x1010bcc5:
      ((byte *)((int)unaff_BP + (int)puVar23))[0x3a] =
           ((byte *)((int)unaff_BP + (int)puVar23))[0x3a] + (char)puVar12;
      cRam10182500 = cRam10182500 + bVar14;
      *(byte *)((int)unaff_BP + (int)puVar23) = *(byte *)((int)unaff_BP + (int)puVar23) ^ bVar7;
      *(byte *)((int)puVar18 + (int)puVar19) =
           *(byte *)((int)puVar18 + (int)puVar19) + (char)puVar12;
      in_DX = param_1;
      puVar18 = (uint *)((int)puVar19 + 1);
      puVar15 = puVar23;
      goto code_r0x1010bcd3;
    }
    unaff_BP = (uint *)(*(int *)(byte *)((int)unaff_BP + 0x73) * 0x6174);
    bVar9 = in(param_1);
    *(byte *)puVar23 = bVar9;
    puVar13 = puVar23 + 1;
    bVar9 = in(param_1);
    *(byte *)((int)puVar23 + 1) = bVar9;
    bVar9 = (byte)puVar12;
    bVar8 = bVar9 - 0x20;
    puVar12 = (uint *)CONCAT11(cVar10,bVar8);
    if (bVar9 < 0x20) {
      pbVar2 = (byte *)((int)puVar18 + (int)puVar19);
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar8;
      puVar19 = (uint *)((int)puVar19 + 1);
      puStack_8 = puVar12;
      if (CARRY1(bVar14,bVar8)) goto code_r0x1010bd6a;
      bVar14 = (byte)param_1 ^ (byte)*puVar18;
      param_1 = (uint *)CONCAT11(bVar7,bVar14);
      *(byte *)(unaff_BP + 0x39) = (byte)unaff_BP[0x39] + bVar8;
      puStack_8 = puVar13;
      if (-1 < (int)&uStack_14 + 1) goto code_r0x1010bd67;
      param_1 = (uint *)CONCAT11(bVar7,bVar14 ^ (byte)*puVar18);
      pbVar2 = (byte *)((int)puVar18 + 0x65);
      bVar26 = CARRY1(*pbVar2,bVar8);
      *pbVar2 = *pbVar2 + bVar8;
      if (*pbVar2 == 0) goto code_r0x1010bd6a;
      if (!bVar26) {
        puVar3 = (uint *)((byte *)((int)puVar18 + (int)puVar13) + 100);
        iVar17 = (bVar8 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
        goto code_r0x1010bd44;
      }
      out((byte)*puVar19,param_1);
      in_DX = (uint *)CONCAT11(uStack_1f,uStack_20);
      goto code_r0x1010bdaf;
    }
    puVar3 = puVar19;
    puVar19 = puVar19 + 1;
    out(*puVar3,param_1);
    puVar12 = (uint *)((uint)puVar12 & 0x2e64);
    puVar3 = puVar13;
    uVar20 = *puVar3;
    bVar8 = (byte)((uint)puVar12 >> 8);
    bVar27 = SCARRY1((byte)*puVar3,bVar8);
    *(byte *)puVar3 = (byte)*puVar3 + bVar8;
    bVar25 = (char)(byte)*puVar3 < '\0';
    bVar26 = (byte)*puVar3 != 0;
    puVar3 = puVar13;
    puVar13 = (uint *)((int)puVar23 + 3);
    bVar9 = in(param_1);
    *(byte *)puVar3 = bVar9;
    if (bVar26 && bVar27 == bVar25) {
      puVar19 = (uint *)(*(int *)(byte *)((int)puVar23 + 0x73) * 0x20);
      goto code_r0x1010bce8;
    }
    puVar3 = puVar13;
    puVar13 = puVar23 + 2;
    bVar9 = in(param_1);
    *(byte *)puVar3 = bVar9;
    if (bVar26 && bVar27 == bVar25) goto code_r0x1010bce8;
    bVar26 = false;
    puVar23 = puVar13;
    if (CARRY1((byte)uVar20,bVar8)) goto code_r0x1010bcc5;
code_r0x1010bd44:
    in_DX = puVar16;
    if (!bVar26) goto code_r0x1010bdb9;
    in_DX = (uint *)((uint)puVar19 ^ *(uint *)((int)unaff_BP + (int)puVar19));
    pbVar2 = (byte *)((int)((int)unaff_BP + (int)puVar13) + 0x61);
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + (byte)puVar12;
    bVar7 = in(param_1);
    *(byte *)puVar13 = bVar7;
    puVar21 = puVar13 + 1;
    bVar7 = in(param_1);
    *(byte *)((int)puVar13 + 1) = bVar7;
    if (!CARRY1(bVar14,(byte)puVar12)) {
      puVar3 = (uint *)((int)unaff_BP + (int)puVar21);
      iVar17 = ((uint)in_DX & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
      bVar26 = (uint *)((int)puVar13 + 3) == (uint *)0x0;
      param_2 = puVar12;
      param_1 = (uint *)CONCAT11((char)((uint)param_1 >> 8),(byte)param_1 ^ (byte)*puVar18);
      puVar13 = (uint *)((int)puVar13 + 3);
      puVar21 = puVar12;
      goto code_r0x1010bd57;
    }
code_r0x1010bdc0:
    uVar20 = in(param_1);
    *puVar21 = uVar20;
    puVar3 = puVar21 + 1;
    *(byte *)puVar3 = (byte)*puVar3 & (byte)((uint)puVar12 >> 8);
    puVar19 = (uint *)((int)puVar21 + 3);
    bVar14 = in(param_1);
    *(byte *)(puVar21 + 1) = bVar14;
    puVar13 = (uint *)((int)in_CX + -1);
    uStack_1e = (byte *)((int)in_DX + 1);
    out((byte)*in_DX,param_1);
code_r0x1010bde5:
    iVar17 = (int)((long)*(int *)(uStack_1e + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_1e,param_1);
    if ((long)iVar17 == (long)*(int *)(uStack_1e + 0x65) * 0x6e49) {
      pbVar24 = uStack_1e + 5;
      out(uStack_1e[4],param_1);
      puVar18 = puVar19;
      puVar19 = puVar30;
    }
    else {
      puVar18 = (uint *)((int)puVar19 + -1);
      in_EBX = (uint *)CONCAT22((int)((ulong)in_EBX >> 0x10),(uint *)((int)(uint *)in_EBX + -1));
      iVar17 = iVar17 + 2;
      pbVar24 = uStack_1e + 3;
      *(byte *)((int)puVar19 + 0x4d) = *(byte *)((int)puVar19 + 0x4d) + (char)puVar13;
    }
    puStack_8 = (uint *)&uStack_6;
    pbVar22 = pbVar24 + -1;
    bVar14 = (char)puVar13 + 1;
    cStack_f = (char)((uint)param_1 >> 8);
    unaff_BP = (uint *)(iVar17 + 3);
    pbVar24[0x30] = pbVar24[0x30] + cStack_f;
    puVar23 = (uint *)in_EBX;
    pbVar2 = (byte *)((int)puVar23 + (int)pbVar22);
    bVar7 = (byte)&puStack_a;
    *pbVar2 = *pbVar2 + bVar7;
    if (*pbVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)((int)puVar23 + (int)pbVar22) = *(byte *)((int)puVar23 + (int)pbVar22) + bVar7;
    if ((CONCAT11((char)((uint)&puStack_a >> 8),bVar7 ^ *(byte *)((int)puVar23 + (int)pbVar22)) ^
        *(uint *)((int)puVar23 + (int)pbVar22)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = puVar18 + 0x3a;
    iVar17 = ((uint)&uStack_12 & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar17) * iVar17;
    *(byte *)puVar23 = (byte)*puVar23 + cStack_f;
    cVar11 = '\0';
    puVar18 = (uint *)((int)puVar18 + 1);
    puVar30 = puVar19;
    puVar19 = (uint *)&uStack_10;
  }
  *(byte *)((int)unaff_BP + 0x61) = *(byte *)((int)unaff_BP + 0x61) + cVar11;
  pbVar2 = (byte *)((int)(uint *)in_EBX + (int)puVar18) + 0x6e;
  bVar7 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar14;
  bVar26 = *pbVar2 == 0;
  if (!CARRY1(bVar7,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_EBX = (uint *)((ulong)in_EBX & 0xffff0000);
  param_1 = puStack_8;
code_r0x1010be97:
  bVar14 = in(param_1);
  *(byte *)puVar19 = bVar14;
  bVar14 = in(param_1);
  *(byte *)((int)puVar19 + 1) = bVar14;
  if (bVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*puVar5,param_4);
  out((byte)puVar5[1],param_4);
  *(byte *)(puVar5 + 0x34) = (byte)puVar5[0x34] & (byte)((uint)param_4 >> 8);
  pbVar2 = (byte *)((int)param_3 + (int)puVar30) + 0x62;
  *pbVar2 = *pbVar2 & param_6._1_1_;
  bVar14 = *pbVar2;
  out(*(byte *)((int)puVar5 + 3),param_4);
  out(puVar5[2],param_4);
  uVar4 = in(param_12);
  *param_7 = uVar4;
  uVar4 = in(param_12);
  param_7[1] = uVar4;
  if (-1 < (char)bVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar2 = param_7 + 2;
  bVar14 = *pbVar2;
  bVar7 = (byte)((uint)param_14 >> 8);
  *pbVar2 = *pbVar2 + bVar7;
  if (CARRY1(bVar14,bVar7)) {
    pcVar1 = (char *)(param_9 +
                     *(int *)(in_GS_OFFSET + CONCAT22((int)((ulong)in_EBX >> 0x10),param_11) + 0x74)
                     * 0x7972);
    *pcVar1 = *pcVar1 + (char)((uint)param_13 >> 8);
    pbVar2 = param_7 + 2;
    *pbVar2 = *pbVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


