
/* ==== FUN_1010_4d34 @ 1010:4d34 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_4d34(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1010:4d34-1010:4da6
 */

undefined2 __cdecl16far FUN_1010_4d34(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  uint unaff_SS;
  char local_306 [512];
  uint local_106 [129];
  undefined2 local_4;
  
  uVar1 = 0x1098;
  LSTRCPY(unaff_CS,param_1,param_2,local_106);
  if (param_3 == 0) {
    uVar1 = 0x1010;
    FUN_1010_69b6(local_106,unaff_SS,1);
    local_4 = *(undefined2 *)((int)DAT_1018_05b4 + 0x6a);
  }
  else {
    local_4 = *(undefined2 *)((int)DAT_1018_05b4 + 2);
  }
  _WSPRINTF(uVar1,local_306);
  FUN_1008_cdac(local_306,unaff_SS);
  return 1;
}


