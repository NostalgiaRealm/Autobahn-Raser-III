
/* ==== FUN_004af7d0 @ 004af7d0 ==== 
 * signature: undefined __register FUN_004af7d0(HWND param_1, int * param_2)
 * body: 004af7d0-004af81e
 */

void FUN_004af7d0(HWND param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  LRESULT local_10;
  int *local_c;
  HWND local_8;
  
  pcStack_14 = (code *)0x4af7e4;
  local_c = param_2;
  local_8 = param_1;
  FUN_004066b4(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = SendMessageA(local_8,0x446,0,(LPARAM)local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004af826;
  pcStack_18 = (code *)0x4af81e;
  FUN_00406654((int *)&local_c);
  return;
}


