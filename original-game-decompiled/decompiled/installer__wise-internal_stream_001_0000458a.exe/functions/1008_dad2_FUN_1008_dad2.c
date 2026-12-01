
/* ==== FUN_1008_dad2 @ 1008:dad2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_dad2(int param_1)
 * body: 1008:dad2-1008:db2e
 */

undefined2 __cdecl16far FUN_1008_dad2(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
  iVar1 = (int)DAT_1018_05b4;
  if ((*(char *)*(undefined4 *)(iVar1 + 0x7c) != '\0') &&
     ((*(char *)*(undefined4 *)(iVar1 + 0x7c) != ' ' ||
      (*(char *)((int)*(undefined4 *)(iVar1 + 0x7c) + 1) != '\0')))) {
    iVar1 = FUN_1010_6fca(param_1,*(undefined2 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x7e),
                          *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x4a),399);
    if (iVar1 != 3) {
      return 0;
    }
  }
  return 1;
}


