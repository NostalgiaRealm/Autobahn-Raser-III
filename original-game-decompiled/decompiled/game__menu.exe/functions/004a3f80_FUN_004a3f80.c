
/* ==== FUN_004a3f80 @ 004a3f80 ==== 
 * signature: undefined1 __register FUN_004a3f80(int param_1)
 * body: 004a3f80-004a3fc6
 */

undefined1 FUN_004a3f80(int param_1)

{
  MCIERROR MVar1;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined4 local_10;
  
  FUN_004a2c08(param_1);
  *(undefined4 *)(param_1 + 0x2d0) = 0x102;
  local_10 = 6;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2da),0x814,0x102,(DWORD_PTR)auStack_18);
  *(MCIERROR *)(param_1 + 0x2ec) = MVar1;
  return local_14;
}


