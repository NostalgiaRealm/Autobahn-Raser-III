
/* ==== FUN_0043a014 @ 0043a014 ==== 
 * signature: bool __register FUN_0043a014(int param_1)
 * body: 0043a014-0043a058
 */

bool FUN_0043a014(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_0043e08c(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x62) != '\0')) {
    iVar2 = FUN_00439f7c(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x62) = 0;
    FUN_00439e74(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


