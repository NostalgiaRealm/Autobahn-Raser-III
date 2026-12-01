
/* ==== TBDEDataSet.vmt_23c @ 0048dad0 ==== 
 * signature: undefined __register TBDEDataSet.vmt_23c(int * param_1, int param_2, undefined4 param_3, VARIANT * param_4, char * param_5)
 * body: 0048dad0-0048db57;0048db5f-0048db66
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_23c(int *param_1,int param_2,undefined4 param_3,VARIANT *param_4,char *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  undefined1 *puStackY_20;
  
  FUN_00404dc8(param_4,(VARIANTARG *)PTR_DAT_0052419c);
  puStackY_20 = (undefined1 *)0x48db02;
  cVar1 = FUN_0048d7e8(param_1,param_2,param_3,0,0);
  if (cVar1 != '\0') {
    puStackY_20 = (undefined1 *)0x48db10;
    FUN_00471d28((int)param_1,5);
    pcStackY_24 = thunk_FUN_0040391c;
    uStackY_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_28;
    puStackY_20 = &stack0xfffffffc;
    uVar2 = FUN_00473a20((int)param_1);
    (**(code **)(*param_1 + 0x80))(param_1,uVar2);
    FUN_00472900((int)param_1,param_5,param_4);
    *in_FS_OFFSET = uStackY_28;
    puStackY_20 = (undefined1 *)0x48db5f;
    pcStackY_24 = (code *)0x48db57;
    FUN_00471d44((int)param_1,1);
    return;
  }
  return;
}


