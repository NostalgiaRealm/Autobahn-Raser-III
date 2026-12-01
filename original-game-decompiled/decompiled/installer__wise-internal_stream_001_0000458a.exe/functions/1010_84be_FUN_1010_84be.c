
/* ==== FUN_1010_84be @ 1010:84be ==== 
 * signature: undefined __cdecl16far FUN_1010_84be(char * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:84be-1010:850b
 */

void __cdecl16far
FUN_1010_84be(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  do {
    uVar4 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    uVar3 = extraout_DX;
    pcVar1 = FUN_1008_d4d6(param_1,param_2);
    _WSPRINTF(0x1008,pcVar1,uVar3,0xbdfa,0x1010,DAT_1018_0bb2,uVar4);
    DAT_1018_0bb2 = DAT_1018_0bb2 + 1;
    unaff_CS = 0x1010;
    iVar2 = FUN_1010_6bc0();
  } while (iVar2 == 0);
  return;
}


