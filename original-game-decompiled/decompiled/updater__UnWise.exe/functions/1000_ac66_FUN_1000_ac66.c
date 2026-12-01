
/* ==== FUN_1000_ac66 @ 1000:ac66 ==== 
 * signature: undefined __cdecl16near FUN_1000_ac66(char * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:ac66-1000:acb1
 */

void __cdecl16near
FUN_1000_ac66(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  char *pcVar2;
  undefined2 uVar3;
  
  do {
    uVar3 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    pcVar2 = FUN_1000_acb2(param_1,param_2);
    unaff_CS = 0x11f0;
    _WSPRINTF(0x11f0,pcVar2,0xc422,0x1000,DAT_1008_07f8,uVar3);
    DAT_1008_07f8 = DAT_1008_07f8 + 1;
    iVar1 = FUN_1000_9e72();
  } while (iVar1 == 0);
  return;
}


