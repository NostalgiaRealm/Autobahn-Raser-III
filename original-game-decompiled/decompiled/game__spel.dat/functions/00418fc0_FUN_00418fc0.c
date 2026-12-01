
/* ==== FUN_00418fc0 @ 00418fc0 ==== 
 * signature: undefined4 __cdecl FUN_00418fc0(int param_1, int param_2)
 * body: 00418fc0-004190c0
 */

undefined4 __cdecl FUN_00418fc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  float local_4;
  
  iVar1 = FUN_00422be0(param_1,&DAT_0062d8f8);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    piVar4 = &DAT_0062d8f8;
    iVar2 = DAT_00770c00;
    do {
      if (*piVar4 != param_2) {
        iVar2 = *(int *)(*piVar4 * 0xf0 + 0x24 + iVar2);
        lVar5 = FUN_00403ef0(param_2,*(float *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8),
                             *(undefined4 *)(DAT_00795e80 + iVar2 + iVar2 * 0xa8 + 0x58),local_4);
        iVar2 = DAT_00770c00;
        if ((((int)lVar5 < 0x200) || (0xe00 < (int)lVar5)) &&
           (*(float *)(*piVar4 * 0xf0 + 0xc4 + DAT_00770c00) <
            *(float *)(param_2 * 0xf0 + 0xc4 + DAT_00770c00))) {
          return 1;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}


