
/* ==== FUN_0047fc48 @ 0047fc48 ==== 
 * signature: undefined __register FUN_0047fc48(undefined4 param_1, int param_2)
 * body: 0047fc48-0047ff27
 */

void FUN_0047fc48(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  char *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  code *local_1c;
  code *local_18;
  char *local_c;
  char *local_8;
  
  local_18 = (code *)&stack0xfffffffc;
  iVar3 = 9;
  do {
    local_8 = (char *)0x0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_1c = thunk_FUN_0040391c;
  local_20 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  *(undefined1 *)(param_2 + 0x20) = 1;
  local_24 = (char *)0x47fc78;
  FUN_00405228((int *)&local_8,(VARIANTARG *)(param_2 + 8));
  local_24 = (char *)0x47fc85;
  iVar3 = FUN_004092f4(local_8,"COUNT(*)");
  if (iVar3 != 0) {
    local_24 = (char *)0x47fc94;
    FUN_00405228((int *)&local_c,(VARIANTARG *)(param_2 + 8));
    local_24 = (char *)0x47fca1;
    iVar3 = FUN_004092f4(local_c,"GETDATE");
    if ((iVar3 != 0) &&
       ((*(int *)(param_2 + 0x28) == 0 || (*(int *)(*(int *)(param_2 + 0x28) + 8) == 0)))) {
      local_24 = (char *)0x47fcbf;
      FUN_004065fc((undefined4 *)PTR_PTR_00524160,(int *)&stack0xfffffff0);
      local_24 = (char *)0x47fcc9;
      FUN_004681ec(unaff_EBX,0);
    }
  }
  puVar1 = *(undefined4 **)(param_2 + 0x28);
  if ((puVar1 != (undefined4 *)0x0) && (0 < (int)puVar1[2])) {
    local_24 = (char *)0x47fcdf;
    iVar3 = FUN_004125c0(puVar1,0);
    *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(iVar3 + 0x2c);
  }
  local_24 = (char *)0x47fcf0;
  FUN_00405228((int *)&stack0xffffffec,(VARIANTARG *)(param_2 + 8));
  local_24 = (char *)0x47fcfd;
  iVar3 = FUN_004092f4(unaff_ESI,"SUM");
  if (iVar3 != 0) {
    local_24 = (char *)0x47fd0c;
    FUN_00405228((int *)&local_18,(VARIANTARG *)(param_2 + 8));
    local_24 = (char *)0x47fd19;
    iVar3 = FUN_004092f4((char *)local_18,"AVG");
    if (iVar3 != 0) {
      local_24 = (char *)0x47fd35;
      FUN_00405228((int *)&local_1c,(VARIANTARG *)(param_2 + 8));
      local_24 = (char *)0x47fd42;
      iVar3 = FUN_004092f4((char *)local_1c,"MIN");
      if (iVar3 != 0) {
        local_24 = (char *)0x47fd51;
        FUN_00405228((int *)&local_20,(VARIANTARG *)(param_2 + 8));
        local_24 = (char *)0x47fd5e;
        iVar3 = FUN_004092f4(local_20,"MAX");
        if (iVar3 != 0) {
          local_24 = (char *)0x47fd86;
          FUN_00405228((int *)&local_24,(VARIANTARG *)(param_2 + 8));
          pcVar2 = local_24;
          local_24 = (char *)0x47fd93;
          iVar3 = FUN_004092f4(pcVar2,"COUNT");
          if (iVar3 != 0) {
            local_24 = (char *)0x47fda2;
            FUN_00405228((int *)&local_28,(VARIANTARG *)(param_2 + 8));
            local_24 = (char *)0x47fdaf;
            iVar3 = FUN_004092f4(local_28,"COUNT(*)");
            if (iVar3 != 0) {
              local_24 = (char *)0x47fdcb;
              FUN_00405228((int *)&local_2c,(VARIANTARG *)(param_2 + 8));
              local_24 = (char *)0x47fdd8;
              iVar3 = FUN_004092f4(local_2c,"YEAR");
              if (iVar3 != 0) {
                local_24 = (char *)0x47fdeb;
                FUN_00405228((int *)&local_30,(VARIANTARG *)(param_2 + 8));
                local_24 = (char *)0x47fdf8;
                iVar3 = FUN_004092f4(local_30,"MONTH");
                if (iVar3 != 0) {
                  local_24 = (char *)0x47fe07;
                  FUN_00405228((int *)&local_34,(VARIANTARG *)(param_2 + 8));
                  local_24 = (char *)0x47fe14;
                  iVar3 = FUN_004092f4(local_34,"DAY");
                  if (iVar3 != 0) {
                    local_24 = (char *)0x47fe23;
                    FUN_00405228((int *)&local_38,(VARIANTARG *)(param_2 + 8));
                    local_24 = (char *)0x47fe30;
                    iVar3 = FUN_004092f4(local_38,"HOUR");
                    if (iVar3 != 0) {
                      local_24 = (char *)0x47fe3f;
                      FUN_00405228((int *)&local_3c,(VARIANTARG *)(param_2 + 8));
                      local_24 = (char *)0x47fe4c;
                      iVar3 = FUN_004092f4(local_3c,"MINUTE");
                      if (iVar3 != 0) {
                        local_24 = (char *)0x47fe5b;
                        FUN_00405228((int *)&local_40,(VARIANTARG *)(param_2 + 8));
                        local_24 = (char *)0x47fe68;
                        iVar3 = FUN_004092f4(local_40,"SECOND");
                        if (iVar3 != 0) {
                          local_24 = (char *)0x47fe90;
                          FUN_00405228((int *)&local_44,(VARIANTARG *)(param_2 + 8));
                          local_24 = (char *)0x47fe9d;
                          iVar3 = FUN_004092f4(local_44,"GETDATE");
                          if (iVar3 == 0) {
                            *(undefined1 *)(param_2 + 0x20) = 0xb;
                            *(undefined1 *)(param_2 + 0x2c) = 2;
                          }
                          else {
                            local_24 = (char *)0x47feb6;
                            FUN_00405228((int *)&local_48,(VARIANTARG *)(param_2 + 8));
                            local_24 = (char *)0x47fec3;
                            iVar3 = FUN_004092f4(local_48,"DATE");
                            if (iVar3 == 0) {
                              *(undefined1 *)(param_2 + 0x20) = 9;
                              local_24 = (char *)0x47fed5;
                              iVar3 = FUN_004125c0(*(undefined4 **)(param_2 + 0x28),0);
                              *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(iVar3 + 0x2c);
                            }
                            else {
                              local_24 = (char *)0x47fee8;
                              FUN_00405228((int *)&local_4c,(VARIANTARG *)(param_2 + 8));
                              local_24 = (char *)0x47fef5;
                              iVar3 = FUN_004092f4(local_4c,"TIME");
                              if (iVar3 == 0) {
                                *(undefined1 *)(param_2 + 0x20) = 10;
                                local_24 = (char *)0x47ff07;
                                iVar3 = FUN_004125c0(*(undefined4 **)(param_2 + 0x28),0);
                                *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(iVar3 + 0x2c);
                              }
                            }
                          }
                          goto LAB_0047ff0d;
                        }
                      }
                    }
                  }
                }
              }
              *(undefined1 *)(param_2 + 0x20) = 3;
              local_24 = (char *)0x47fe7a;
              iVar3 = FUN_004125c0(*(undefined4 **)(param_2 + 0x28),0);
              *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(iVar3 + 0x2c);
              goto LAB_0047ff0d;
            }
          }
          *(undefined1 *)(param_2 + 0x20) = 3;
          *(undefined1 *)(param_2 + 0x2c) = 1;
          goto LAB_0047ff0d;
        }
      }
      local_24 = (char *)0x47fd6c;
      iVar3 = FUN_004125c0(*(undefined4 **)(param_2 + 0x28),0);
      *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(iVar3 + 0x20);
      *(undefined1 *)(param_2 + 0x2c) = 1;
      goto LAB_0047ff0d;
    }
  }
  *(undefined1 *)(param_2 + 0x20) = 6;
  *(undefined1 *)(param_2 + 0x2c) = 1;
LAB_0047ff0d:
  *in_FS_OFFSET = local_20;
  local_18 = FUN_0047ff2f;
  local_1c = (code *)0x47ff27;
  FUN_00403efc((int *)&local_4c,0x12);
  return;
}


