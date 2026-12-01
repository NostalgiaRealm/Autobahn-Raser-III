
/* ==== FUN_00420260 @ 00420260 ==== 
 * signature: undefined __register FUN_00420260(int * param_1)
 * body: 00420260-004202f3;004202fb-004202fe
 */

void FUN_00420260(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x42027d;
    FUN_0041c648((int)param_1);
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x16] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x16]);
    }
    if ((HPALETTE)param_1[0x17] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x17],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_0041cb04(param_1,0);
    DeleteDC(hdc);
    FUN_00412398(DAT_0050763c,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4202fb;
    pcStack_14 = (code *)0x4202f3;
    FUN_0041c97c((int)param_1);
    return;
  }
  return;
}


