
/* ==== FUN_00406dc0 @ 00406dc0 ==== 
 * signature: undefined __register FUN_00406dc0(DWORD param_1, int * param_2)
 * body: 00406dc0-00406e0a
 */

void FUN_00406dc0(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_004033bc(param_2,(undefined4 *)local_104,uVar1);
  return;
}


