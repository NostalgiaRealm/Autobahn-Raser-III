
/* ==== FUN_00437174 @ 00437174 ==== 
 * signature: undefined __register FUN_00437174(int param_1)
 * body: 00437174-004371ab
 */

void FUN_00437174(int param_1)

{
  tagRECT local_14;
  
  FUN_00430ecc(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x140),&local_14,-1);
  return;
}


