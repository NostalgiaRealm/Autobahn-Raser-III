
/* ==== FUN_004f2be8 @ 004f2be8 ==== 
 * signature: uint __register FUN_004f2be8(int param_1, byte * param_2, int param_3, byte param_4)
 * body: 004f2be8-004f2d81
 */

uint FUN_004f2be8(int param_1,byte *param_2,int param_3,byte param_4)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_c;
  
  *(undefined1 *)(*(int *)(param_1 + 0x20d8) + (uint)*(ushort *)(param_1 + 0x20c8)) =
       *(undefined1 *)(param_1 + 0x20ca);
  if (*(char *)(param_1 + 0x2a) == '\x02') {
    FUN_004f3cf4(param_1);
  }
  FUN_004f1890(param_1,(int *)(param_1 + 0x209c));
  FUN_004f1890(param_1,(int *)(param_1 + 0x20b0));
  sVar1 = FUN_004f1814(param_1);
  uVar2 = *(int *)(param_1 + 0x206c) + 10U >> 3;
  uVar3 = *(int *)(param_1 + 0x2070) + 10U >> 3;
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  if (((int)uVar2 < param_3 + 4) || (param_2 == (byte *)0x0)) {
    if (uVar2 == uVar3) {
      FUN_004f275c(param_1,param_4 + 2,3);
      FUN_004f1f48(param_1,*(int *)(param_1 + 0x20d0),*(int *)(param_1 + 0x20d4));
      *(int *)(param_1 + 0x20dc) = *(int *)(param_1 + 0x20dc) + 3 + *(int *)(param_1 + 0x2070);
    }
    else {
      FUN_004f275c(param_1,param_4 + 4,3);
      FUN_004f28bc(param_1,*(short *)(param_1 + 0x20ae) + 1,*(short *)(param_1 + 0x20c2) + 1,
                   sVar1 + 1);
      FUN_004f1f48(param_1,*(int *)(param_1 + 0x2094),*(int *)(param_1 + 0x2098));
      *(int *)(param_1 + 0x20dc) = *(int *)(param_1 + 0x20dc) + 3 + *(int *)(param_1 + 0x206c);
    }
  }
  else {
    FUN_004f275c(param_1,(ushort)param_4,3);
    *(uint *)(param_1 + 0x20dc) = *(int *)(param_1 + 0x20dc) + 10U & 0xfffffff8;
    *(int *)(param_1 + 0x20dc) = *(int *)(param_1 + 0x20dc) + (param_3 + 4) * 8;
    local_c = (ushort)param_3;
    FUN_004f251c(param_1,param_2,local_c,'\x01');
  }
  FUN_004f2fc0(param_1);
  if (param_4 != 0) {
    FUN_004f1d34(param_1);
    *(int *)(param_1 + 0x20dc) = *(int *)(param_1 + 0x20dc) + 7;
  }
  return *(uint *)(param_1 + 0x20dc) >> 3;
}


