
/* ==== FUN_00489b1c @ 00489b1c ==== 
 * signature: undefined __register FUN_00489b1c(int * param_1, int param_2, char param_3)
 * body: 00489b1c-00489bee
 */

void FUN_00489b1c(int *param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_FS_OFFSET;
  int iVar5;
  int local_20;
  undefined1 local_1c;
  int local_18;
  undefined4 *local_14;
  char local_d;
  int local_c;
  int *local_8;
  
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  iVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffc8;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != 0) {
    iVar1 = FUN_00419760(param_2);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_00419734(local_c,iVar4);
        if (piVar2 != local_8) {
          uVar3 = FUN_00403334(piVar2,(int)&PTR_TPersistent_vmt_000_00484ee0);
          if ((char)uVar3 != '\0') {
            if (local_d == '\0') {
              if (*(char *)((int)piVar2 + 0x43) != '\0') {
                iVar5 = 0;
                FUN_004065fc((undefined4 *)PTR_PTR_0052426c,&local_18);
                local_20 = piVar2[2];
                local_1c = 0xb;
                FUN_00468298(local_18,&local_20,0,iVar5);
              }
            }
            else {
              FUN_004065fc((undefined4 *)PTR_PTR_0052437c,(int *)&local_14);
              FUN_004681ec(local_14,(int)local_8);
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = iVar5;
  FUN_00403efc(&local_18,2);
  return;
}


