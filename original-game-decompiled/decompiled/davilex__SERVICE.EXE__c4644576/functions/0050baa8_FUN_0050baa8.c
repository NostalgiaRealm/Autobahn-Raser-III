
/* ==== FUN_0050baa8 @ 0050baa8 ==== 
 * signature: undefined __register FUN_0050baa8(int param_1)
 * body: 0050baa8-0050bb26
 */

void FUN_0050baa8(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x2059) < 9) {
    if (*(byte *)(param_1 + 0x2059) != 0) {
      FUN_0050c5c8(param_1,*(byte *)(param_1 + 0x205a));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      FUN_00402a70((undefined4 *)(param_1 + 0x205a),
                   (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
      *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
    }
    else {
      FUN_0050c378(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(param_1 + 0x205a)),
                   2);
    }
  }
  FUN_0050c378(param_1,0,0);
  *(undefined2 *)(param_1 + 0x205a) = 0;
  *(undefined1 *)(param_1 + 0x2059) = 0;
  return;
}


