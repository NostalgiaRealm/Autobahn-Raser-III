
/* ==== FUN_0041cb20 @ 0041cb20 ==== 
 * signature: undefined __cdecl FUN_0041cb20(int param_1)
 * body: 0041cb20-0041cbdc
 */

void __cdecl FUN_0041cb20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 * 0xf0 + 0x34 + DAT_00770c00);
  FUN_004b4fc0(iVar1,DAT_00756660 + -1,&local_4,&local_8,&local_c,&param_1);
  piVar5 = &DAT_0062c958;
  do {
    if (((*piVar5 != -1) && (((byte)piVar5[4] & 3) == 1)) &&
       (*(int *)(*piVar5 * 0xf0 + 0x5c + DAT_00770c00) == 0)) {
      iVar3 = FUN_00429470(iVar2);
      if (iVar3 == 1) {
        uVar4 = DAT_00756660 + -1 + iVar1;
      }
      else {
        uVar4 = (iVar1 - DAT_00756660) + 1;
      }
      uVar4 = FUN_004aae90(uVar4);
      FUN_0041cbe0((undefined4 *)*piVar5,uVar4);
    }
    piVar5 = piVar5 + 0xe;
  } while ((int)piVar5 < 0x62d448);
  return;
}


