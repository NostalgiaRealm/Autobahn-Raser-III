
/* ==== FUN_00553ac2 @ 00553ac2 ==== 
 * signature: undefined __fastcall FUN_00553ac2(int * param_1, char param_2, float * param_3)
 * body: 00553ac2-00553ac3
 */

void __fastcall FUN_00553ac2(int *param_1,char param_2,float *param_3)

{
  char *pcVar1;
  float fVar2;
  float *pfVar3;
  int in_EAX;
  int iVar4;
  char *unaff_EBP;
  byte in_CF;
  float *unaff_retaddr;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float afStack_28 [4];
  float afStack_18 [4];
  
  pfVar3 = param_3;
  *unaff_EBP = *unaff_EBP - param_2;
  *param_1 = *param_1 + -0x37840055;
  pcVar1 = (char *)((in_EAX - (uint)in_CF) + 0x7315903b);
  *pcVar1 = *pcVar1 + param_2;
  fVar2 = *(float *)(unaff_EBP + 0xa0);
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  if (1e-19 <= param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3) {
    fStack_48 = *param_3;
    fStack_44 = param_3[1];
    fStack_40 = param_3[2];
  }
  else {
    fStack_48 = 0.0;
    fStack_44 = 1.0;
    fStack_40 = 0.0;
  }
  FUN_00530b30(&fStack_48,&fStack_38);
  FUN_00530b50(&fStack_48);
  param_3 = (float *)0xffffffff;
  fStack_4c = fStack_38 * *unaff_retaddr +
              fStack_34 * unaff_retaddr[1] + fStack_30 * unaff_retaddr[2] + unaff_retaddr[3];
  if (0.0 < fStack_4c) {
    if (fStack_4c < fVar2) {
      iVar4 = FUN_00553c90(unaff_retaddr,&fStack_48,&fStack_38,(float *)&stack0xfffffffc,afStack_18,
                           afStack_28);
      param_3 = (float *)(4 - (uint)(iVar4 != 0));
    }
    else {
      param_3 = (float *)0x0;
    }
  }
  else {
    if (fVar2 <= ABS(fStack_4c)) {
      return;
    }
    iVar4 = FUN_00553c90(unaff_retaddr,&fStack_48,&fStack_38,(float *)&stack0xfffffffc,afStack_18,
                         afStack_28);
    param_3 = (float *)(2 - (uint)(iVar4 != 0));
  }
  FUN_00551b50(param_1,(int *)&param_3,&fStack_4c,(float *)&stack0xfffffffc,unaff_retaddr,&fStack_38
              );
  FUN_00551cb0(param_1,&param_3,&fStack_4c,(float *)&stack0xfffffffc,&fStack_38,pfVar3,&fStack_48,
               unaff_retaddr,afStack_18,afStack_28);
  return;
}


