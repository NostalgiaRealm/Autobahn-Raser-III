
/* ==== FUN_0044aa04 @ 0044aa04 ==== 
 * signature: undefined __register FUN_0044aa04(int * param_1, undefined4 param_2, int param_3)
 * body: 0044aa04-0044aaa4
 */

void FUN_0044aa04(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iStack_c;
  
  if ((*(byte *)(param_1 + 0xb0) & 8) == 0) {
    iStack_c = param_3;
    cVar1 = (**(code **)(*param_1 + 0xc4))();
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x20f) == '\x01') {
        if ((*(byte *)(param_1 + 0x82) & 2) == 0) {
          iStack_c = (uint)iStack_c._1_3_ << 8;
        }
        else {
          iStack_c = CONCAT31(iStack_c._1_3_,3);
        }
      }
      else {
        iStack_c = CONCAT31(iStack_c._1_3_,1);
      }
      FUN_004033fc(param_1,&iStack_c,extraout_ECX);
      if ((char)iStack_c != '\0') {
        if (param_1 == *(int **)(DAT_0050b7b0 + 0x30)) {
          FUN_0044dcac();
        }
        else if ((char)iStack_c == '\x01') {
          FUN_0044abb4(param_1,extraout_EDX,extraout_ECX_00);
        }
        else if ((char)iStack_c == '\x03') {
          TForm_set_WindowState(param_1,1);
        }
        else {
          FUN_0044ac50(param_1);
        }
      }
    }
  }
  else {
    param_1[0x8b] = 2;
  }
  return;
}


