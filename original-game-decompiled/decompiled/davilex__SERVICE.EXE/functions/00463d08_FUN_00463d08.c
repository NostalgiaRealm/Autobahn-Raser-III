
/* ==== FUN_00463d08 @ 00463d08 ==== 
 * signature: undefined __register FUN_00463d08(int * param_1, undefined4 param_2, int param_3, char param_4, uint * param_5)
 * body: 00463d08-00463e1a
 */

void FUN_00463d08(int *param_1,undefined4 param_2,int param_3,char param_4,uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  uint *puVar7;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  uint *local_c;
  int local_8;
  
  local_c = (uint *)0x0;
  *in_FS_OFFSET = &stack0xffffffcc;
  local_8 = FUN_00463b58((int)param_1,param_2,param_3,param_5);
  if ((param_4 != '\0') && (uVar1 = FUN_00463a04((int)param_1), (char)uVar1 != '\0')) {
    if (*(char *)((int)param_1 + 0x1f) == '\x1b') {
      if (*(char *)(*(int *)(param_1[1] + 0x1c) + 0x9a) == '\0') {
        uVar2 = TFieldDef_get_Size((int)param_1);
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = 1;
      }
      if (-1 < (int)(uVar2 - 1)) {
        iVar6 = 0;
        do {
          local_1c = *(undefined4 *)(local_8 + 0x28);
          local_18 = 0xb;
          local_10 = 0;
          local_14 = iVar6;
          FUN_0040a2bc((byte *)"%s[%d]",&local_1c,1,(int *)&local_c);
          param_5 = (uint *)0x1;
          puVar7 = local_c;
          iVar3 = TFieldDef_get_ChildDefs(param_1);
          piVar4 = (int *)FUN_00463fcc(iVar3,0);
          FUN_00463d08(piVar4,0,local_8,(char)param_5,puVar7);
          iVar6 = iVar6 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    else {
      iVar6 = TFieldDef_get_ChildDefs(param_1);
      iVar6 = FUN_00412bc8(iVar6);
      if (-1 < iVar6 + -1) {
        iVar3 = 0;
        do {
          puVar7 = (uint *)0x0;
          param_5 = (uint *)0x1;
          iVar5 = TFieldDef_get_ChildDefs(param_1);
          piVar4 = (int *)FUN_00463fcc(iVar5,iVar3);
          FUN_00463d08(piVar4,0,local_8,(char)param_5,puVar7);
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  *in_FS_OFFSET = param_5;
  FUN_00403e30((int *)&local_c);
  return;
}


