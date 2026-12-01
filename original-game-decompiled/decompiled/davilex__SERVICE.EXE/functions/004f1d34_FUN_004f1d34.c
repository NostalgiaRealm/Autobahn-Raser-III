
/* ==== FUN_004f1d34 @ 004f1d34 ==== 
 * signature: undefined __register FUN_004f1d34(int param_1)
 * body: 004f1d34-004f1db4
 */

void FUN_004f1d34(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x2057) < 9) {
    if (*(byte *)(param_1 + 0x2057) != 0) {
      FUN_004f2888(param_1,*(byte *)(param_1 + 0x2058));
    }
  }
  else {
    iVar1 = *(short *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      FUN_00402a98((undefined4 *)(param_1 + 0x2058),
                   (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
      *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_004f262c(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(param_1 + 0x2058)),
                   2);
    }
  }
  FUN_004f262c(param_1,0,0);
  *(undefined2 *)(param_1 + 0x2058) = 0;
  *(undefined1 *)(param_1 + 0x2057) = 0;
  return;
}


