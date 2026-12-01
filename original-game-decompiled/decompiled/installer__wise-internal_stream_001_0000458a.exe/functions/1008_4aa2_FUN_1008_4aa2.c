
/* ==== FUN_1008_4aa2 @ 1008:4aa2 ==== 
 * signature: int __cdecl16far FUN_1008_4aa2(void)
 * body: 1008:4aa2-1008:4b97
 */

int __cdecl16far FUN_1008_4aa2(void)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  undefined2 uVar3;
  int in_stack_0000000a;
  int in_stack_0000000c;
  int in_stack_00000018;
  int local_4;
  
  local_4 = 1;
  uVar1 = _WOWCALLPROC32();
  in_DX = in_DX | uVar1;
  if (in_DX == 0) {
    if ((in_stack_0000000c == 0 && in_stack_0000000a == 0) ||
       (iVar2 = _WOWCALLPROC32(), in_DX == 0 && iVar2 == 0)) {
      local_4 = 0;
    }
    _WOWCALLPROC32();
  }
  if ((local_4 != 0) && (in_stack_00000018 != 0)) {
    uVar3 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    FUN_1008_cdac((char *)*(undefined2 *)((int)DAT_1018_05b4 + 0xb0),
                  *(undefined2 *)((int)DAT_1018_05b4 + 0xb2));
  }
  return local_4;
}


