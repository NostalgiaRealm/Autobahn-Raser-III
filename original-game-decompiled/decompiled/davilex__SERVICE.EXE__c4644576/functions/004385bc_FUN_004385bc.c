
/* ==== FUN_004385bc @ 004385bc ==== 
 * signature: undefined __register FUN_004385bc(int param_1)
 * body: 004385bc-004385f3
 */

void FUN_004385bc(int param_1)

{
  tagRECT local_14;
  
  FUN_00431fb4(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x14c),&local_14,-1);
  return;
}


