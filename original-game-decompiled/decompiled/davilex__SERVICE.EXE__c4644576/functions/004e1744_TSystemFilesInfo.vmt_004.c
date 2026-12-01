
/* ==== TSystemFilesInfo.vmt_004 @ 004e1744 ==== 
 * signature: undefined TSystemFilesInfo.vmt_004(void)
 * body: 004e1744-004e1b31
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSystemFilesInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_FS_OFFSET;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_10;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar3 = 9;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcStack_1c = thunk_FUN_0040391c;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  iStack_24 = 0x4e1771;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  iStack_24 = 0x4e177c;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))();
  if (0 < iVar3) {
    iStack_24 = 0x4e1794;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16\\b");
    iStack_24 = 0x4e17a4;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),"\\par davilex.ini");
    iStack_24 = 0x4e17b4;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16");
    iStack_24 = 0x4e17bf;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))();
    uVar2 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      iStack_24 = 0x4e17c9;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iVar3 = uVar2 + 1;
      iStack_10 = 0;
      do {
        iStack_24 = 0x4e17e9;
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))
                  (*(int **)(param_1 + 0x2c),iStack_10,&iStack_20);
        iStack_24 = 0x4e17f4;
        FUN_004cf1b4(iStack_20,(int *)&pcStack_1c);
        iStack_24 = 0x4e1804;
        FUN_004041c0((int *)&pcStack_18,(undefined4 *)"\\par ",(undefined4 *)pcStack_1c);
        iStack_24 = 0x4e1812;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),pcStack_18);
        iStack_10 = iStack_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iStack_24 = 0x4e182a;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&DAT_004e1bb4);
  }
  iStack_24 = 0x4e1835;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))();
  if (0 < iVar3) {
    iStack_24 = 0x4e184d;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16\\b");
    iStack_24 = 0x4e185d;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),"\\par autoexec.bat")
    ;
    iStack_24 = 0x4e186d;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16");
    iStack_24 = 0x4e1878;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))();
    uVar2 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      iStack_24 = 0x4e1882;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iVar3 = uVar2 + 1;
      iStack_10 = 0;
      do {
        iStack_24 = 0x4e18a2;
        (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
                  (*(int **)(param_1 + 0x24),iStack_10,&iStack_2c);
        iStack_24 = 0x4e18ad;
        FUN_004cf1b4(iStack_2c,(int *)&puStack_28);
        iStack_24 = 0x4e18bd;
        FUN_004041c0(&iStack_24,(undefined4 *)"\\par ",puStack_28);
        iVar1 = iStack_24;
        iStack_24 = 0x4e18cb;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),iVar1);
        iStack_10 = iStack_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iStack_24 = 0x4e18e3;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&DAT_004e1bb4);
  }
  iStack_24 = 0x4e18ee;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))();
  if (0 < iVar3) {
    iStack_24 = 0x4e1906;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16\\b");
    iStack_24 = 0x4e1916;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),"\\par config.sys");
    iStack_24 = 0x4e1926;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16");
    iStack_24 = 0x4e1931;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x28) + 0x14))();
    uVar2 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      iStack_24 = 0x4e193b;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iVar3 = uVar2 + 1;
      iStack_10 = 0;
      do {
        iStack_24 = 0x4e195b;
        (**(code **)(**(int **)(param_1 + 0x28) + 0xc))
                  (*(int **)(param_1 + 0x28),iStack_10,&iStack_38);
        iStack_24 = 0x4e1966;
        FUN_004cf1b4(iStack_38,(int *)&puStack_34);
        iStack_24 = 0x4e1976;
        FUN_004041c0(&iStack_30,(undefined4 *)"\\par ",puStack_34);
        iStack_24 = 0x4e1984;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),iStack_30);
        iStack_10 = iStack_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iStack_24 = 0x4e199c;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&DAT_004e1bb4);
  }
  iStack_24 = 0x4e19a7;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
  if (0 < iVar3) {
    iStack_24 = 0x4e19bf;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16\\b");
    iStack_24 = 0x4e19cf;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),"\\par system.ini");
    iStack_24 = 0x4e19df;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16");
    iStack_24 = 0x4e19ea;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
    uVar2 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      iStack_24 = 0x4e19f4;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iVar3 = uVar2 + 1;
      iStack_10 = 0;
      do {
        iStack_24 = 0x4e1a14;
        (**(code **)(**(int **)(param_1 + 0x30) + 0xc))
                  (*(int **)(param_1 + 0x30),iStack_10,&iStack_44);
        iStack_24 = 0x4e1a1f;
        FUN_004cf1b4(iStack_44,(int *)&puStack_40);
        iStack_24 = 0x4e1a2f;
        FUN_004041c0(&iStack_3c,(undefined4 *)"\\par ",puStack_40);
        iStack_24 = 0x4e1a3d;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),iStack_3c);
        iStack_10 = iStack_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iStack_24 = 0x4e1a55;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&DAT_004e1bb4);
  }
  iStack_24 = 0x4e1a60;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
  if (0 < iVar3) {
    iStack_24 = 0x4e1a78;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16\\b");
    iStack_24 = 0x4e1a88;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),"\\par win.ini");
    iStack_24 = 0x4e1a98;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))
              (*(int **)(param_1 + 0x20),"\\par \\plain\\f3\\fs16");
    iStack_24 = 0x4e1aa3;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
    uVar2 = iVar3 - 1;
    if (SBORROW4(iVar3,1)) {
      iStack_24 = 0x4e1aad;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iVar3 = uVar2 + 1;
      iStack_10 = 0;
      do {
        iStack_24 = 0x4e1acd;
        (**(code **)(**(int **)(param_1 + 0x34) + 0xc))
                  (*(int **)(param_1 + 0x34),iStack_10,&iStack_50);
        iStack_24 = 0x4e1ad8;
        FUN_004cf1b4(iStack_50,(int *)&puStack_4c);
        iStack_24 = 0x4e1ae8;
        FUN_004041c0(&iStack_48,(undefined4 *)"\\par ",puStack_4c);
        iStack_24 = 0x4e1af6;
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),iStack_48);
        iStack_10 = iStack_10 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iStack_24 = 0x4e1b0e;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),&DAT_004e1bb4);
  }
  *in_FS_OFFSET = iStack_20;
  pcStack_18 = FUN_004e1b39;
  pcStack_1c = (code *)0x4e1b31;
  FUN_00403efc(&iStack_50,0xf);
  return;
}


