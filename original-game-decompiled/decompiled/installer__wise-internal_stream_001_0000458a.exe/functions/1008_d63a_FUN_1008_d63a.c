
/* ==== FUN_1008_d63a @ 1008:d63a ==== 
 * signature: undefined __cdecl16far FUN_1008_d63a(char * param_1, undefined2 param_2)
 * body: 1008:d63a-1008:d6e4
 */

void __cdecl16far FUN_1008_d63a(char *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_26;
  undefined1 local_25 [31];
  char *local_6;
  
  if (*param_1 != '%') {
    local_26 = '%';
    LSTRCPY(unaff_CS,param_1,param_2,local_25);
    unaff_CS = 0x1098;
    LSTRCAT(0x1098,0xb7cc,0x1010,&local_26);
    param_1 = &local_26;
    param_2 = unaff_SS;
  }
  local_6 = param_1;
  for (uVar2 = 0; uVar3 = unaff_CS, uVar2 < DAT_1018_049c; uVar2 = uVar2 + 1) {
    uVar3 = 0x1098;
    iVar1 = LSTRCMPI(unaff_CS,param_1,param_2,uVar2 * 0x11 + DAT_1018_0654);
    if (iVar1 == 0) break;
    unaff_CS = uVar3;
  }
  LSTRCPY(uVar3,param_1,param_2,uVar2 * 0x11 + DAT_1018_0654);
  if (DAT_1018_049c <= uVar2) {
    DAT_1018_049c = DAT_1018_049c + 1;
    *(undefined1 *)(uVar2 * 0x100 + DAT_1018_04ae) = 0;
  }
  return;
}


