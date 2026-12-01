
/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1018_01f6 = 0x1018;
  uVar3 = unaff_CS;
  DAT_1018_01f4 = unaff_DI;
  DAT_1018_01f8 = in_CX;
  DAT_1018_01fa = in_BX;
  DAT_1018_01fc = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1098;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar3 = GETVERSION(0x1098);
  DAT_1018_0320 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_0324 = (*pcVar1)();
  DAT_1018_0322 = CONCAT11((char)DAT_1018_0324,(char)((uint)DAT_1018_0324 >> 8));
  DAT_1018_0327 = 0;
  FUN_1000_0c6c();
  FUN_1000_0d74();
  DAT_1018_01fe = DAT_1018_01fe + '\x01';
  FUN_1000_0c40();
  return;
}


