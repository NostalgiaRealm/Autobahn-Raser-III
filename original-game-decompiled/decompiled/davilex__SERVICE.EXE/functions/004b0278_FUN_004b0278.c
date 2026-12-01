
/* ==== FUN_004b0278 @ 004b0278 ==== 
 * signature: undefined __register FUN_004b0278(int param_1, ushort param_2, int * param_3)
 * body: 004b0278-004b0342
 */

void FUN_004b0278(int param_1,ushort param_2,int *param_3)

{
  int *lpBuffer;
  undefined2 local_12;
  
  local_12 = 0;
  if (param_2 < 6) {
    if (param_2 == 5) {
      local_12 = 0x7c;
    }
    else if (param_2 == 0) {
      local_12 = 0x78;
    }
    else if (param_2 == 2) {
      local_12 = 0x7a;
    }
    else if (param_2 == 3) {
      local_12 = 0x7a;
    }
    else if (param_2 == 4) {
      local_12 = 0x7a;
    }
  }
  else if (param_2 == 0xe) {
    local_12 = 0x83;
  }
  else if (param_2 == 0x13) {
    local_12 = 0x7c;
  }
  else if (param_2 == 0x15) {
    local_12 = 0x80;
  }
  else if (param_2 == 0x2000) {
    local_12 = 0x81;
  }
  lpBuffer = FUN_00409d88(0xff);
  LoadStringA(*(HINSTANCE *)(param_1 + 0x5c),(uint)local_12,(LPSTR)lpBuffer,0xff);
  FUN_00409d74((char *)lpBuffer,param_3);
  FUN_00409dd4((int)lpBuffer);
  return;
}


