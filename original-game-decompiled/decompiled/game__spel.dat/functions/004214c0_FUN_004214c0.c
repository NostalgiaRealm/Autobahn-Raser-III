
/* ==== FUN_004214c0 @ 004214c0 ==== 
 * signature: undefined4 __cdecl FUN_004214c0(int param_1)
 * body: 004214c0-0042150b
 */

int __cdecl FUN_004214c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 * 0x294;
  if ((*(int *)(&DAT_00629870 + (*(int *)(&DAT_00629994 + param_1 * 0x294) + 2) * 0x10 + iVar1) != 2
      ) || (param_1 = 1, uVar2 = (int)*(uint *)(&DAT_006299bc + iVar1) >> 0x1f,
           7 < (int)((*(uint *)(&DAT_006299bc + iVar1) ^ uVar2) - uVar2))) {
    param_1 = 0;
  }
  return param_1;
}


