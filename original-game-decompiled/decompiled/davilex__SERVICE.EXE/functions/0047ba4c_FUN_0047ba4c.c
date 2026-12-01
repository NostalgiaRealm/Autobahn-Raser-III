
/* ==== FUN_0047ba4c @ 0047ba4c ==== 
 * signature: undefined __register FUN_0047ba4c(int param_1)
 * body: 0047ba4c-0047bab0;0047bad8-0047bda9
 */

void FUN_0047ba4c(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int *in_FS_OFFSET;
  int iVar4;
  int in_stack_ffffffbc;
  undefined4 **ppuVar5;
  int iVar6;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  byte *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (byte *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  local_8 = FUN_0047bdbc(param_1);
  bVar1 = *(byte *)(param_1 + 0x20);
  if (((((byte)(bVar1 - 6) < 6) || (bVar1 == 0x11)) || (bVar1 == 0x12)) ||
     ((bVar1 == 0x13 || (bVar1 == 0x14)))) {
    switch(bVar1) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      local_c = *(int *)(&DAT_0050949c + (bVar1 & 0x7f) * 4);
      break;
    default:
      local_c = 0;
      break;
    case 0x11:
      local_c = 0x1e;
      break;
    case 0x12:
      local_c = 1;
      break;
    case 0x13:
      local_c = 2;
      break;
    case 0x14:
      local_c = 0x1f;
    }
    FUN_0047b360(param_1);
    iVar4 = local_8;
    if (local_c == 0x1f) {
      if (*(char *)(param_1 + 0x20) != '\x04') {
        iVar6 = 0;
        FUN_0047c7a8(param_1,(int *)&local_18);
        local_14 = local_18;
        local_10 = 0xb;
        ppuVar5 = &local_14;
        FUN_00406310((undefined4 *)PTR_PTR_0050a7b4,(int *)&local_1c);
        FUN_00463368(local_1c,ppuVar5,0,iVar6);
      }
      FUN_0047b360(param_1);
      in_stack_ffffffbc = 0;
      local_8 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',0x1f,0,iVar4,
                             (VARIANTARG *)PTR_DAT_0050a5d0);
      *(undefined4 *)(local_8 + 0x24) = 4;
      if (*(char *)(param_1 + 0x20) == '\x05') {
        FUN_00406310((undefined4 *)PTR_PTR_0050a4bc,(int *)&local_18);
        FUN_004632bc(local_18,0);
      }
      else {
        uVar3 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
        *(undefined4 *)(local_8 + 0x2c) = uVar3;
        do {
          iVar6 = FUN_0047b8fc(param_1);
          uVar3 = FUN_00479dfc(*(int *)(iVar4 + 0x24));
          if ((char)uVar3 != '\0') {
            *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          }
          FUN_00411d24(*(undefined4 **)(local_8 + 0x2c),iVar6);
          if ((*(char *)(param_1 + 0x20) != '\x10') && (*(char *)(param_1 + 0x20) != '\x05')) {
            iVar6 = 0;
            FUN_0047c7a8(param_1,(int *)&local_18);
            local_14 = local_18;
            local_10 = 0xb;
            FUN_00406310((undefined4 *)PTR_PTR_0050aa04,(int *)&local_1c);
            FUN_00463368(local_1c,&local_14,0,iVar6);
          }
          if (*(char *)(param_1 + 0x20) == '\x10') {
            FUN_0047b360(param_1);
          }
          cVar2 = *(char *)(param_1 + 0x20);
        } while ((cVar2 != '\x05') && (cVar2 != '\0'));
        if (cVar2 != '\x05') {
          iVar4 = 0;
          FUN_0047c7a8(param_1,(int *)&local_18);
          local_14 = local_18;
          local_10 = 0xb;
          FUN_00406310((undefined4 *)PTR_PTR_0050a65c,(int *)&local_1c);
          FUN_00463368(local_1c,&local_14,0,iVar4);
        }
        FUN_0047b360(param_1);
      }
    }
    else {
      if ((local_c == 1) || (local_c == 2)) {
        in_stack_ffffffbc = 0;
      }
      else {
        in_stack_ffffffbc = FUN_0047bdbc(param_1);
      }
      local_8 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',local_c,in_stack_ffffffbc,iVar4,
                             (VARIANTARG *)PTR_DAT_0050a5d0);
      if (in_stack_ffffffbc != 0) {
        if ((*(char *)(iVar4 + 4) == '\0') && (*(char *)(in_stack_ffffffbc + 4) == '\x01')) {
          *(undefined4 *)(in_stack_ffffffbc + 0x24) = *(undefined4 *)(iVar4 + 0x24);
          *(undefined4 *)(in_stack_ffffffbc + 0x28) = *(undefined4 *)(iVar4 + 0x28);
        }
        else if ((*(char *)(in_stack_ffffffbc + 4) == '\0') && (*(char *)(iVar4 + 4) == '\x01')) {
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(in_stack_ffffffbc + 0x24);
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(in_stack_ffffffbc + 0x28);
        }
      }
      if ((*(int *)(iVar4 + 0x24) == 3) && (local_c == 0x1e)) {
        if (*(char *)(in_stack_ffffffbc + 4) == '\x01') {
          *(undefined4 *)(in_stack_ffffffbc + 0x24) = 1;
        }
      }
      else if (((local_c != 1) && (local_c != 2)) &&
              (((*(int *)(iVar4 + 0x24) == 3 || (*(int *)(iVar4 + 0x24) == 9)) ||
               ((in_stack_ffffffbc != 0 &&
                ((*(int *)(in_stack_ffffffbc + 0x24) == 3 ||
                 (*(int *)(in_stack_ffffffbc + 0x24) == 9)))))))) {
        FUN_00406310((undefined4 *)PTR_PTR_0050a4c4,(int *)&local_18);
        FUN_004632bc(local_18,0);
      }
      *(undefined4 *)(local_8 + 0x24) = 4;
      if (in_stack_ffffffbc != 0) {
        uVar3 = FUN_00479dfc(*(int *)(iVar4 + 0x24));
        if (((char)uVar3 == '\0') || (*(int *)(in_stack_ffffffbc + 0x24) != 1)) {
          uVar3 = FUN_00479dfc(*(int *)(in_stack_ffffffbc + 0x24));
          if (((char)uVar3 != '\0') && (*(int *)(iVar4 + 0x24) == 1)) {
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(in_stack_ffffffbc + 0x24);
          }
        }
        else {
          *(undefined4 *)(in_stack_ffffffbc + 0x24) = *(undefined4 *)(iVar4 + 0x24);
        }
      }
      FUN_0047c318(param_1,local_8,iVar4,in_stack_ffffffbc);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffbc;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


