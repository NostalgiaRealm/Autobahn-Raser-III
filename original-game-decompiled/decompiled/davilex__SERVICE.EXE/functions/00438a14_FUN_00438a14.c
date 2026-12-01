
/* ==== FUN_00438a14 @ 00438a14 ==== 
 * signature: undefined __register FUN_00438a14(int param_1)
 * body: 00438a14-00438ad3;00438adb-00438adf
 */

void FUN_00438a14(int param_1)

{
  UINT flags;
  int cx;
  HICON pHVar1;
  undefined4 *in_FS_OFFSET;
  int cy;
  undefined4 uVar2;
  int cInitial;
  int cGrow;
  POINT local_10;
  HIMAGELIST local_8;
  
  if (*(short *)(param_1 + 0x5c) != -1) {
    cGrow = 1;
    cInitial = 0xe;
    flags = (**(code **)PTR_DAT_0050a6a0)();
    cy = 0xd;
    cx = (**(code **)PTR_DAT_0050a6a0)();
    local_8 = ImageList_Create(cx,cy,flags,cInitial,cGrow);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffd8;
    pHVar1 = (HICON)FUN_0044c000(*(int *)PTR_DAT_0050aa5c,(int)*(short *)(param_1 + 0x5c));
    FUN_0042322c(local_8,pHVar1);
    pHVar1 = (HICON)FUN_0044c000(*(int *)PTR_DAT_0050aa5c,(int)*(short *)(param_1 + 0x5c));
    FUN_0042322c(local_8,pHVar1);
    ImageList_SetDragCursorImage(local_8,0,0,0);
    ImageList_GetDragImage((POINT *)0x0,&local_10);
    ImageList_SetDragCursorImage(local_8,1,local_10.x,local_10.y);
    *in_FS_OFFSET = uVar2;
    ImageList_Destroy(local_8);
    return;
  }
  return;
}


