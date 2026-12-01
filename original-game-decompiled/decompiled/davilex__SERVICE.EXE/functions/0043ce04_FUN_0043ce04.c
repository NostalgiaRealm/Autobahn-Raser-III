
/* ==== FUN_0043ce04 @ 0043ce04 ==== 
 * signature: undefined __register FUN_0043ce04(int param_1, HIMAGELIST param_2)
 * body: 0043ce04-0043ce3a
 */

void FUN_0043ce04(int param_1,HIMAGELIST param_2)

{
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x28);
  local_c = *(int *)(param_1 + 0x24);
  ImageList_GetIconSize(param_2,&local_8,&local_c);
  *(int *)(param_1 + 0x28) = local_8;
  *(int *)(param_1 + 0x24) = local_c;
  FUN_0043cd40(param_1);
  return;
}


