
/* ==== FUN_00581d10 @ 00581d10 ==== 
 * signature: undefined __cdecl FUN_00581d10(int * param_1, int * param_2)
 * body: 00581d10-00581efa
 */

void __cdecl FUN_00581d10(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int local_4;
  
  local_4 = 0;
  if (DAT_007a7210 == 0) {
    FUN_005610a0();
  }
  DAT_007a7b00 = DAT_007a7b00 + 1;
  if (((DAT_007a6d70 != 0) && (DAT_007a7460 != 0)) && (DAT_007a74e4 + DAT_007a6d70 < DAT_007a7b00))
  {
    FUN_00584890();
  }
  if (DAT_007a6db8 == DAT_007a7b00) {
    DAT_007a6c18 = DAT_007a6da0;
    DAT_007a7538 = DAT_007a6da0;
  }
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle__merge___d_for_fac_00620cfc);
  }
  bVar3 = param_2 == DAT_007a73cc;
  if (bVar3) {
    local_4 = DAT_007a6c18;
    DAT_007a6c18 = 4;
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle____________trace_m_00620ca0);
  }
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_same_cycle__00620c90);
    for (piVar1 = (int *)param_1[8];
        (piVar1 != (int *)0x0 && (FUN_005a8032(DAT_007a739c,&DAT_0061dba4), piVar1 != param_1));
        piVar1 = (int *)piVar1[8]) {
    }
    FUN_005a8032(DAT_007a739c,&DAT_00603a34);
    if (3 < DAT_007a6c18) {
      FUN_005656f0(s_MERGING_CYCLE_00620c80,(uint)param_1,(uint)param_2,(int *)0x0,0);
    }
  }
  iVar2 = *(int *)(param_1[0xd] + 4);
  FUN_00581310((int)param_2);
  FUN_005821f0(param_1,(int)param_2);
  FUN_00582440((int)param_1,(int)param_2);
  FUN_00582720((int)param_1,(int)param_2);
  if (*(int *)(param_2[0xd] + 4) != iVar2) {
    FUN_00559db0(param_2 + 0xd,0,iVar2);
  }
  if ((param_2[0x14] & 0x200U) == 0) {
    FUN_00583970(param_2[0xd]);
  }
  FUN_00582120((uint)param_1,(int)param_2);
  FUN_00584740(param_1,param_2);
  if (bVar3) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_mergecycle__end_of_trace_face_00620c5c);
    DAT_007a6c18 = local_4;
  }
  return;
}


