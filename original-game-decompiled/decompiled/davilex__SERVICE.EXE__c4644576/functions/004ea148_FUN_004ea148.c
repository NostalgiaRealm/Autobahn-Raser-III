
/* ==== FUN_004ea148 @ 004ea148 ==== 
 * signature: undefined4 __register FUN_004ea148(int param_1)
 * body: 004ea148-004ea179
 */

undefined4 FUN_004ea148(int param_1)

{
  int iVar1;
  
  FUN_004ea0a0(param_1,8,(undefined4 *)"Data Available");
  iVar1 = recv((uint)*(ushort *)(param_1 + 0x10288),(char *)(param_1 + 0x24),1,2);
  if (0 < iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


