
/* ==== FUN_00541f70 @ 00541f70 ==== 
 * signature: undefined __fastcall FUN_00541f70(int param_1)
 * body: 00541f70-0054200b
 */

void __fastcall FUN_00541f70(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = 0;
  **(uint **)(param_1 + 0x28) = **(uint **)(param_1 + 0x28) & 0xfffffffd | 1;
  *(undefined4 *)(param_1 + 0x24) = 8;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      pbVar1 = *(byte **)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
      if ((*pbVar1 & 3) == 0) {
        **(uint **)(param_1 + 0x28) = **(uint **)(param_1 + 0x28) & 0xfffffffc;
      }
      if (((byte)*(undefined4 *)pbVar1 & 0xc) == 4) {
        *(byte **)(param_1 + 0x20) = pbVar1;
      }
      else if (*(int *)(pbVar1 + 0x5c) * 0x1000000 < 0x8000000) {
        *(int *)(param_1 + 0x24) = *(int *)(pbVar1 + 0x5c) * 0x1000000 >> 0x18;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  *(uint *)(*(int *)(param_1 + 0x28) + 0x5c) =
       *(uint *)(*(int *)(param_1 + 0x28) + 0x5c) & 0xffffff08 | 8;
  if (*(int *)(param_1 + 0x20) != 0) {
    *(uint *)(*(int *)(param_1 + 0x28) + 0x5c) =
         *(uint *)(*(int *)(param_1 + 0x28) + 0x5c) & 0xffffff10 | 0x10;
    **(uint **)(param_1 + 0x28) = **(uint **)(param_1 + 0x28) & 0xfffffff7 | 4;
    return;
  }
  **(uint **)(param_1 + 0x28) = **(uint **)(param_1 + 0x28) & 0xfffffff3;
  return;
}


