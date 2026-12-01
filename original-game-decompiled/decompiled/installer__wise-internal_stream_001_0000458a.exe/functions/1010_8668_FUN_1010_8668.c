
/* ==== FUN_1010_8668 @ 1010:8668 ==== 
 * signature: bool __cdecl16far FUN_1010_8668(void)
 * body: 1010:8668-1010:87f6
 */

bool __cdecl16far FUN_1010_8668(void)

{
  int iVar1;
  undefined2 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_14;
  undefined4 local_12;
  code *local_e;
  code *local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1018_048c != 0) {
    bVar5 = false;
    lVar6 = (*DAT_1018_0baa)();
    local_6 = (code *)lVar6;
    if (lVar6 != 0) {
      uVar9 = 0x1010;
      uVar8 = 0xbe26;
      local_a = (code *)(*DAT_1018_0b98)();
      uVar4 = (uint)((ulong)local_a >> 0x10) | (uint)(code *)local_a;
      if (uVar4 != 0) {
        local_e = (code *)0x100;
        local_c = (code *)0x0;
        unaff_CS = 0x1010;
        iVar1 = _WOWCALLPROC32();
        if (uVar4 == 0 && iVar1 == 0) {
          bVar5 = true;
        }
      }
      (*DAT_1018_0470)(unaff_CS,local_6,uVar8,uVar9,lVar6);
    }
    if (bVar5) {
      return true;
    }
  }
  local_14 = 0x100;
  uVar10 = 0x1010;
  uVar2 = LOADLIBRARY(unaff_CS,0xb59a);
  uVar9 = uVar2;
  pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbe34,0x1010);
  local_c = (code *)((ulong)pcVar7 >> 0x10);
  pcVar3 = (code *)pcVar7;
  uVar8 = uVar2;
  pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbe40,0x1010);
  local_6 = pcVar7;
  FREELIBRARY(0x1098,uVar2,uVar8,uVar9,uVar10);
  if (local_c == (code *)0x0 && pcVar3 == (code *)0x0) {
LAB_1010_8730:
    bVar5 = false;
  }
  else {
    local_e = pcVar3;
    if (local_6 == (code *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*(code *)local_6)(0x1098,2);
    }
    if ((uVar4 & 0x8000) != 0) {
      if (local_6 != (code *)0x0) {
        (*(code *)local_6)(0x1098,0xffff);
      }
      pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbe4c,0x1010);
      local_a = pcVar7;
      pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbe5c,0x1010);
      local_12._2_2_ = (undefined2)((ulong)pcVar7 >> 0x10);
      if ((local_a != (code *)0x0) && (pcVar7 != (code *)0x0)) {
        local_6._0_2_ = (code *)0x0;
        local_12 = pcVar7;
        iVar1 = (*(code *)local_a)(0x1098,&local_6);
        local_6._2_2_ = iVar1;
        while (iVar1 == 0) {
          (*(code *)local_12)(0x1098,(code *)local_6);
          iVar1 = (*local_e)(0x1098,&local_14);
          if (iVar1 == 0) {
            return true;
          }
          iVar1 = (*(code *)local_a)(0x1098,&local_6);
        }
        goto LAB_1010_8730;
      }
    }
    iVar1 = (*local_e)(0x1098,&local_14);
    bVar5 = iVar1 == 0;
  }
  return bVar5;
}


