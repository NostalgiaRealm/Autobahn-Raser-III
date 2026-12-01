
/* ==== FUN_00407144 @ 00407144 ==== 
 * signature: undefined __register FUN_00407144(undefined4 * param_1, int * param_2)
 * body: 00407144-00407305
 */

void FUN_00407144(undefined4 *param_1,int *param_2)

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
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  byte *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402cf8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar6 = 1;
  FUN_004032d4(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_00406e0c(LVar3,0x1009,(undefined4 *)&DAT_0040731c,(int *)ppbVar7);
  iVar4 = FUN_0040652c(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_00403530((int)param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if (((byte)(&DAT_0040d0e0)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar4 == 0) {
          FUN_00403538(param_2,(undefined4 *)&DAT_0040732c);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar4 == 0) {
            FUN_00403538(param_2,(undefined4 *)&DAT_00407340);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_00406798((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar4 == 0) {
              FUN_00403538(param_2,(undefined4 *)&DAT_00407354);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_00403538(param_2,(undefined4 *)FUN_00407360);
              }
              else {
                FUN_0040347c((int *)&local_14,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)((int)param_1 + iVar6 + -1)));
                FUN_00403538(param_2,local_14);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_004036b4((int)param_1,iVar6,2,(int *)&local_10);
        FUN_00403538(param_2,local_10);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_0040e5b0 == 4) || ((ushort)(DAT_0040e5b0 - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_00403530((int)param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_0040347c((int *)&local_c,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)((int)param_1 + iVar6 + -1)));
          FUN_00403538(param_2,local_c);
        }
      }
    }
    else {
      FUN_00403328(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040730d;
  pcStack_28 = (code *)0x407305;
  FUN_004032f8((int *)&local_14,4);
  return;
}


