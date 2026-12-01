
/* ==== FUN_004ba430 @ 004ba430 ==== 
 * signature: int __cdecl FUN_004ba430(byte * param_1)
 * body: 004ba430-004ba49e;004ba4a2-004ba50f;004ba513-004ba59b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ba49f-004ba4a1 004ba510-004ba512
 */

int __cdecl FUN_004ba430(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  uVar4 = 0xffffffff;
  iVar5 = 0;
  pbVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  bVar2 = false;
  FUN_004d9360((byte *)s_Zoeken_naar___s_00606994);
  if (0 < DAT_00795f64) {
    iVar7 = 0;
    do {
      if (bVar2) {
        return iVar5;
      }
      if ((iVar7 < 0) || (DAT_00795f64 <= iVar5)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00795f70 + iVar5) == '\0') {
LAB_004ba564:
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x48;
      }
      else {
        FUN_004d9360((byte *)s_Compare__s_with_00606984);
        FUN_004d9360(&DAT_0060697c);
        if (*(int *)(iVar7 + 0x18 + DAT_00795f60) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar3 = FUN_005b87b0(param_1,*(char **)(iVar7 + 0x14 + DAT_00795f60),(void *)(~uVar4 - 5));
        if (iVar3 != 0) goto LAB_004ba564;
        bVar2 = true;
        FUN_004d9360((byte *)s_Found__s_00606970);
      }
    } while (iVar5 < DAT_00795f64);
    if (bVar2) {
      return iVar5;
    }
  }
  FUN_004d9360((byte *)s_Need_to_create_new_texture__s_00606950);
  return -1;
}


