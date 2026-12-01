
/* ==== FUN_0048ce2c @ 0048ce2c ==== 
 * signature: undefined __register FUN_0048ce2c(int * param_1, int * param_2, byte * param_3)
 * body: 0048ce2c-0048cf07
 */

void FUN_0048ce2c(int *param_1,int *param_2,byte *param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *in_FS_OFFSET;
  byte bVar8;
  int iStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int local_38;
  undefined4 local_34;
  int local_30;
  byte local_2c [28];
  byte *local_10;
  int *local_c;
  int *local_8;
  
  bVar8 = 0;
  pcStack_48 = (code *)&stack0xfffffffc;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  pcStack_4c = thunk_FUN_004038d4;
  iStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_50;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00475810((undefined4 *)local_2c);
  FUN_00475810((undefined4 *)local_10);
  bVar1 = FUN_0048bf78(local_8,local_2c);
  if (bVar1) {
    do {
      piVar3 = (int *)FUN_0048c8b8(local_8,local_2c);
      if (piVar3 == local_c) {
        pbVar6 = local_2c;
        pbVar7 = local_10;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
          pbVar6 = pbVar6 + ((uint)bVar8 * -2 + 1) * 4;
          pbVar7 = pbVar7 + (uint)bVar8 * -8 + 4;
        }
        break;
      }
      cVar2 = FUN_0048bf9c(local_8,local_2c);
    } while (cVar2 != '\0');
  }
  uVar4 = FUN_0047582c(local_10);
  if ((char)uVar4 == '\0') {
    (**(code **)(*local_c + 8))(local_c,&local_34,*local_c,"TAppObj.FindPropRef: Can\'t find ");
    (**(code **)(*local_8 + 8))(local_8,&local_38,*local_8,&DAT_0048cf4c,local_34);
    iStack_50 = local_38;
    FUN_0040416c(&local_30,4);
    FUN_0046f708(local_30);
  }
  *in_FS_OFFSET = iStack_50;
  pcStack_48 = FUN_0048cf0f;
  pcStack_4c = (code *)0x48cf07;
  FUN_00403e54(&local_38,3);
  return;
}


