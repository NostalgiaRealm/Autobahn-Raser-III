
/* ==== FUN_004813b8 @ 004813b8 ==== 
 * signature: undefined __register FUN_004813b8(int * param_1, int param_2, char param_3)
 * body: 004813b8-00481482
 */

void FUN_004813b8(int *param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_FS_OFFSET;
  int iVar5;
  int local_1c;
  undefined1 local_18;
  byte *local_14;
  char local_d;
  int local_c;
  int *local_8;
  
  local_14 = (byte *)0x0;
  iVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffcc;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 != 0) {
    iVar1 = FUN_0041919c(param_2);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_00419130(local_c,iVar4);
        if (piVar2 != local_8) {
          uVar3 = FUN_00403398(piVar2,(int)&PTR_TPersistent_vmt_000_0047d4b0);
          if ((char)uVar3 != '\0') {
            if (local_d == '\0') {
              if (*(char *)((int)piVar2 + 0x43) != '\0') {
                iVar5 = 0;
                FUN_00406310((undefined4 *)PTR_PTR_0050a5d4,(int *)&local_14);
                local_1c = piVar2[2];
                local_18 = 0xb;
                FUN_00463368(local_14,&local_1c,0,iVar5);
              }
            }
            else {
              FUN_00406310((undefined4 *)PTR_PTR_0050a6f0,(int *)&local_14);
              FUN_004632bc((undefined4 *)local_14,(int)local_8);
            }
          }
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = iVar5;
  FUN_00403e30((int *)&local_14);
  return;
}


