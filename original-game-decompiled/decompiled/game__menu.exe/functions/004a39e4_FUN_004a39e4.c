
/* ==== FUN_004a39e4 @ 004a39e4 ==== 
 * signature: undefined __register FUN_004a39e4(int param_1)
 * body: 004a39e4-004a3a0f
 */

void FUN_004a39e4(int param_1)

{
  undefined1 auStack_c [8];
  
  FUN_004a2c08(param_1);
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x807,0x102,(DWORD_PTR)auStack_c);
  return;
}


