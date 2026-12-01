
/* ==== FUN_00565190 @ 00565190 ==== 
 * signature: undefined __cdecl FUN_00565190(int param_1)
 * body: 00565190-00565221
 */

void __cdecl FUN_00565190(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  if (DAT_007a7510 != 0) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_memsize___called_0061821c);
    FUN_005654a0(5,(int *)0x0);
  }
  uVar2 = param_1 + DAT_007a7514 & ~DAT_007a7514;
  if (DAT_007a7508 != 0) {
    puVar3 = (uint *)(DAT_007a751c + (DAT_007a7508 + -1) * 4);
    iVar1 = DAT_007a7508 + -1;
    do {
      if (*puVar3 == uVar2) {
        return;
      }
      puVar3 = puVar3 + -1;
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  if (DAT_007a750c <= DAT_007a7508) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_warning__memsize___free_li_006181d4);
    return;
  }
  *(uint *)(DAT_007a751c + DAT_007a7508 * 4) = uVar2;
  DAT_007a7508 = DAT_007a7508 + 1;
  return;
}


