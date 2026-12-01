
/* ==== FUN_00559237 @ 00559237 ==== 
 * signature: undefined __fastcall FUN_00559237(int * param_1)
 * body: 00559237-0055923f
 */

void __fastcall FUN_00559237(int *param_1)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  longlong lVar4;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  FUN_00566ab0(*param_1,&dStack_40,&dStack_20);
  FUN_00544d70(*param_1,&dStack_40,&dStack_50,&dStack_48);
  iVar1 = *param_1;
  *(float *)(iVar1 + 0xc) = (float)dStack_20;
  *(float *)(iVar1 + 0x10) = (float)dStack_18;
  *(float *)(iVar1 + 0x14) = (float)dStack_10;
  pfVar2 = (float *)*param_1;
  *pfVar2 = (float)dStack_40;
  pfVar2[1] = (float)dStack_38;
  pfVar2[2] = (float)dStack_30;
  *(float *)(*param_1 + 0x18) = (float)dStack_50;
  iVar1 = *param_1;
  uVar3 = *(uint *)(iVar1 + 0x1c);
  lVar4 = __ftol();
  *(uint *)(iVar1 + 0x1c) = ((uint)lVar4 ^ uVar3) & 0xff ^ uVar3;
  return;
}


