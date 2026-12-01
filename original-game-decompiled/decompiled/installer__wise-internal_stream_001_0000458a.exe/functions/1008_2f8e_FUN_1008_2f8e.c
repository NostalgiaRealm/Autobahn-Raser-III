
/* ==== FUN_1008_2f8e @ 1008:2f8e ==== 
 * signature: undefined __cdecl16far FUN_1008_2f8e(char * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:2f8e-1008:2fea
 */

void __cdecl16far FUN_1008_2f8e(char *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  iVar1 = param_3;
  iVar3 = param_4;
  if (param_4 == 0 && param_3 == 0) {
    iVar1 = -0x4bbe;
    iVar3 = 0x1010;
  }
  GETTEMPFILENAME(unaff_CS,param_1,param_2,0,iVar1,iVar3);
  if (param_4 == 0 && param_3 == 0) {
    uVar4 = extraout_DX;
    FUN_1010_61e4();
    pcVar2 = FUN_1010_9a12(param_1,param_2,0x5c);
    *pcVar2 = '\0';
  }
  return;
}


