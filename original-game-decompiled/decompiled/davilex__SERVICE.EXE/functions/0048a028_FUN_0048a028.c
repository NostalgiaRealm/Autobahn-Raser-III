
/* ==== FUN_0048a028 @ 0048a028 ==== 
 * signature: undefined __register FUN_0048a028(int * param_1, undefined4 * param_2, undefined4 param_3, byte param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8, int param_9)
 * body: 0048a028-0048a1e1
 */

void FUN_0048a028(int *param_1,undefined4 *param_2,undefined4 param_3,byte param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  int *piVar4;
  undefined4 uStack_15c;
  code *pcStack_158;
  code *pcStack_154;
  undefined4 *local_144;
  undefined1 local_140;
  byte *local_13c;
  undefined4 *local_138;
  byte local_134 [256];
  int local_34;
  byte local_30 [28];
  int *local_14;
  undefined1 *local_10;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_154 = (code *)&stack0xfffffffc;
  local_34 = 0;
  local_138 = (undefined4 *)0x0;
  local_13c = (byte *)0x0;
  for (iVar2 = param_5; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  for (iVar2 = param_7; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  for (iVar2 = param_9; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  local_10 = &stack0xfffffeb0;
  pcStack_158 = thunk_FUN_004038d4;
  uStack_15c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_15c;
  local_c = param_2;
  local_8 = param_1;
  local_14 = FUN_0048e884((int *)&DAT_004882cc,'\x01',(int)param_1,param_4,param_2);
  FUN_00488678((int *)local_14[6],local_10,param_9);
  FUN_00488678((int *)local_14[4],&stack0xfffffeb0,param_7);
  FUN_00488678((int *)local_14[5],&stack0xfffffeb0,param_5);
  FUN_0048ab0c((int *)local_14[1],local_30);
  cVar1 = FUN_00488878((int *)local_14[6],local_30);
  if (cVar1 != '\0') {
    FUN_0048ab0c((int *)local_14[1],local_30);
    cVar1 = FUN_00488878((int *)local_14[5],local_30);
    if (cVar1 != '\0') goto LAB_0048a1b1;
  }
  FUN_00403168(*local_8,local_134);
  FUN_00402d08(local_134,&DAT_0048a204);
  FUN_00404050(&local_34,local_134);
  piVar4 = &local_34;
  ppuVar3 = &local_138;
  FUN_00406310(&PTR_DAT_0048a020,(int *)&local_13c);
  local_144 = local_c;
  local_140 = 0xb;
  FUN_0040a2bc(local_13c,&local_144,0,(int *)ppuVar3);
  FUN_004040b4(piVar4,local_138);
  FUN_00403e14(local_34);
LAB_0048a1b1:
  FUN_0048ad94((int)local_8,(int)local_14);
  *in_FS_OFFSET = uStack_15c;
  pcStack_154 = FUN_0048a1e9;
  pcStack_158 = (code *)0x48a1d9;
  FUN_00403e54((int *)&local_13c,2);
  pcStack_158 = (code *)0x48a1e1;
  FUN_00403e30(&local_34);
  return;
}


