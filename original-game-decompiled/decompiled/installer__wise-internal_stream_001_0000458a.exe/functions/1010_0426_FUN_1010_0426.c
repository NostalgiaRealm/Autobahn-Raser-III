
/* ==== FUN_1010_0426 @ 1010:0426 ==== 
 * signature: char * __cdecl16far FUN_1010_0426(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1010:0426-1010:053d
 */

char * __cdecl16far FUN_1010_0426(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint extraout_DX;
  uint uVar3;
  undefined2 unaff_SS;
  undefined1 local_10a [258];
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_9aa8(param_3,param_4,(char *)0xbaac,0x1010);
  LSTRCPY(0x1010,param_3,param_4,param_1);
  if (*param_1 != ';') {
    uVar3 = extraout_DX;
    pcVar1 = FUN_1010_99a2(param_1,param_2,0x3b);
    local_6 = (char *)CONCAT22(uVar3,(char *)local_6);
    local_8 = uVar3 | (uint)pcVar1;
    if (local_8 != 0) {
      *pcVar1 = '\0';
    }
    pcVar1 = FUN_1010_9a52(param_1,param_2,(char *)0xbaac,0x1010);
    local_6._2_2_ = local_8;
    pcVar2 = FUN_1000_037e(" \t\r\n",*pcVar1);
    local_8 = local_8 | (uint)pcVar2;
    if (local_8 == 0) {
      pcVar1 = pcVar1 + 1;
    }
    *pcVar1 = '\0';
    for (; (param_1 <= pcVar1 && (*pcVar1 != '\\')); pcVar1 = pcVar1 + -1) {
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar1);
    if ((*local_6 == '\\') &&
       (pcVar1 = FUN_1010_99a2(param_1,param_2,0x3d), local_8 != 0 || pcVar1 != (char *)0x0)) {
      LSTRCPY(0x1010,(char *)local_6 + 1,local_6._2_2_,local_10a);
      LSTRCPY(0x1098,local_10a,unaff_SS,pcVar1 + 1);
    }
    while ((*(byte *)(*param_1 + 0x209) & 8) != 0) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


