
/* ==== TMenuItem.vmt_030 @ 0044014c ==== 
 * signature: undefined TMenuItem.vmt_030(void)
 * body: 0044014c-00440325;00440338-00440460;00440468-004406c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_030(int *param_1,int *param_2,LONG *param_3,byte param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  HBITMAP pHVar7;
  HDC hdc;
  uint uVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar10;
  uint uVar11;
  RECT *pRVar12;
  LONG *pLVar13;
  uint *in_FS_OFFSET;
  bool bVar14;
  byte bVar15;
  uint in_stack_ffffff7c;
  UINT edge;
  UINT grfFlags;
  uint uStack_60;
  undefined *puStack_5c;
  undefined1 *puStack_58;
  int iStack_48;
  LONG LStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  RECT RStack_34;
  RECT RStack_24;
  int *piStack_14;
  byte bStack_f;
  byte bStack_e;
  char cStack_d;
  int *piStack_c;
  int *piStack_8;
  
  bVar15 = 0;
  puStack_58 = &stack0xfffffffc;
  iStack_48 = 0;
  pRVar12 = &RStack_24;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    pRVar12->left = *param_3;
    param_3 = param_3 + 1;
    pRVar12 = (RECT *)&pRVar12->top;
  }
  puStack_5c = &UNK_004406c5;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_60;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar9 = thunk_FUN_004410dc((int)param_1);
  uVar4 = extraout_ECX;
  uVar6 = extraout_EDX;
  if (iVar9 != 0) {
    uVar2 = FUN_004416d0(iVar9);
    uVar4 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
    if (((char)uVar2 != '\0') && (*(short *)((int)piStack_8 + 0x7e) != 0)) {
      (*(code *)piStack_8[0x1f])(piStack_8[0x20],piStack_8,piStack_c);
      goto LAB_004406af;
    }
  }
  piVar3 = (int *)FUN_004033fc(piStack_8,uVar6,uVar4);
  uVar4 = FUN_00403398(piVar3,(int)FUN_0043ec4c);
  cStack_d = (char)uVar4;
  piVar3 = *(int **)(iVar9 + 0x3c);
  if (param_4 == 0) {
    FUN_0041c548(piStack_c,&RStack_24);
  }
  if (iVar9 == 0) {
    uVar4 = FUN_00403398((int *)0x0,(int)&PTR_TPersistent_vmt_000_0043ee18);
    if ((char)uVar4 == '\0') {
      bStack_e = 0;
    }
    else {
      bStack_e = bRam00000050;
    }
  }
  else {
    bStack_e = 0;
  }
  RStack_34.left = RStack_24.left + 1;
  RStack_34.top = RStack_24.top + 1;
  bVar14 = RStack_34.top == 0;
  FUN_004041bc((uint *)piStack_8[9],(uint *)&UNK_004406e0);
  if (bVar14) {
    FUN_0041c548(piStack_c,&RStack_24);
    RStack_34.left = 0;
    RStack_34.right = -4;
    bStack_f = 0;
  }
  else {
    uVar4 = extraout_ECX_01;
    if (piVar3 == (int *)0x0) {
LAB_00440289:
      bVar14 = false;
    }
    else {
      iVar9 = piStack_8[0xd];
      if (iVar9 < 0) {
LAB_0044026b:
        if ((char)piStack_8[0xb] == '\0') goto LAB_00440289;
        if ((int *)piStack_8[0x10] != (int *)0x0) {
          cVar1 = (**(code **)(*(int *)piStack_8[0x10] + 0x1c))();
          uVar4 = extraout_ECX_03;
          if (cVar1 == '\0') goto LAB_00440289;
        }
      }
      else {
        iVar5 = FUN_0043d29c(piVar3);
        uVar4 = extraout_ECX_02;
        if (iVar5 <= iVar9) goto LAB_0044026b;
      }
      bVar14 = true;
    }
    if (bVar14) {
LAB_004402b2:
      bStack_f = 1;
      if (bVar14) {
        RStack_34.right = piVar3[10] + RStack_34.left;
        RStack_34.bottom = piVar3[9] + RStack_34.top;
      }
      else {
        RStack_34.right = RStack_34.left + 0x10;
        RStack_34.bottom = RStack_34.top + 0x10;
      }
      if ((char)piStack_8[0xb] != '\0') {
        RStack_34.right = RStack_34.right + 1;
        RStack_34.bottom = RStack_34.bottom + 1;
        uVar4 = TBrush_get_Color(piStack_c[5]);
        if (param_4 == 0) {
          uVar4 = TBrush_get_Color(piStack_c[5]);
          uVar6 = FUN_00422f50(0x8000000f,0x80000014);
          FUN_0041be70((int *)piStack_c[5],uVar6);
          FUN_0041c548(piStack_c,&RStack_34);
        }
        else {
          TBrush_set_Color((int *)piStack_c[5],0x8000000f);
          FUN_0041c548(piStack_c,&RStack_34);
        }
        TBrush_set_Color((int *)piStack_c[5],uVar4);
        RStack_34.left = RStack_34.left + 1;
        RStack_34.top = RStack_34.top + 1;
        uVar4 = extraout_ECX_05;
      }
      if (bVar14) {
        iVar9 = piStack_8[0xd];
        if (iVar9 < 0) {
LAB_004403a8:
          piStack_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',uVar4);
          uVar11 = *in_FS_OFFSET;
          *in_FS_OFFSET = (uint)&stack0xffffff94;
          (**(code **)(*piStack_14 + 0x3c))(piStack_14,1);
          pHVar7 = LoadBitmapA((HINSTANCE)0x0,(LPCSTR)0x7ff8);
          FUN_00421e64(piStack_14,pHVar7);
          iVar9 = ((int *)piStack_c[3])[5];
          TFont_set_Color((int *)piStack_c[3],-0x7fffffee,extraout_ECX_07);
          piVar3 = piStack_14;
          iVar5 = (**(code **)(*piStack_14 + 0x20))();
          uVar8 = (RStack_34.bottom - RStack_34.top) - iVar5;
          iVar5 = (int)uVar8 >> 1;
          if (iVar5 < 0) {
            iVar5 = iVar5 + (uint)((uVar8 & 1) != 0);
          }
          iVar10 = iVar5 + RStack_34.top + 1;
          iVar5 = (**(code **)(*piStack_14 + 0x2c))();
          uVar8 = (RStack_34.right - RStack_34.left) - iVar5;
          iVar5 = (int)uVar8 >> 1;
          if (iVar5 < 0) {
            iVar5 = iVar5 + (uint)((uVar8 & 1) != 0);
          }
          FUN_0041c454(piStack_c,iVar5 + RStack_34.left + 1,iVar10,piVar3);
          TFont_set_Color((int *)piStack_c[3],iVar9,extraout_ECX_08);
          *in_FS_OFFSET = uVar11;
          FUN_00403220(piStack_14);
          return;
        }
        iVar5 = FUN_0043d29c(piVar3);
        uVar4 = extraout_ECX_06;
        if (iVar5 <= iVar9) goto LAB_004403a8;
        FUN_0043d7b0(piVar3,piStack_c,RStack_34.left,*(undefined1 *)((int)piStack_8 + 0x2d),
                     piStack_8[0xd],RStack_34.top);
      }
      else {
        pRVar12 = &RStack_34;
        pLVar13 = &LStack_44;
        for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pLVar13 = pRVar12->left;
          pRVar12 = (RECT *)((int)pRVar12 + ((uint)bVar15 * -2 + 1) * 4);
          pLVar13 = pLVar13 + (uint)bVar15 * -2 + 1;
        }
        iVar9 = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
        if (iVar9 < RStack_34.right - RStack_34.left) {
          iVar9 = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
          uVar11 = (RStack_34.right - RStack_34.left) - iVar9;
          iVar9 = (int)uVar11 >> 1;
          if (iVar9 < 0) {
            iVar9 = iVar9 + (uint)((uVar11 & 1) != 0);
          }
          RStack_34.left = iVar9 + RStack_34.left + 1;
          RStack_34.right = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
          RStack_34.right = RStack_34.right + RStack_34.left;
        }
        iVar9 = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
        if (iVar9 < RStack_34.bottom - RStack_34.top) {
          iVar9 = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
          uVar11 = (RStack_34.bottom - RStack_34.top) - iVar9;
          iVar9 = (int)uVar11 >> 1;
          if (iVar9 < 0) {
            iVar9 = iVar9 + (uint)((uVar11 & 1) != 0);
          }
          RStack_34.top = iVar9 + RStack_34.top + 1;
          RStack_34.bottom = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
          RStack_34.bottom = RStack_34.bottom + RStack_34.top;
        }
        FUN_0041c7ac(piStack_c,&RStack_34,(int *)piStack_8[0x10]);
        pLVar13 = &LStack_44;
        pRVar12 = &RStack_34;
        for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
          pRVar12->left = *pLVar13;
          pLVar13 = pLVar13 + (uint)bVar15 * -2 + 1;
          pRVar12 = (RECT *)((int)pRVar12 + ((uint)bVar15 * -2 + 1) * 4);
        }
      }
      if ((char)piStack_8[0xb] != '\0') {
        RStack_34.right = RStack_34.right + -1;
        RStack_34.bottom = RStack_34.bottom + -1;
      }
    }
    else {
      if ((int *)piStack_8[0x10] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)piStack_8[0x10] + 0x1c))();
        uVar4 = extraout_ECX_04;
        if (cVar1 == '\0') goto LAB_004402b2;
      }
      if ((piVar3 == (int *)0x0) || (cStack_d != '\0')) {
        RStack_34.right = RStack_34.left;
        RStack_34.bottom = RStack_34.top;
      }
      else {
        RStack_34.right = piVar3[10] + RStack_34.left;
        RStack_34.bottom = piVar3[9] + RStack_34.top;
      }
      bStack_f = 0;
    }
  }
  RStack_34.left = RStack_34.left + -1;
  RStack_34.top = RStack_34.top + -1;
  RStack_34.right = RStack_34.right + 2;
  RStack_34.bottom = RStack_34.bottom + 2;
  if (((char)piStack_8[0xb] != '\0') || ((param_4 & bStack_f) != 0)) {
    grfFlags = 0xf;
    edge = *(UINT *)((uint)*(byte *)(piStack_8 + 0xb) * 4 + 0x507954);
    pRVar12 = &RStack_34;
    hdc = (HDC)FUN_0041ca84(piStack_c);
    DrawEdge(hdc,pRVar12,edge,grfFlags);
  }
  if (param_4 != 0) {
    if (bStack_f != 0) {
      RStack_24.left = RStack_34.right + 1;
    }
    TBrush_set_Color((int *)piStack_c[5],0x8000000d);
    FUN_0041c548(piStack_c,&RStack_24);
  }
  if ((param_4 == 0) || (bStack_f == 0)) {
    RStack_24.left = RStack_34.right + 1;
  }
  RStack_24.left = RStack_24.left + 2;
  RStack_24.right = RStack_24.right + -1;
  uVar11 = (uint)(*(ushort *)((uint)bStack_e * 2 + 0x50794c) | 0x60);
  pRVar12 = &RStack_24;
  pLVar13 = &LStack_44;
  for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pLVar13 = pRVar12->left;
    pRVar12 = (RECT *)((int)pRVar12 + ((uint)bVar15 * -2 + 1) * 4);
    pLVar13 = pLVar13 + (uint)bVar15 * -2 + 1;
  }
  FUN_0043ff38((int)piStack_8,piStack_c,piStack_8[9],uVar11 | 0x500,param_4,&RStack_24);
  uVar8 = (iStack_38 - iStack_40) - (RStack_24.bottom - RStack_24.top);
  iVar9 = (int)uVar8 >> 1;
  if (iVar9 < 0) {
    iVar9 = iVar9 + (uint)((uVar8 & 1) != 0);
  }
  OffsetRect(&RStack_24,0,iVar9);
  FUN_0043ff38((int)piStack_8,piStack_c,piStack_8[9],uVar11,param_4,&RStack_24);
  if ((*(ushort *)(piStack_8 + 0x15) != 0) && (cStack_d == '\0')) {
    RStack_24.left = RStack_24.right;
    RStack_24.right = iStack_3c + -10;
    pRVar12 = &RStack_24;
    in_stack_ffffff7c = 2;
    FUN_0043f0fc(*(ushort *)(piStack_8 + 0x15),&iStack_48);
    FUN_0043ff38((int)piStack_8,piStack_c,iStack_48,in_stack_ffffff7c,param_4,pRVar12);
  }
LAB_004406af:
  *in_FS_OFFSET = in_stack_ffffff7c;
  FUN_00403e30(&iStack_48);
  return;
}


