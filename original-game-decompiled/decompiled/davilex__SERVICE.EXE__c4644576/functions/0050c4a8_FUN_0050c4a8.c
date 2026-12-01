
/* ==== FUN_0050c4a8 @ 0050c4a8 ==== 
 * signature: undefined __register FUN_0050c4a8(int param_1, ushort param_2, int param_3)
 * body: 0050c4a8-0050c558
 */

void FUN_0050c4a8(int param_1,ushort param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2059);
  if (0x10 - param_3 < (int)(uint)bVar1) {
    *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | param_2 << (bVar1 & 0x1f);
    iVar2 = *(int *)(param_1 + 0x2054) + 2;
    if (iVar2 < 0x2002) {
      FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                   (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
      *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_0050c378(param_1,CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x205a)),
                   2);
    }
    *(ushort *)(param_1 + 0x205a) = param_2 >> (0x10U - *(char *)(param_1 + 0x2059) & 0x1f);
    *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)param_3 + -0x10;
  }
  else {
    *(ushort *)(param_1 + 0x205a) = *(ushort *)(param_1 + 0x205a) | param_2 << (bVar1 & 0x1f);
    *(char *)(param_1 + 0x2059) = *(char *)(param_1 + 0x2059) + (char)param_3;
  }
  return;
}


