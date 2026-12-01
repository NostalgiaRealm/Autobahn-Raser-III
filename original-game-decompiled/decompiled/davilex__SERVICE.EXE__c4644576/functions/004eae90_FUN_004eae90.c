
/* ==== FUN_004eae90 @ 004eae90 ==== 
 * signature: undefined __register FUN_004eae90(int param_1)
 * body: 004eae90-004eb1eb
 */

void FUN_004eae90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  byte abStack_3a [6];
  undefined4 uStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  iVar3 = 0xc;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x4eaec3;
  local_8 = param_1;
  FUN_004148ec(*(int **)(param_1 + 0x88),0);
  if (*(short *)(local_8 + 0x2a) != 0) {
    pcStack_28 = (code *)0x4eaed9;
    (**(code **)(local_8 + 0x28))(*(undefined4 *)(local_8 + 0x2c),local_8);
  }
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_34 = 0x4eaeef;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_004eae58(local_8);
  while( true ) {
    uStack_34 = 0x4eb14c;
    iVar3 = FUN_004148dc(*(int **)(local_8 + 0x88));
    uStack_34 = 0x4eb15c;
    iVar2 = FUN_004148f8(*(int **)(local_8 + 0x88));
    if (iVar2 <= iVar3) break;
    uStack_34 = 0x4eaf0a;
    iVar3 = (**(code **)(**(int **)(local_8 + 0x88) + 4))
                      (*(int **)(local_8 + 0x88),abStack_3a + 1,0x2d);
    uStack_34 = 0x4eaf14;
    FUN_00403ed8(&local_c);
    if (*(char *)(local_8 + 0x90) == '\x01') {
      uStack_34 = 0x4eaf3a;
      FUN_00404080((int *)&local_40,(uint)*(byte *)(local_8 + 0x48 + (uint)((byte)iVar3 & 0x3f)));
      uStack_34 = 0x4eaf45;
      FUN_0040417c(&local_c,local_40);
    }
    for (iVar2 = 1; iVar2 <= iVar3 + -2; iVar2 = iVar2 + 3) {
      uStack_34 = 0x4eaf6e;
      FUN_00404080((int *)&local_44,(uint)*(byte *)(local_8 + 0x48 + (uint)(abStack_3a[iVar2] >> 2))
                  );
      uStack_34 = 0x4eaf79;
      FUN_0040417c(&local_c,local_44);
      uStack_34 = 0x4eafa1;
      FUN_00404080((int *)&local_48,
                   (uint)*(byte *)(local_8 + 0x48 +
                                  ((byte)(abStack_3a[iVar2] << 4 | abStack_3a[iVar2 + 1] >> 4) &
                                  0x3f)));
      uStack_34 = 0x4eafac;
      FUN_0040417c(&local_c,local_48);
      uStack_34 = 0x4eafd4;
      FUN_00404080((int *)&local_4c,
                   (uint)*(byte *)(local_8 + 0x48 +
                                  ((byte)(abStack_3a[iVar2 + 1] << 2 | abStack_3a[iVar2 + 2] >> 6) &
                                  0x3f)));
      uStack_34 = 0x4eafdf;
      FUN_0040417c(&local_c,local_4c);
      uStack_34 = 0x4eaffc;
      FUN_00404080((int *)&local_50,(uint)*(byte *)(local_8 + 0x48 + (abStack_3a[iVar2 + 2] & 0x3f))
                  );
      uStack_34 = 0x4eb007;
      FUN_0040417c(&local_c,local_50);
    }
    if (iVar2 <= iVar3) {
      uStack_34 = 0x4eb03e;
      FUN_00404080((int *)&local_54,(uint)*(byte *)(local_8 + 0x48 + (uint)(abStack_3a[iVar2] >> 2))
                  );
      uStack_34 = 0x4eb049;
      FUN_0040417c(&local_c,local_54);
      if (iVar2 == iVar3) {
        uStack_34 = 0x4eb06d;
        FUN_00404080((int *)&local_58,
                     (uint)*(byte *)(local_8 + 0x48 + (uint)(byte)((abStack_3a[iVar2] & 3) << 4)));
        uStack_34 = 0x4eb078;
        FUN_0040417c(&local_c,local_58);
        if (*(char *)(local_8 + 0x90) == '\0') {
          uStack_34 = 0x4eb091;
          FUN_0040417c(&local_c,(undefined4 *)&DAT_004eb22c);
        }
      }
      else {
        uStack_34 = 0x4eb0c0;
        FUN_00404080((int *)&local_5c,
                     (uint)*(byte *)(local_8 + 0x48 +
                                    (uint)(byte)((abStack_3a[iVar2] & 0xf3) << 4 |
                                                abStack_3a[iVar2 + 1] >> 4)));
        uStack_34 = 0x4eb0cb;
        FUN_0040417c(&local_c,local_5c);
        uStack_34 = 0x4eb0eb;
        FUN_00404080((int *)&local_60,
                     (uint)*(byte *)(local_8 + 0x48 +
                                    (uint)(byte)((abStack_3a[iVar2 + 1] & 0xf) << 2)));
        uStack_34 = 0x4eb0f6;
        FUN_0040417c(&local_c,local_60);
      }
      if (*(char *)(local_8 + 0x90) == '\0') {
        uStack_34 = 0x4eb10f;
        FUN_0040417c(&local_c,(undefined4 *)&DAT_004eb22c);
      }
    }
    uStack_34 = 0x4eb11c;
    FUN_0040417c(&local_c,(undefined4 *)FUN_004eb238);
    uStack_34 = 0x4eb124;
    uStack_34 = FUN_00404174(local_c);
    abStack_3a[2] = 0x2d;
    abStack_3a[3] = 0xb1;
    abStack_3a[4] = 0x4e;
    abStack_3a[5] = 0;
    iVar3 = FUN_00404344(&local_c);
    uVar1 = uStack_34;
    uStack_34 = 0x4eb13e;
    (**(code **)(**(int **)(local_8 + 0x8c) + 8))(*(int **)(local_8 + 0x8c),iVar3,uVar1);
  }
  uStack_34 = 0x4eb16c;
  FUN_00403ed8(&local_c);
  if (*(char *)(local_8 + 0x90) == '\x01') {
    uStack_34 = 0x4eb186;
    FUN_00404080((int *)&local_64,
                 CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)(local_8 + 0x48)));
    uStack_34 = 0x4eb196;
    FUN_004041c0(&local_c,local_64,(undefined4 *)FUN_004eb238);
  }
  uStack_34 = 0x4eb19e;
  uStack_34 = FUN_00404174(local_c);
  abStack_3a[2] = 0xa7;
  abStack_3a[3] = 0xb1;
  abStack_3a[4] = 0x4e;
  abStack_3a[5] = 0;
  iVar3 = FUN_00404344(&local_c);
  uVar1 = uStack_34;
  uStack_34 = 0x4eb1b8;
  (**(code **)(**(int **)(local_8 + 0x8c) + 8))(*(int **)(local_8 + 0x8c),iVar3,uVar1);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004eb1f3;
  pcStack_2c = (code *)0x4eb1d5;
  FUN_004148ec(*(int **)(local_8 + 0x8c),0);
  if (*(short *)(local_8 + 0x32) != 0) {
    pcStack_2c = (code *)0x4eb1eb;
    (**(code **)(local_8 + 0x30))(*(undefined4 *)(local_8 + 0x34),local_8);
  }
  return;
}


