
/* ==== FUN_004f275c @ 004f275c ==== 
 * signature: undefined __register FUN_004f275c(int param_1, ushort param_2, short param_3)
 * body: 004f275c-004f280d
 */

void FUN_004f275c(int param_1,ushort param_2,short param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2057);
  if (0x10 - param_3 < (int)(uint)bVar1) {
    *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | param_2 << (bVar1 & 0x1f);
    iVar2 = *(short *)(param_1 + 0x2054) + 2;
    if (iVar2 < 0x2002) {
      FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                   (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
      *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_004f262c(param_1,CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 0x2058)),
                   2);
    }
    *(ushort *)(param_1 + 0x2058) = param_2 >> (0x10U - *(char *)(param_1 + 0x2057) & 0x1f);
    *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)param_3 + -0x10;
  }
  else {
    *(ushort *)(param_1 + 0x2058) = *(ushort *)(param_1 + 0x2058) | param_2 << (bVar1 & 0x1f);
    *(char *)(param_1 + 0x2057) = *(char *)(param_1 + 0x2057) + (char)param_3;
  }
  return;
}


