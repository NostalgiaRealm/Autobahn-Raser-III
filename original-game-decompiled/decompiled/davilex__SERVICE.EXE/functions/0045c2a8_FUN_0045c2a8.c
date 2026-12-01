
/* ==== FUN_0045c2a8 @ 0045c2a8 ==== 
 * signature: bool __register FUN_0045c2a8(int param_1, LPDWORD param_2)
 * body: 0045c2a8-0045c30e
 */

bool FUN_0045c2a8(int param_1,LPDWORD param_2)

{
  LSTATUS LVar1;
  
  FUN_00402ea0(param_2,0x1c,0);
  LVar1 = RegQueryInfoKeyA(*(HKEY *)(param_1 + 4),(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,param_2,
                           param_2 + 1,(LPDWORD)0x0,param_2 + 2,param_2 + 3,param_2 + 4,(LPDWORD)0x0
                           ,(PFILETIME)(param_2 + 5));
  if ((PTR_DAT_0050aa88[8] != '\0') && (*(int *)PTR_DAT_0050aa78 == 2)) {
    param_2[1] = param_2[1] + param_2[1];
    param_2[3] = param_2[3] + param_2[3];
  }
  return LVar1 == 0;
}


