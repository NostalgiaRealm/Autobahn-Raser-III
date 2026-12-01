
/* ==== FUN_1008_cdac @ 1008:cdac ==== 
 * signature: undefined __cdecl16far FUN_1008_cdac(char * param_1, undefined2 param_2)
 * body: 1008:cdac-1008:ce0c
 */

void __cdecl16far FUN_1008_cdac(char *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1018_0980._2_2_ != 0 || (char *)DAT_1018_0980 != (char *)0x0) {
    FUN_1000_0254(DAT_1018_0980,(char *)CONCAT22(param_2,param_1),0x100);
    ((char *)DAT_1018_0980)[0xff] = '\0';
  }
  uVar1 = DAT_1018_002a;
  uVar2 = DAT_1018_002c;
  if (DAT_1018_05b4._2_2_ != 0 || (int)DAT_1018_05b4 != 0) {
    uVar1 = *(undefined2 *)((int)DAT_1018_05b4 + 0x44);
    uVar2 = *(undefined2 *)((int)DAT_1018_05b4 + 0x46);
  }
  FUN_1010_6fca(0,param_1,param_2,uVar1,uVar2,2);
  return;
}


