
/* ==== FUN_004203ac @ 004203ac ==== 
 * signature: undefined __register FUN_004203ac(int * param_1)
 * body: 004203ac-0042043f;00420447-0042044a
 */

void FUN_004203ac(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x4203c9;
    FUN_0041ccc0((int)param_1);
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x17] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x17]);
    }
    if ((HPALETTE)param_1[0x18] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x18],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_0041d17c(param_1,0);
    DeleteDC(hdc);
    FUN_00412994(DAT_00520650,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x420447;
    pcStack_14 = (code *)0x42043f;
    FUN_0041cff4((int)param_1);
    return;
  }
  return;
}


