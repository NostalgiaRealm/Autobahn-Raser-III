
/* ==== FUN_1010_619a @ 1010:619a ==== 
 * signature: undefined __cdecl16far FUN_1010_619a(undefined2 param_1, undefined2 param_2)
 * body: 1010:619a-1010:61e3
 */

void __cdecl16far FUN_1010_619a(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  uint unaff_SS;
  undefined1 local_202 [256];
  uint local_102 [128];
  
  uVar1 = 0x1098;
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  if (DAT_1018_048c != 0) {
    uVar1 = 0x1010;
    FUN_1010_69b6(local_102,unaff_SS,0);
  }
  Ordinal_5(uVar1,local_202);
  FUN_1000_068a();
  return;
}


