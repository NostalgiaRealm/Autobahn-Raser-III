
/* ==== FUN_0040c458 @ 0040c458 ==== 
 * signature: undefined FUN_0040c458(void)
 * body: 0040c458-0040c45b
 */

void FUN_0040c458(uint *param_1,int *param_2)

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
  byte *pbStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403e30(param_2);
  ppbVar7 = &pbStack_8;
  LVar3 = GetThreadLocale();
  FUN_0040c174(LVar3,0x1009,0x40c62c,(int *)ppbVar7);
  iVar4 = FUN_0040936c(pbStack_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_004040ac((int)param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if (((byte)(&DAT_00507164)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_00409cb8((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar4 == 0) {
          FUN_004040b4(param_2,(undefined4 *)&DAT_0040c63c);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_00409cb8((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar4 == 0) {
            FUN_004040b4(param_2,(undefined4 *)&DAT_0040c650);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_00409cb8((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar4 == 0) {
              FUN_004040b4(param_2,(undefined4 *)&DAT_0040c664);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_004040b4(param_2,(undefined4 *)&DAT_0040c670);
              }
              else {
                FUN_00403fd4((int *)&pbStack_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(char *)((int)param_1 + iVar6 + -1)));
                FUN_004040b4(param_2,(undefined4 *)pbStack_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004042b0((int)param_1,iVar6,2,(int *)&pbStack_8);
        FUN_004040b4(param_2,(undefined4 *)pbStack_8);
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
      for (; iVar4 = FUN_004040ac((int)param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_00403fd4((int *)&pbStack_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(char *)((int)param_1 + iVar6 + -1)
                               ));
          FUN_004040b4(param_2,(undefined4 *)pbStack_8);
        }
      }
    }
    else {
      FUN_00403ec8(param_2,(int)param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c61c;
  pcStack_1c = (code *)0x40c614;
  FUN_00403e30((int *)&pbStack_8);
  return;
}


