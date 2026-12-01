
/* ==== FUN_1000_14d2 @ 1000:14d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_14d2(void)
 * body: 1000:14d2-1000:15a1
 */

void __cdecl16near FUN_1000_14d2(void)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint local_6;
  uint local_4;
  
  uVar7 = 2;
  DAT_1008_0378 = GLOBALALLOC(unaff_CS,0,1);
  uVar5 = GLOBALLOCK(0x1020,DAT_1008_0378,uVar7);
  DAT_1008_0376 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1008_0374 = (undefined2)uVar5;
  uVar7 = 2;
  DAT_1008_0366 = GLOBALALLOC(0x1020,0x8040,0);
  DAT_1008_036e = GLOBALLOCK(0x1020,DAT_1008_0366,uVar7);
  uVar7 = 2;
  DAT_1008_041c = GLOBALALLOC(0x1020,0x400,0);
  puVar6 = (undefined2 *)GLOBALLOCK(0x1020,DAT_1008_041c,uVar7);
  DAT_1008_0428 = puVar6;
  ((undefined2 *)puVar6)[1] = 0;
  *puVar6 = 0;
  uVar4 = 1;
  do {
    local_4 = (int)uVar4 >> 0xf;
    local_6 = uVar4;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      if ((local_6 & 1) == 0) {
        uVar1 = local_4 & 1;
        local_4 = local_4 >> 1;
        local_6 = (uint)(CONCAT12(uVar1 != 0,local_6) >> 1);
      }
      else {
        local_6 = ~(uint)((CONCAT12(((local_4 ^ 0x248e) & 1) != 0,local_6) ^ 0xf9be) >> 1);
        local_4 = ~((local_4 ^ 0x248e) >> 1);
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1008_0428 >> 0x10);
    puVar3 = (undefined2 *)DAT_1008_0428;
    puVar3[uVar4 * 2] = local_6;
    puVar3[uVar4 * 2 + 1] = local_4;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}


