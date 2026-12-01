
/* ==== FUN_00584740 @ 00584740 ==== 
 * signature: undefined __cdecl FUN_00584740(undefined4 * param_1, int * param_2)
 * body: 00584740-00584889
 */

void __cdecl FUN_00584740(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_retaddr;
  undefined4 *puVar3;
  
  piVar1 = param_2;
  puVar3 = (undefined4 *)0x0;
  if (3 < DAT_007a6c18) {
    FUN_005656f0(s_MERGED_00621b74,(uint)param_2,0,(int *)0x0,0);
  }
  if (piVar1 == DAT_007a73cc) {
LAB_0058478a:
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_tracemerge__trace_facet_and_v_00621b24);
    if (piVar1 != DAT_007a73cc) {
      if ((DAT_007a73d4 == 0) || (*(int *)(DAT_007a73d4 + 0xc) == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(*(int *)(DAT_007a73d4 + 0xc) + 4);
      }
      FUN_005656f0(s_TRACE_00621534,(uint)DAT_007a73cc,uVar2,(int *)0x0,DAT_007a73d4);
    }
  }
  else {
    if (DAT_007a73d4 == 0) goto LAB_0058481b;
    if ((*(uint *)(DAT_007a73d4 + 0x14) & 0x10000000) != 0) goto LAB_0058478a;
  }
  if (DAT_007a73d4 != 0) {
    if ((*(uint *)(DAT_007a73d4 + 0x14) & 0x8000000) == 0) {
      FUN_0055e630(DAT_007a73d4);
    }
    else {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_tracemerge__trace_vertex_dele_00621aec);
    }
  }
LAB_0058481b:
  if ((DAT_007a73cc != (int *)0x0) &&
     (FUN_0055d870(DAT_007a73cc,1,(uint *)&stack0xfffffffc,unaff_ESI,puVar3),
     puVar3 != (undefined4 *)0x0)) {
    FUN_005654a0(5,DAT_007a73cc);
  }
  if (((DAT_007a6bdc != 0) || (3 < DAT_007a6c18)) &&
     (FUN_0055d870(piVar1,1,(uint *)&param_1,unaff_retaddr,param_1), param_1 != (undefined4 *)0x0))
  {
    FUN_005654a0(5,(int *)0x0);
  }
  return;
}


