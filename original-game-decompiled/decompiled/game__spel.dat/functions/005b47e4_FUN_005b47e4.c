
/* ==== FUN_005b47e4 @ 005b47e4 ==== 
 * signature: undefined4 __stdcall FUN_005b47e4(void)
 * body: 005b47e4-005b49b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005b47e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_007a8d5a;
  if (DAT_007a8a9c == 0) {
    FUN_005a95cc(DAT_007a8d28);
    FUN_005a95cc(DAT_007a8d2c);
    FUN_005a95cc(DAT_007a8d30);
    DAT_007a8d28 = (LPVOID)0x0;
    DAT_007a8d2c = (LPVOID)0x0;
    DAT_007a8d30 = (char *)0x0;
    pvVar4 = _malloc(2);
    *(void **)PTR_PTR_00622c70 = pvVar4;
    if (*(uint **)PTR_PTR_00622c70 != (uint *)0x0) {
      FUN_005aeb30(*(uint **)PTR_PTR_00622c70,(uint *)&DAT_00607394);
      pvVar4 = _malloc(2);
      *(void **)(PTR_PTR_00622c70 + 4) = pvVar4;
      if (*(undefined1 **)(PTR_PTR_00622c70 + 4) != (undefined1 *)0x0) {
        **(undefined1 **)(PTR_PTR_00622c70 + 4) = 0;
        pvVar4 = _malloc(2);
        *(void **)(PTR_PTR_00622c70 + 8) = pvVar4;
        if (*(undefined1 **)(PTR_PTR_00622c70 + 8) != (undefined1 *)0x0) {
          **(undefined1 **)(PTR_PTR_00622c70 + 8) = 0;
          DAT_0062312c = **(undefined1 **)PTR_PTR_00622c70;
          _DAT_00623130 = 1;
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = FUN_005b830e(1,uVar5,0xe,(char *)&DAT_007a8d28);
    iVar2 = FUN_005b830e(1,uVar5,0xf,(char *)&DAT_007a8d2c);
    iVar3 = FUN_005b830e(1,uVar5,0x10,(char *)&DAT_007a8d30);
    FUN_005b49b9(DAT_007a8d30);
    if ((iVar1 == 0 && iVar2 == 0) && iVar3 == 0) {
      if (*(undefined **)PTR_PTR_00622c70 != &DAT_00622c38) {
        FUN_005a95cc(*(undefined **)PTR_PTR_00622c70);
        FUN_005a95cc(*(LPVOID *)(PTR_PTR_00622c70 + 4));
        FUN_005a95cc(*(LPVOID *)(PTR_PTR_00622c70 + 8));
      }
      *(LPVOID *)PTR_PTR_00622c70 = DAT_007a8d28;
      *(LPVOID *)(PTR_PTR_00622c70 + 4) = DAT_007a8d2c;
      *(char **)(PTR_PTR_00622c70 + 8) = DAT_007a8d30;
      DAT_0062312c = **(undefined1 **)PTR_PTR_00622c70;
      _DAT_00623130 = 1;
      return 0;
    }
    FUN_005a95cc(DAT_007a8d28);
    FUN_005a95cc(DAT_007a8d2c);
    FUN_005a95cc(DAT_007a8d30);
    DAT_007a8d28 = (LPVOID)0x0;
    DAT_007a8d2c = (LPVOID)0x0;
    DAT_007a8d30 = (char *)0x0;
  }
  return 0xffffffff;
}


