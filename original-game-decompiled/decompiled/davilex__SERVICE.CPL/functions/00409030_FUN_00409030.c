
/* ==== FUN_00409030 @ 00409030 ==== 
 * signature: undefined FUN_00409030(void)
 * body: 00409030-004090da
 */

undefined4 FUN_00409030(char *param_1,float10 *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined3 uVar5;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  undefined2 extraout_var_00;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar6;
  uint uVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  uint uVar8;
  int extraout_EDX_01;
  ushort in_FPUStatusWord;
  ushort uVar9;
  float10 fVar10;
  
  uVar9 = (in_FPUStatusWord >> 8 & 0x7f) << 8;
  fVar10 = (float10)0;
  FUN_004090db();
  cVar1 = *param_1;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    param_1 = param_1 + 1;
  }
  uVar2 = FUN_004090e6();
  uVar7 = 0;
  uVar5 = (undefined3)((uint)uVar2 >> 8);
  pcVar6 = extraout_ECX;
  if (*param_1 == DAT_0040e4f3) {
    param_1 = param_1 + 1;
    FUN_004090e6();
    uVar7 = -extraout_EDX;
    pcVar6 = extraout_ECX_00;
    uVar5 = extraout_var;
  }
  if (pcVar6 != param_1) {
    uVar3 = CONCAT31(uVar5,*param_1) & 0xffffffdf;
    uVar8 = uVar7;
    if ((char)uVar3 == 'E') {
      param_1 = param_1 + 1;
      FUN_00409102();
      uVar8 = extraout_EDX_00 + uVar7;
      uVar3 = uVar7;
    }
    FUN_004090db(uVar3,uVar8);
    if (*param_1 == '\0') {
      iVar4 = extraout_EDX_01;
      if (param_3 == '\x01') {
        iVar4 = extraout_EDX_01 + 4;
      }
      FUN_00404cc0(iVar4);
      if (cVar1 == '-') {
        fVar10 = -fVar10;
      }
      if (param_3 == '\0') {
        *param_2 = fVar10;
      }
      else {
        *(longlong *)param_2 = (longlong)ROUND(fVar10);
      }
      if ((uVar9 & 9) == 0) {
        return CONCAT31((int3)(CONCAT22(extraout_var_00,uVar9) >> 8),1);
      }
    }
  }
  return 0;
}


