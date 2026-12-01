
/* ==== FUN_0041c230 @ 0041c230 ==== 
 * signature: undefined __fastcall FUN_0041c230(void * param_1)
 * body: 0041c230-0041c5a6
 */

void __fastcall FUN_0041c230(void *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  switch(*(undefined4 *)((int)param_1 + 0x1d8)) {
  case 1:
    uVar3 = FUN_0041c7b0((void *)((int)param_1 + 0x10),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 2;
      return;
    }
    break;
  case 2:
    bVar4 = FUN_0041c870((int)param_1 + 0x10);
    if (bVar4) {
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1d8) = 3;
    return;
  case 3:
    uVar3 = FUN_0041c7b0(param_1,(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 4;
      return;
    }
    break;
  case 4:
    bVar4 = FUN_0041c870((int)param_1);
    if (bVar4) {
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1d8) = 5;
    return;
  case 5:
    uVar3 = FUN_0041c800((void *)((int)param_1 + 0x30),*(uint *)((int)param_1 + 0x1d0),
                         (undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 6;
      return;
    }
    break;
  case 6:
    bVar4 = FUN_0041c870((int)param_1 + 0x30);
    if (bVar4) {
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1d8) = 7;
    return;
  case 7:
    pvVar1 = (void *)((int)param_1 + 0x20);
    goto LAB_0041c41b;
  case 8:
    iVar2 = FUN_0043a9a0();
    *(int *)((int)param_1 + 0x1cc) = iVar2;
    bVar4 = iVar2 == -1;
    goto LAB_0041c422;
  case 9:
    iVar2 = FUN_0043a9d0();
    *(int *)((int)param_1 + 0x1cc) = iVar2;
    bVar4 = iVar2 == -1;
    goto LAB_0041c422;
  case 10:
    iVar2 = FUN_004a1630(&DAT_0075690c,*(int *)((int)param_1 + 0x1cc));
    uVar3 = FUN_004a1110(iVar2);
    if (uVar3 != 0) {
      return;
    }
    break;
  case 0xb:
    uVar3 = FUN_0041c7b0((void *)((int)param_1 + 0x40),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 0xc;
      return;
    }
    break;
  case 0xc:
    bVar4 = FUN_0041c870((int)param_1 + 0x40);
    if (bVar4) {
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1d8) = 0xd;
    return;
  case 0xd:
    uVar3 = FUN_0041c7b0((void *)((int)param_1 + 0x50),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 10;
      return;
    }
    break;
  case 0xe:
    iVar2 = FUN_00407300(DAT_00756808);
    if (iVar2 != -1) {
      uVar3 = FUN_0041c6f0((void *)((int)param_1 + 0x60),(int *)((int)param_1 + 0x1cc));
      if ((char)uVar3 != '\0') {
        FUN_0041c1d0();
        FUN_00451170(iVar2,*(int *)((int)param_1 + 0x1cc),0);
        *(undefined4 *)((int)param_1 + 0x1d8) = 10;
        return;
      }
      break;
    }
    pvVar1 = (void *)((int)param_1 + 0x60);
LAB_0041c41b:
    uVar3 = FUN_0041c7b0(pvVar1,(undefined4 *)((int)param_1 + 0x1cc));
    bVar4 = (char)uVar3 == '\0';
LAB_0041c422:
    if (!bVar4) {
      FUN_0041c1d0();
      *(undefined4 *)((int)param_1 + 0x1d8) = 10;
      return;
    }
    break;
  case 0xf:
    uVar3 = FUN_0041c7b0(*(void **)((int)param_1 + 0x70),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      *(undefined4 *)((int)param_1 + 0x1d8) = 0x10;
      return;
    }
    break;
  case 0x10:
    bVar4 = FUN_0041c870(*(int *)((int)param_1 + 0x70));
    bVar4 = !bVar4;
    goto LAB_0041c593;
  case 0x11:
    uVar3 = FUN_0041c7b0(*(void **)((int)param_1 + 0x74),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      *(undefined4 *)((int)param_1 + 0x1d8) = 0x12;
      return;
    }
    break;
  case 0x12:
  case 0x16:
    bVar4 = FUN_0041c870(*(int *)((int)param_1 + 0x74));
    bVar4 = !bVar4;
    goto LAB_0041c593;
  case 0x13:
    uVar3 = FUN_0041c6f0(*(void **)((int)param_1 + 0x78),(int *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_00412d30();
      if (iVar2 == -1) {
        return;
      }
      *(undefined4 *)((int)param_1 + 0x1d8) = 0x14;
      FUN_00451170(iVar2,*(int *)((int)param_1 + 0x1cc),0);
      return;
    }
    break;
  case 0x14:
    bVar4 = FUN_0041c870(*(int *)((int)param_1 + 0x78));
    bVar4 = !bVar4;
    goto LAB_0041c593;
  case 0x15:
    uVar3 = FUN_0041c7b0(*(void **)((int)param_1 + 0x74),(undefined4 *)((int)param_1 + 0x1cc));
    if ((char)uVar3 != '\0') {
      *(undefined4 *)((int)param_1 + 0x1d8) = 0x16;
      return;
    }
    break;
  case 0x17:
    uVar3 = 0;
    pvVar1 = (void *)FUN_004a1630(&DAT_0075690c,*(int *)((int)param_1 + 0x1cc));
    FUN_004a0fc0(pvVar1,uVar3);
    *(undefined4 *)((int)param_1 + 0x1d8) = 0x18;
    return;
  case 0x18:
    iVar2 = FUN_004a1630(&DAT_0075690c,*(int *)((int)param_1 + 0x1cc));
    uVar3 = FUN_004a1110(iVar2);
    bVar4 = uVar3 == 0;
LAB_0041c593:
    if (!bVar4) {
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1d8) = 10;
    return;
  }
  FUN_0041c1b0((int)param_1);
  return;
}


