
/* ==== FUN_1010_4da8 @ 1010:4da8 ==== 
 * signature: undefined __cdecl16far FUN_1010_4da8(undefined2 param_1, undefined2 param_2, char * param_3)
 * body: 1010:4da8-1010:4eb2
 */

void __cdecl16far FUN_1010_4da8(undefined2 param_1,undefined2 param_2,char *param_3)

{
  int iVar1;
  int in_DX;
  char *pcVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 local_27a [624];
  char *local_a;
  int local_8;
  undefined2 local_4;
  
  *param_3 = '\0';
  if (DAT_1018_0dbe == '\0') {
    unaff_CS = 0x1000;
    local_a = (char *)FUN_1000_02c2((char *)0xbcf4,0x1010);
    local_8 = in_DX;
    if (in_DX == 0 && local_a == (char *)0x0) {
      return;
    }
  }
  else {
    local_a = (char *)&DAT_1018_0dbe;
    local_8 = 0x1018;
  }
  do {
    do {
      if (*local_a == '\0') {
        *param_3 = '\0';
        return;
      }
      for (; ((*(byte *)(*local_a + 0x209) & 8) != 0 || (*local_a == ';')); local_a = local_a + 1) {
      }
      local_4 = param_3._2_2_;
      pcVar2 = (char *)param_3;
      for (; (*local_a != '\0' && (*local_a != ';')); local_a = local_a + 1) {
        *pcVar2 = *local_a;
        pcVar2 = pcVar2 + 1;
      }
      if ((pcVar2 != (char *)param_3) && (pcVar2[-1] == '\\')) {
        pcVar2 = pcVar2 + -1;
      }
      *pcVar2 = '\0';
    } while (pcVar2 == (char *)param_3);
    LSTRCAT(unaff_CS,0xb33c,0x1010,(char *)param_3);
    LSTRCAT(0x1098,param_1,param_2,(char *)param_3);
    iVar1 = FUN_1010_631e((char *)param_3,param_3._2_2_,7,local_27a,unaff_SS);
    unaff_CS = 0x1010;
    FUN_1010_65bc((int)local_27a,unaff_SS);
  } while (iVar1 != 0);
  return;
}


