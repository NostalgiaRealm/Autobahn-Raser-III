
/* ==== FUN_00438cc8 @ 00438cc8 ==== 
 * signature: bool __register FUN_00438cc8(int param_1)
 * body: 00438cc8-00438d0c
 */

bool FUN_00438cc8(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_0043cd2c(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x5e) != '\0')) {
    iVar2 = FUN_00438c30(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x5e) = 0;
    FUN_00438b28(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


