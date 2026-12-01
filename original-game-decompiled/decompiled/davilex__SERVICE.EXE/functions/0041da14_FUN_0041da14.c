
/* ==== FUN_0041da14 @ 0041da14 ==== 
 * signature: undefined FUN_0041da14(void)
 * body: 0041da14-0041dba8
 */

void FUN_0041da14(void)

{
  BITMAPINFOHEADER *pBVar1;
  BYTE *lpbANDbits;
  int iVar2;
  undefined4 *puVar3;
  HICON pHVar4;
  undefined2 extraout_var;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  int iVar8;
  BYTE *lpbXORbits;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uStack_c;
  code *pcStack_8;
  
  iVar7 = -1;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  iVar6 = *(int *)(unaff_EBP + -0xc);
  iVar8 = iVar7;
  if (-1 < iVar6 + -1) {
    iVar2 = 0;
    do {
      uVar5 = (uint)*(ushort *)(*(int *)(unaff_EBP + -0x10) + 2 + iVar2 * 0x10);
      iVar8 = iVar2;
      if (uVar5 == *(ushort *)(unaff_EBP + -0x1a)) break;
      if (iVar7 == -1) {
        if (uVar5 <= *(ushort *)(unaff_EBP + -0x1a)) {
          *(uint *)(unaff_EBP + -0x20) =
               (uint)*(ushort *)(*(int *)(unaff_EBP + -0x10) + 2 + iVar2 * 0x10);
          iVar7 = iVar2;
        }
      }
      else if (*(int *)(unaff_EBP + -0x20) < (int)uVar5) {
        iVar7 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + -1;
      iVar8 = iVar7;
    } while (iVar6 != 0);
  }
  if (iVar8 == -1) {
    iVar8 = 0;
  }
  *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x10) + iVar8 * 0x10;
  puVar3 = FUN_00408de8(*(uint *)(*(int *)(unaff_EBP + -0x44) + 8));
  *(undefined4 **)(unaff_EBP + -0x30) = puVar3;
  pcStack_8 = thunk_FUN_004038d4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  (**(code **)(**(int **)(unaff_EBP + -4) + 0xc))
            (*(int **)(unaff_EBP + -4),
             *(int *)(*(int *)(unaff_EBP + -0x44) + 0xc) -
             (*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + 8)),CONCAT22(extraout_var,1));
  pBVar1 = *(BITMAPINFOHEADER **)(unaff_EBP + -0x30);
  (**(code **)(**(int **)(unaff_EBP + -4) + 4))
            (*(int **)(unaff_EBP + -4),pBVar1,*(undefined4 *)(*(int *)(unaff_EBP + -0x44) + 8));
  FUN_0041d76c(pBVar1,(undefined4 *)(unaff_EBP + -0x38),unaff_EBP + -0x3c);
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x3c),0x18,(LPVOID)(unaff_EBP + -0x74));
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x38),0x18,(LPVOID)(unaff_EBP + -0x5c));
  iVar6 = *(int *)(unaff_EBP + -0x68) * *(int *)(unaff_EBP + -0x6c) *
          (uint)*(ushort *)(unaff_EBP + -100);
  *(uint *)(unaff_EBP + -0x40) =
       *(int *)(unaff_EBP + -0x50) * *(int *)(unaff_EBP + -0x54) *
       (uint)*(ushort *)(unaff_EBP + -0x4c);
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x40) + iVar6;
  puVar3 = FUN_00408de8(*(uint *)(unaff_EBP + -0x18));
  *(undefined4 **)(unaff_EBP + -0x34) = puVar3;
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe8;
  lpbANDbits = *(BYTE **)(unaff_EBP + -0x34);
  lpbXORbits = (BYTE *)(*(int *)(unaff_EBP + -0x34) + iVar6);
  GetBitmapBits(*(HBITMAP *)(unaff_EBP + -0x3c),iVar6,lpbANDbits);
  GetBitmapBits(*(HBITMAP *)(unaff_EBP + -0x38),*(LONG *)(unaff_EBP + -0x40),lpbXORbits);
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x38));
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x3c));
  pHVar4 = CreateIcon(*(HINSTANCE *)PTR_DAT_0050a7f0,*(int *)(unaff_EBP + -0x28),
                      *(int *)(unaff_EBP + -0x24),*(BYTE *)(unaff_EBP + -0x4c),
                      *(BYTE *)(unaff_EBP + -0x4a),lpbANDbits,lpbXORbits);
  **(undefined4 **)(unaff_EBP + -8) = pHVar4;
  if (**(int **)(unaff_EBP + -8) == 0) {
    FUN_0041cedc();
  }
  *in_FS_OFFSET = uVar9;
  FUN_0040281c(*(int *)(unaff_EBP + -0x34));
  return;
}


