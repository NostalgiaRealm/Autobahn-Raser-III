
/* ==== FUN_1008_0688 @ 1008:0688 ==== 
 * signature: undefined __cdecl16near FUN_1008_0688(undefined2 param_1, char * param_2, undefined2 * param_3, int * param_4)
 * body: 1008:0688-1008:0839
 */

void __cdecl16near FUN_1008_0688(undefined2 param_1,char *param_2,undefined2 *param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *local_108;
  char local_104 [258];
  
  _local_108 = (char *)CONCAT22(unaff_SS,local_104);
  while (pcVar5 = _local_108, *param_2 != '\0') {
    if (*param_2 == '&') {
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cVar2 = *param_2;
joined_r0x100806cb:
      if (cVar2 == '\0') break;
LAB_1008_075d:
      pcVar4 = param_2;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      uVar3 = (ulong)_local_108 >> 0x10;
      _local_108 = (char *)CONCAT22((int)uVar3,local_108 + 1);
      *pcVar5 = *pcVar4;
    }
    else {
      if (DAT_1018_041b == '\0') goto LAB_1008_075d;
      if (*param_2 == DAT_1018_041a) {
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
        goto joined_r0x100806cb;
      }
      if ((*param_2 != '\x1e') && (*param_2 != '\x1f')) goto LAB_1008_075d;
      pcVar1 = (char *)param_2 + 1;
      param_2 = (char *)CONCAT22(param_2._2_2_,pcVar1);
      if (*param_2 == '\0') break;
      param_2 = (char *)ANSINEXT(unaff_CS,pcVar1);
      unaff_CS = 0x1030;
    }
  }
  *_local_108 = '\0';
  uVar6 = GETTEXTEXTENT(unaff_CS,(int)local_108 - (int)local_104,local_104,unaff_SS);
  *param_3 = uVar6;
  if (((DAT_1018_0180 < 0x30a) || (iVar7 = GETSYSTEMMETRICS(0x1030,0x2a,param_1), iVar7 == 0)) &&
     ((iVar7 = ISDBCSLEADBYTE(0x1030,0xa1), iVar7 == 0 ||
      (iVar7 = ISDBCSLEADBYTE(0x1030,0xa0), iVar7 != 0)))) {
    iVar7 = FUN_1008_3ed0();
    *param_4 = iVar7;
  }
  else {
    iVar7 = FUN_1008_3ed0();
    *param_4 = iVar7 + 1;
  }
  return;
}


