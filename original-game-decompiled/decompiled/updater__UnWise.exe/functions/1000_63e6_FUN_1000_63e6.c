
/* ==== FUN_1000_63e6 @ 1000:63e6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_63e6(undefined1 * param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1000:63e6-1000:64db
 */

/* WARNING: Removing unreachable block (ram,0x10006400) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_63e6(undefined1 *param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  
  param_3 = param_3 + -1;
  puVar2 = param_1;
  do {
    if (DAT_1008_06a6 <= (int)DAT_1008_0702) {
      bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_0702);
      DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_0702;
      DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_0702 >> 0xf) + (uint)bVar5;
      DAT_1008_0702 = 0;
      DAT_1008_06a6 = _LREAD(unaff_CS,0x4000,DAT_1008_03cc,_DAT_1008_03ce);
      goto joined_r0x10006433;
    }
    while( true ) {
      uVar4 = (undefined2)((ulong)_DAT_1008_03cc >> 0x10);
      iVar1 = (int)_DAT_1008_03cc;
      if (*(char *)(iVar1 + DAT_1008_0702) == '\r') break;
      puVar3 = puVar2;
      if ((*(char *)(iVar1 + DAT_1008_0702) != '\n') && (0 < param_3)) {
        param_3 = param_3 + -1;
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(iVar1 + DAT_1008_0702);
      }
      DAT_1008_0702 = DAT_1008_0702 + 1;
      puVar2 = puVar3;
      if (DAT_1008_06a6 <= (int)DAT_1008_0702) {
        bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_0702);
        DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_0702;
        DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_0702 >> 0xf) + (uint)bVar5;
        DAT_1008_0702 = 0;
        DAT_1008_06a6 = _LREAD(unaff_CS,0x4000,DAT_1008_03cc,_DAT_1008_03ce);
joined_r0x10006433:
        unaff_CS = 0x11f0;
        if (DAT_1008_06a6 < 1) {
          *puVar2 = 0;
          return 0;
        }
      }
    }
    DAT_1008_0702 = DAT_1008_0702 + 1;
    if ((puVar2 != param_1) || (param_5 != 0)) {
      *puVar2 = 0;
      return 1;
    }
  } while( true );
}


