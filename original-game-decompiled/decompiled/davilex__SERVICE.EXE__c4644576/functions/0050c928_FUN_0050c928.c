
/* ==== FUN_0050c928 @ 0050c928 ==== 
 * signature: uint __register FUN_0050c928(int param_1, byte * param_2, int param_3, byte param_4)
 * body: 0050c928-0050cac0
 */

uint FUN_0050c928(int param_1,byte *param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_c;
  
  *(undefined1 *)(*(int *)(param_1 + 0x20dc) + (uint)*(ushort *)(param_1 + 0x20cc)) =
       *(undefined1 *)(param_1 + 0x20ce);
  if (*(char *)(param_1 + 0x2a) == '\x02') {
    FUN_0050d97c(param_1);
  }
  FUN_0050b654(param_1,(int *)(param_1 + 0x20a0));
  FUN_0050b654(param_1,(int *)(param_1 + 0x20b4));
  iVar1 = FUN_0050b5d8(param_1);
  uVar2 = *(int *)(param_1 + 0x2070) + 10U >> 3;
  uVar3 = *(int *)(param_1 + 0x2074) + 10U >> 3;
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  if (((int)uVar2 < param_3 + 4) || (param_2 == (byte *)0x0)) {
    if (uVar2 == uVar3) {
      FUN_0050c4a8(param_1,param_4 + 2,3);
      FUN_0050bcb4(param_1,*(int *)(param_1 + 0x20d4),*(int *)(param_1 + 0x20d8));
      *(int *)(param_1 + 0x20e0) = *(int *)(param_1 + 0x20e0) + 3 + *(int *)(param_1 + 0x2074);
    }
    else {
      FUN_0050c4a8(param_1,param_4 + 4,3);
      FUN_0050c5f8(param_1,*(short *)(param_1 + 0x20b2) + 1,*(short *)(param_1 + 0x20c6) + 1,
                   iVar1 + 1);
      FUN_0050bcb4(param_1,*(int *)(param_1 + 0x2098),*(int *)(param_1 + 0x209c));
      *(int *)(param_1 + 0x20e0) = *(int *)(param_1 + 0x20e0) + 3 + *(int *)(param_1 + 0x2070);
    }
  }
  else {
    FUN_0050c4a8(param_1,(ushort)param_4,3);
    *(uint *)(param_1 + 0x20e0) = *(int *)(param_1 + 0x20e0) + 10U & 0xfffffff8;
    *(int *)(param_1 + 0x20e0) = *(int *)(param_1 + 0x20e0) + (param_3 + 4) * 8;
    local_c = (ushort)param_3;
    FUN_0050c26c(param_1,param_2,local_c,'\x01');
  }
  FUN_0050ccc8(param_1);
  if (param_4 != 0) {
    FUN_0050baa8(param_1);
    *(int *)(param_1 + 0x20e0) = *(int *)(param_1 + 0x20e0) + 7;
  }
  return *(uint *)(param_1 + 0x20e0) >> 3;
}


