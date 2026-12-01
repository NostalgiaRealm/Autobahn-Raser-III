
/* ==== FUN_00413fd0 @ 00413fd0 ==== 
 * signature: undefined4 __cdecl FUN_00413fd0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 00413fd0-004140c7
 */

undefined4 __cdecl
FUN_00413fd0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar2 = 0;
  if (DAT_0062c958 != -1) {
    puVar3 = &DAT_0062c958;
    do {
      if (0x62d447 < (int)puVar3) break;
      piVar1 = puVar3 + 0xe;
      puVar3 = puVar3 + 0xe;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != -1);
    if (iVar2 == 0x32) {
      return 0;
    }
  }
  iVar5 = iVar2 * 0x38;
  (&DAT_0062c958)[iVar2 * 0xe] = param_1;
  (&DAT_0062c95c)[iVar2 * 0xe] = param_3;
  iVar4 = DAT_00770c00 + param_1 * 0xf0;
  (&DAT_0062c964)[iVar2 * 0xe] = *(undefined4 *)(iVar4 + 0x34);
  (&DAT_0062c968)[iVar2 * 0xe] = (&DAT_0062d448)[param_2 * 10];
  *(undefined4 *)(&DAT_0062c978 + iVar5) = 0;
  *(undefined4 *)(&DAT_0062c96c + iVar5) = 0;
  (&DAT_0062c970)[iVar2 * 0xe] = param_5;
  *(undefined4 *)(&DAT_0062c974 + iVar5) = param_4;
  *(undefined4 *)(iVar4 + 0x60) = 1;
  FUN_0040e390(param_1,&param_1,&param_3);
  fVar6 = FUN_00413eb0(param_1,(byte)(&DAT_0062c968)[iVar2 * 0xe]);
  iVar2 = DAT_005e87a8;
  *(float *)(&DAT_0062c97c + iVar5) = (float)fVar6;
  if (iVar2 == -1) {
    iVar2 = FUN_004a1790(&DAT_0075690c,s_TOETER_005e8c4c);
    DAT_005e87a8 = iVar2;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


