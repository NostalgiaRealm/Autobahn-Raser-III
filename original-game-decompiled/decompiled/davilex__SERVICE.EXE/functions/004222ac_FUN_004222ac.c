
/* ==== FUN_004222ac @ 004222ac ==== 
 * signature: undefined __register FUN_004222ac(int * param_1, int * param_2, char param_3)
 * body: 004222ac-004224fb
 */

void FUN_004222ac(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  HGDIOBJ pvVar3;
  int local_438;
  UINT local_434;
  int local_430;
  undefined1 local_42c [10];
  int local_422;
  undefined4 local_41e;
  undefined2 local_41a;
  undefined2 local_418;
  undefined2 local_416;
  undefined2 local_414;
  tagPALETTEENTRY local_412 [256];
  
  FUN_004214c4((int)param_1);
  iVar1 = param_1[6];
  local_438 = 0;
  if (*(HANDLE *)(iVar1 + 0x14) != (HANDLE)0x0) {
    FUN_0041dcec(*(HANDLE *)(iVar1 + 0x14),&local_430,&local_438,0);
    if (*(char *)(iVar1 + 0x6c) != '\0') {
      local_430 = 0xc;
      if (*(ushort *)(iVar1 + 0x3e) < 9) {
        local_430 = (1 << ((byte)*(ushort *)(iVar1 + 0x3e) & 0x1f)) * 3 + 0xc;
      }
    }
    local_438 = local_438 + local_430 + 0xe;
  }
  if (local_438 != 0) {
    FUN_00402ea0((undefined4 *)local_42c,0xe,0);
    local_42c._0_2_ = 0x4d42;
    local_42c._2_4_ = local_438;
    local_422 = local_430 + 0xe;
    piVar2 = (int *)FUN_00421390(param_1);
    FUN_0041cbac(piVar2,1);
    pvVar3 = SelectObject(*(HDC *)(param_1[7] + 4),*(HGDIOBJ *)(iVar1 + 0x14));
    pvVar3 = (HGDIOBJ)FUN_0041cf84((int)pvVar3);
    local_434 = GetDIBColorTable(*(HDC *)(param_1[7] + 4),0,0x100,(RGBQUAD *)local_412);
    SelectObject(*(HDC *)(param_1[7] + 4),pvVar3);
    if (((local_434 == 0) && (*(int *)(iVar1 + 0x10) != 0)) && (*(char *)(iVar1 + 0x6d) == '\0')) {
      local_434 = FUN_0041d718(*(HPALETTE *)(iVar1 + 0x10),local_412,0xff);
      if (8 < *(ushort *)(iVar1 + 0x3e)) {
        local_438 = local_438 + (byte)(&DAT_00507644)[*(byte *)(iVar1 + 0x6c)] * local_434;
      }
    }
  }
  if (param_3 != '\0') {
    FUN_004145e4(param_2,&local_438,4);
  }
  if (local_438 != 0) {
    FUN_0042056c(iVar1 + 0x18);
    if (local_434 != 0) {
      if ((*(UINT *)(iVar1 + 0x50) == 0) || (*(UINT *)(iVar1 + 0x50) != local_434)) {
        *(UINT *)(iVar1 + 0x50) = local_434;
      }
      if (*(char *)(iVar1 + 0x6c) != '\0') {
        FUN_0041d3f4((int)local_412,(int *)&local_434);
      }
    }
    if (*(char *)(iVar1 + 0x6c) == '\0') {
      FUN_004145e4(param_2,local_42c,0xe);
      FUN_004145e4(param_2,iVar1 + 0x30,0x28);
      if ((8 < *(ushort *)(iVar1 + 0x3e)) && ((*(byte *)(iVar1 + 0x40) & 3) != 0)) {
        FUN_004145e4(param_2,iVar1 + 0x58,0xc);
      }
    }
    else {
      local_41e = 0xc;
      local_41a = *(undefined2 *)(iVar1 + 0x34);
      local_418 = *(undefined2 *)(iVar1 + 0x38);
      local_416 = 1;
      local_414 = *(undefined2 *)(iVar1 + 0x3e);
      FUN_004145e4(param_2,local_42c,0xe);
      FUN_004145e4(param_2,&local_41e,0xc);
    }
    FUN_004145e4(param_2,local_412,(byte)(&DAT_00507644)[*(byte *)(iVar1 + 0x6c)] * local_434);
    FUN_004145e4(param_2,*(undefined4 *)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44));
  }
  return;
}


