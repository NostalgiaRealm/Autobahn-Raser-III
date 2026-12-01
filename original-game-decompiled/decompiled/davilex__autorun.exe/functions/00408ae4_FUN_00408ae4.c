
/* ==== FUN_00408ae4 @ 00408ae4 ==== 
 * signature: undefined __register FUN_00408ae4(int param_1, int * param_2)
 * body: 00408ae4-00408c9c
 */

void FUN_00408ae4(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  LCID LVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar7;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403358(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_004087fc(LVar3,0x1009,0x408cb4,(int *)ppbVar7);
  iVar4 = FUN_004064f0(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_004035b0(param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)(param_1 + -1 + iVar6);
      if (((byte)(&DAT_004100fc)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"gg",2);
        if (iVar4 == 0) {
          FUN_004035b8(param_2,(undefined4 *)&DAT_00408cc4);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"yyyy",4);
          if (iVar4 == 0) {
            FUN_004035b8(param_2,(undefined4 *)&DAT_00408cd8);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_004067d4((char *)(param_1 + -1 + iVar6),"yy",2);
            if (iVar4 == 0) {
              FUN_004035b8(param_2,(undefined4 *)&DAT_00408cec);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)(param_1 + -1 + iVar6);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_004035b8(param_2,(undefined4 *)&DAT_00408cf8);
              }
              else {
                FUN_004034fc((int *)&local_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + -1 + iVar6)));
                FUN_004035b8(param_2,(undefined4 *)local_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004037b4(param_1,iVar6,2,(int *)&local_8);
        FUN_004035b8(param_2,(undefined4 *)local_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_004115ac == 4) || ((ushort)(DAT_004115ac - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_004035b0(param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)(param_1 + -1 + iVar6);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_004034fc((int *)&local_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(param_1 + -1 + iVar6)));
          FUN_004035b8(param_2,(undefined4 *)local_8);
        }
      }
    }
    else {
      FUN_004033f0(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00408ca4;
  pcStack_1c = (code *)0x408c9c;
  FUN_00403358((int *)&local_8);
  return;
}


