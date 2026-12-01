
/* ==== FUN_0040c45c @ 0040c45c ==== 
 * signature: undefined __register FUN_0040c45c(int param_1, int * param_2)
 * body: 0040c45c-0040c614
 */

void FUN_0040c45c(int param_1,int *param_2)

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
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403e30(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_0040c174(LVar3,0x1009,0x40c62c,(int *)ppbVar7);
  iVar4 = FUN_0040936c(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_004040ac(param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)(param_1 + -1 + iVar6);
      if (((byte)(&DAT_00507164)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_00409cb8((char *)(param_1 + -1 + iVar6),"gg",2);
        if (iVar4 == 0) {
          FUN_004040b4(param_2,(undefined4 *)&DAT_0040c63c);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_00409cb8((char *)(param_1 + -1 + iVar6),"yyyy",4);
          if (iVar4 == 0) {
            FUN_004040b4(param_2,(undefined4 *)&DAT_0040c650);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_00409cb8((char *)(param_1 + -1 + iVar6),"yy",2);
            if (iVar4 == 0) {
              FUN_004040b4(param_2,(undefined4 *)&DAT_0040c664);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)(param_1 + -1 + iVar6);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_004040b4(param_2,(undefined4 *)&DAT_0040c670);
              }
              else {
                FUN_00403fd4((int *)&local_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + -1 + iVar6)));
                FUN_004040b4(param_2,(undefined4 *)local_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004042b0(param_1,iVar6,2,(int *)&local_8);
        FUN_004040b4(param_2,(undefined4 *)local_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_0050b5b8 == 4) || ((ushort)(DAT_0050b5b8 - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_004040ac(param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)(param_1 + -1 + iVar6);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_00403fd4((int *)&local_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(param_1 + -1 + iVar6)));
          FUN_004040b4(param_2,(undefined4 *)local_8);
        }
      }
    }
    else {
      FUN_00403ec8(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c61c;
  pcStack_1c = (code *)0x40c614;
  FUN_00403e30((int *)&local_8);
  return;
}


