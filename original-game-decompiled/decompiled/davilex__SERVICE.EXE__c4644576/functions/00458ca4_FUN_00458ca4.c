
/* ==== FUN_00458ca4 @ 00458ca4 ==== 
 * signature: undefined __register FUN_00458ca4(int param_1, byte * param_2, int param_3)
 * body: 00458ca4-00458f55
 */

void FUN_00458ca4(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  BOOL BVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  byte *local_14;
  undefined4 uStack_10;
  int local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = (byte *)0x0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_10 = 0x1000000;
  local_c = param_3;
  local_8 = param_1;
  uVar3 = FUN_00456c4c(*(undefined **)(param_1 + 0x208),param_3);
  if ((byte)((char)uVar3 - 1U) < 2) {
    uVar3 = FUN_00456e1c(CONCAT31((int3)((uint)*(int *)(local_8 + 0x208) >> 8),
                                  *(undefined1 *)(*(int *)(local_8 + 0x208) + -1 + local_c)));
    *param_2 = (byte)uVar3;
    goto LAB_00458f3b;
  }
  uVar4 = FUN_00456da0(*(undefined **)(local_8 + 0x208),local_c);
  uStack_10._0_3_ = CONCAT12((char)uVar4,(undefined2)uStack_10);
  bVar1 = *(byte *)(*(int *)(local_8 + 0x208) + -1 + local_c);
  if (bVar1 < 0x44) {
    if (bVar1 == 0x43) {
LAB_00458dbf:
      if ((((byte)PTR_DAT_005246f8[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) == 0) ||
         (cVar2 = FUN_00458bc4(), cVar2 == '\0')) {
        BVar6 = IsCharAlphaA(*param_2);
        if (BVar6 != 0) {
          FUN_00403f70((int *)&local_14,0x458f70);
          pbVar5 = (byte *)FUN_00404344((int *)&local_14);
          *pbVar5 = *param_2;
          if ((uStack_10 & 0x20000) == 0) {
            if ((uStack_10 & 0x40000) != 0) {
              FUN_004093a0(local_14,&local_1c);
              FUN_00403f70((int *)&local_14,local_1c);
            }
          }
          else {
            FUN_0040936c(local_14,&local_18);
            FUN_00403f70((int *)&local_14,local_18);
          }
          *param_2 = *local_14;
        }
      }
      else {
        uStack_10 = uStack_10 & 0xffffff;
      }
      goto LAB_00458f3b;
    }
    if (bVar1 == 0x23) {
      if ((((*param_2 < 0x30) || (0x39 < *param_2)) && (*param_2 != 0x20)) &&
         ((*param_2 != 0x2b && (*param_2 != 0x2d)))) {
        uStack_10 = (uint)(uint3)uStack_10;
      }
      goto LAB_00458f3b;
    }
    if ((bVar1 == 0x30) || (bVar1 == 0x39)) {
      if ((*param_2 < 0x30) || (0x39 < *param_2)) {
        uStack_10 = (uint)(uint3)uStack_10;
      }
      goto LAB_00458f3b;
    }
    if (bVar1 != 0x41) goto LAB_00458f3b;
  }
  else if ((bVar1 != 0x4c) && (bVar1 != 0x61)) {
    if (bVar1 == 99) goto LAB_00458dbf;
    if (bVar1 != 0x6c) goto LAB_00458f3b;
  }
  if (((byte)PTR_DAT_005246f8[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) == 0) {
    FUN_00403f70((int *)&local_14,0x458f70);
    pbVar5 = (byte *)FUN_00404344((int *)&local_14);
    *pbVar5 = *param_2;
    uVar3 = FUN_00458ba8(*param_2);
    if ((char)uVar3 == '\0') {
      BVar6 = IsCharAlphaA(*param_2);
      if (BVar6 == 0) {
        uStack_10 = uStack_10 & 0xffffff;
        if (((*(char *)(*(int *)(local_8 + 0x208) + -1 + local_c) == 'A') ||
            (*(char *)(*(int *)(local_8 + 0x208) + -1 + local_c) == 'a')) &&
           (BVar6 = IsCharAlphaNumericA(*param_2), BVar6 != 0)) {
          uStack_10 = CONCAT13(1,(uint3)uStack_10);
        }
      }
      else if ((uStack_10 & 0x20000) == 0) {
        if ((uStack_10 & 0x40000) != 0) {
          FUN_004093a0(local_14,&local_24);
          FUN_00403f70((int *)&local_14,local_24);
        }
      }
      else {
        FUN_0040936c(local_14,&local_20);
        FUN_00403f70((int *)&local_14,local_20);
      }
      *param_2 = *local_14;
    }
    else {
      *param_2 = *local_14;
    }
  }
  else {
    cVar2 = FUN_00458bc4();
    if (cVar2 != '\0') {
      uStack_10 = uStack_10 & 0xffffff;
    }
  }
LAB_00458f3b:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00458f5d;
  pcStack_30 = (code *)0x458f55;
  FUN_00403efc(&local_24,5);
  return;
}


