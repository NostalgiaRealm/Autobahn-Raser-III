
/* ==== TLookupProp.vmt_070 @ 0049c90c ==== 
 * signature: undefined TLookupProp.vmt_070(void)
 * body: 0049c90c-0049ca6b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_070(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  int iStack_120;
  int iStack_11c;
  code *pcStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  iStack_11c = 0;
  iStack_120 = 0;
  pcStack_124 = (code *)0x0;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_118 = (code *)0x0;
  pcStack_12c = thunk_FUN_0040391c;
  pcStack_130 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*piStack_8,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    (**(code **)(*piStack_8 + 8))
              (piStack_8,&pcStack_118,*piStack_8,"AppProp <",".GetValue: ",iStack_14);
    pcStack_12c = pcStack_118;
    pcStack_130 = "> is not initialized";
    FUN_00404234(&iStack_10,5);
    FUN_00403ebc(iStack_10);
  }
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403108(*piStack_8,abStack_114);
    FUN_004040fc(&iStack_120,abStack_114);
    (**(code **)(*piStack_8 + 8))
              (piStack_8,&pcStack_124,*piStack_8,"AppProp <",".GetValue: ",iStack_120);
    pcStack_12c = pcStack_124;
    pcStack_130 = "> is NULL";
    FUN_00404234(&iStack_11c,5);
    FUN_00403ebc(iStack_11c);
  }
  FUN_00403f2c(piStack_c,(undefined4 *)piStack_8[0xe]);
  *in_FS_OFFSET = pcStack_130;
  pcStack_128 = FUN_0049ca73;
  pcStack_12c = (code *)0x49ca5e;
  FUN_00403efc((int *)&pcStack_124,4);
  pcStack_12c = (code *)0x49ca6b;
  FUN_00403efc(&iStack_14,2);
  return;
}


