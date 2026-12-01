
/* ==== FUN_0041f6e0 @ 0041f6e0 ==== 
 * signature: undefined __cdecl FUN_0041f6e0(void * param_1)
 * body: 0041f6e0-0041fae8
 */

void __cdecl FUN_0041f6e0(void *param_1)

{
  int iVar1;
  int *this;
  float fVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(&DAT_0062986c + (int)param_1 * 0x294);
  iVar1 = (int)param_1 * 0x294;
  this = &DAT_00629798 + (int)param_1 * 0xa5;
  puVar4 = FUN_0040ec30();
  if (iVar3 < 0) {
LAB_0041f721:
    iVar5 = 0;
  }
  else {
    iVar5 = (*(code *)**(undefined4 **)(puVar4 + 0x24))();
    if (iVar5 <= iVar3) goto LAB_0041f721;
    iVar5 = 1;
  }
  FUN_004aa350(iVar5,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar3 = *(int *)(*(int *)(puVar4 + 0x28) + 4) + iVar3 * 0x54;
  if ((&DAT_006297a8)[iVar1] != '\0') {
    (&DAT_006297a8)[iVar1] = 0;
    *(int *)(&DAT_006299a0 + iVar1) = *(int *)(&DAT_006299a0 + iVar1) + 1;
    *(undefined4 *)(&DAT_00629808 + iVar1) = 0;
    *(undefined4 *)(&DAT_006299e8 + iVar1) = 0;
    (&DAT_00629a10)[iVar1] = 0;
    FUN_005a7c65();
    *(undefined4 *)(&DAT_006299a0 + iVar1) = 1;
    *(undefined4 *)(&DAT_006299ec + iVar1) = 0xf;
    *(undefined4 *)(&DAT_006299d8 + iVar1) = 0;
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    *(undefined4 *)(&DAT_00629880 + iVar1) = 0;
  }
  iVar5 = FUN_00421810((int)param_1);
  if (iVar5 != 0) {
    FUN_0040e5f0(*this,*(undefined4 **)(*this * 0xf0 + 0x34 + DAT_00770c00),'\0');
    FUN_0040d4c0(this,0x1d);
  }
  iVar5 = *(int *)(&DAT_006299ec + iVar1);
  if (iVar5 == 0xf) {
    *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
    fVar2 = *(float *)(iVar3 + 0x34);
    fVar7 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629884 + iVar1) = (float)(fVar7 * (float10)(fVar2 * 700.0 + 100.0));
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) ||
       ((1.0 <= *(float *)(&DAT_006299e8 + iVar1) &&
        (*(float *)(*this * 0xf0 + 0xc4 + DAT_00770c00) < 1.0)))) {
      uVar6 = FUN_005a7c65();
      *(float *)(&DAT_00629a14 + iVar1) = (float)((int)uVar6 % 0x15 + -10) * 0.01;
      uVar6 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299e8 + iVar1) = 0;
      *(undefined4 *)(&DAT_006299ec + iVar1) = 0x11;
      *(undefined4 *)(&DAT_006299f0 + iVar1) = 0x10;
      *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar6 % 3 + 3);
    }
  }
  else {
    if (iVar5 != 0x10) {
      if (iVar5 == 0x11) {
        if (*(float *)(*this * 0xf0 + 0xc4 + DAT_00770c00) <= 0.0) {
          *(undefined4 *)(&DAT_00629884 + iVar1) = 0x42c80000;
          *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
        }
        else {
          *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
          *(undefined4 *)(&DAT_00629888 + iVar1) = 0x42c80000;
        }
        if (ABS(*(float *)(*this * 0xf0 + 0xc4 + DAT_00770c00)) < 2.0) {
          *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
          *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
          iVar3 = *(int *)(&DAT_006299a0 + iVar1);
          *(int *)(&DAT_006299a0 + iVar1) = iVar3 + -1;
          if (iVar3 + -1 < 0) {
            (&DAT_00629a10)[iVar1] = 1;
          }
          else {
            *(undefined4 *)(&DAT_006299ec + iVar1) = *(undefined4 *)(&DAT_006299f0 + iVar1);
          }
        }
      }
      goto LAB_0041faaa;
    }
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
    fVar2 = *(float *)(iVar3 + 0x34);
    fVar7 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629888 + iVar1) = (float)(fVar7 * (float10)(fVar2 * 700.0 + 100.0));
    if ((*(float *)(&DAT_006299d8 + iVar1) <= 0.0) ||
       ((1.0 <= *(float *)(&DAT_006299e8 + iVar1) &&
        (-1.0 < *(float *)(*this * 0xf0 + 0xc4 + DAT_00770c00))))) {
      uVar6 = FUN_005a7c65();
      *(float *)(&DAT_00629a14 + iVar1) = (float)((int)uVar6 % 0x15 + -10) * 0.01;
      uVar6 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299e8 + iVar1) = 0;
      *(undefined4 *)(&DAT_006299ec + iVar1) = 0x11;
      *(undefined4 *)(&DAT_006299f0 + iVar1) = 0xf;
      *(float *)(&DAT_006299d8 + iVar1) = (float)((int)uVar6 % 3 + 3);
    }
  }
  fVar7 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_006299e8 + iVar1) = (float)(fVar7 + (float10)*(float *)(&DAT_006299e8 + iVar1));
LAB_0041faaa:
  fVar7 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629808 + iVar1) = (float)(fVar7 + (float10)*(float *)(&DAT_00629808 + iVar1));
  fVar7 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_00629880 + iVar1) =
       (float)(fVar7 * (float10)*(float *)(&DAT_00629a14 + iVar1) * (float10)100.0);
  FUN_0041efb0((float)param_1);
  return;
}


