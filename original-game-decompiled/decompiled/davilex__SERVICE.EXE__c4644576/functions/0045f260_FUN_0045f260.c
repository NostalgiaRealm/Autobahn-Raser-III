
/* ==== FUN_0045f260 @ 0045f260 ==== 
 * signature: bool __register FUN_0045f260(int param_1, LPDWORD param_2)
 * body: 0045f260-0045f2ff
 */

bool FUN_0045f260(int param_1,LPDWORD param_2)

{
  LPDWORD pDVar1;
  DWORD DVar2;
  uint uVar3;
  LSTATUS LVar4;
  
  FUN_00402e40(param_2,0x1c,0);
  LVar4 = RegQueryInfoKeyA(*(HKEY *)(param_1 + 4),(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,param_2,
                           param_2 + 1,(LPDWORD)0x0,param_2 + 2,param_2 + 3,param_2 + 4,(LPDWORD)0x0
                           ,(PFILETIME)(param_2 + 5));
  if ((PTR_DAT_00524718[8] != '\0') && (*(int *)PTR_DAT_00524708 == 2)) {
    uVar3 = param_2[1];
    pDVar1 = param_2 + 1;
    DVar2 = *pDVar1;
    *pDVar1 = *pDVar1 + uVar3;
    if (SCARRY4(DVar2,uVar3)) {
      thunk_FUN_00402868(uVar3);
    }
    uVar3 = param_2[3];
    pDVar1 = param_2 + 3;
    DVar2 = *pDVar1;
    *pDVar1 = *pDVar1 + uVar3;
    if (SCARRY4(DVar2,uVar3)) {
      thunk_FUN_00402868(uVar3);
    }
  }
  return LVar4 == 0;
}


