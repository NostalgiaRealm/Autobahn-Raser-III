
/* ==== FUN_1008_db30 @ 1008:db30 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_db30(void)
 * body: 1008:db30-1008:dd42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_db30(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  char *local_a;
  
  uVar5 = DAT_1018_0652;
  local_a = DAT_1018_0650;
  iVar3 = FUN_1008_bed2();
  if (iVar3 == 0) {
    while( true ) {
      uVar7 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      if ((*(int *)((int)DAT_1018_05bc + 0x16) != 0) ||
         (*(char *)((int)DAT_1018_05bc + 0x18) != '\0')) break;
      if (*_DAT_1018_0124 == '?') break;
      if (*_DAT_1018_0124 == '\0') {
        iVar6 = (int)((ulong)_DAT_1018_0124 >> 0x10) +
                (-(uint)((char *)0xffd4 < (char *)_DAT_1018_0124) & 0x8c);
        pcVar4 = FUN_1008_d818((char *)_DAT_1018_0124 + 0x2b,iVar6);
        for (iVar3 = DAT_1018_064a; iVar3 != 0; iVar3 = iVar3 + -1) {
          pcVar4 = FUN_1008_d818(pcVar4,iVar6);
        }
        if ((((DAT_1018_0124[1] & 4U) == 0) && (*pcVar4 == '\0')) &&
           (((DAT_1018_0490 & 0x40) == 0 || ((DAT_1018_0124[2] & 8U) != 0)))) {
          iVar6 = 0x14;
          iVar3 = DAT_1018_0126 + (-(uint)((char *)0xffd4 < DAT_1018_0124) & 0x8c);
          pcVar4 = FUN_1008_d4d6(DAT_1018_0124 + 0x2b,iVar3);
          FUN_1000_0254((char *)CONCAT22(uVar5,local_a),(char *)CONCAT22(iVar3,pcVar4),iVar6);
          local_a[0x13] = '\0';
          iVar3 = DAT_1018_0126 + (-(uint)((char *)0xfffc < DAT_1018_0124) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_0124 + 5);
          *(undefined2 *)(local_a + 0x14) = *(undefined2 *)(DAT_1018_0124 + 3);
          *(undefined2 *)(local_a + 0x16) = uVar7;
          iVar3 = DAT_1018_0126 + (-(uint)((char *)0xfff8 < DAT_1018_0124) & 0x8c);
          uVar1 = *(uint *)(DAT_1018_0124 + 7);
          iVar3 = *(int *)(DAT_1018_0124 + 9);
          uVar2 = *(uint *)(local_a + 0x14);
          iVar6 = *(int *)(local_a + 0x16);
          *(uint *)(local_a + 0x18) = uVar1 - *(uint *)(local_a + 0x14);
          *(uint *)(local_a + 0x1a) = (iVar3 - iVar6) - (uint)(uVar1 < uVar2);
          *(undefined2 *)(local_a + 0x20) = *(undefined2 *)(DAT_1018_0124 + 0xb);
          *(undefined2 *)(local_a + 0x22) = *(undefined2 *)(DAT_1018_0124 + 0xd);
          iVar3 = DAT_1018_0126 + (-(uint)((char *)0xfff0 < DAT_1018_0124) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_0124 + 0x11);
          *(undefined2 *)(local_a + 0x1c) = *(undefined2 *)(DAT_1018_0124 + 0xf);
          *(undefined2 *)(local_a + 0x1e) = uVar7;
          local_a[0x24] = DAT_1018_0124[1];
          DAT_1018_04b6 = DAT_1018_04b6 + 1;
          if (0x3ff < DAT_1018_04b6) break;
          local_a = local_a + 0x26;
        }
      }
      FUN_1008_b518();
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


