
/* ==== FUN_1010_0904 @ 1010:0904 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0904(void)
 * body: 1010:0904-1010:0a5f
 */

undefined2 __stdcall16far FUN_1010_0904(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 in_stack_0000000c;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  
  DAT_1018_017c = in_stack_0000000c;
  uVar7 = 0x1010;
  DAT_1018_017e = GETMODULEHANDLE(unaff_CS,0x8be);
  uVar1 = GETVERSION(0x1030,uVar7);
  DAT_1018_0180 = uVar1 << 8 | uVar1 >> 8;
  uVar1 = GETWINFLAGS(0x1030);
  if ((uVar1 & 0x4000) == 0) {
    DAT_1018_0182 = 0x10;
  }
  else {
    DAT_1018_0182 = 0x18;
  }
  iVar2 = GETSYSTEMMETRICS(0x1030,7);
  DAT_1018_0406 = iVar2 + -1;
  iVar2 = GETSYSTEMMETRICS(0x1030,8);
  DAT_1018_0408 = iVar2 + -1;
  DAT_1018_040a = GETSYSTEMMETRICS(0x1030,4);
  DAT_1018_040c = GETSYSTEMMETRICS(0x1030,0x1e);
  if (0x309 < DAT_1018_0180) {
    uVar7 = 0x1010;
    uVar1 = LOADLIBRARY(0x1030,0x8c4);
    if (0x20 < uVar1) {
      uVar6 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8ce,0x1010);
      DAT_1018_0410 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_040e = (undefined2)uVar3;
      uVar5 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8e0,0x1010);
      DAT_1018_0418 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_0416 = (undefined2)uVar3;
      uVar4 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8f4,0x1010);
      DAT_1018_0414 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_0412 = (undefined2)uVar3;
      FREELIBRARY(0x1030,uVar1,uVar4,uVar5,uVar6,uVar7);
    }
  }
  return 1;
}


