
/* ==== FUN_0041fd58 @ 0041fd58 ==== 
 * signature: undefined __register FUN_0041fd58(int param_1, int * param_2)
 * body: 0041fd58-0041fdcd;0041fdd5-0041fdda
 */

void FUN_0041fd58(int param_1,int *param_2)

{
  UINT nSize;
  LPBYTE lpData;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    nSize = GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8),0,(LPBYTE)0x0);
    lpData = (LPBYTE)FUN_00402804(nSize);
    uVar1 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    GetEnhMetaFileBits(*(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8),nSize,lpData);
    FUN_004145e4(param_2,lpData,nSize);
    *in_FS_OFFSET = uVar1;
    FUN_0040281c((int)lpData);
    return;
  }
  return;
}


