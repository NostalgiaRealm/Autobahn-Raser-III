
/* ==== FUN_00512320 @ 00512320 ==== 
 * signature: void * __cdecl FUN_00512320(void * param_1, void * param_2, void * param_3)
 * body: 00512320-00512594
 */

/* WARNING: Removing unreachable block (ram,0x005123c3) */
/* WARNING: Removing unreachable block (ram,0x00512483) */

void * __cdecl FUN_00512320(void *param_1,void *param_2,void *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar7 = (undefined4 *)((int)param_1 + 0x48);
  piVar8 = (int *)((int)param_3 + 0x48);
  do {
    if (param_3 != param_1) {
      FUN_00409410(piVar8 + 8,puVar7 + 8,0,0xffffffff);
      FUN_00409410(piVar8 + -9,puVar7 + -9,0,0xffffffff);
      piVar8[7] = puVar7[7];
      FUN_00409410(param_3,param_1,0,0xffffffff);
      FUN_00409410(piVar8 + -5,puVar7 + -5,0,0xffffffff);
      FUN_00409410(piVar8 + 3,puVar7 + 3,0,0xffffffff);
      uVar2 = puVar7[1];
      if (piVar8 + -1 == puVar7 + -1) {
        FUN_0040f850(piVar8 + -1,uVar2,0xffffffff);
        FUN_0040f850(piVar8 + -1,0,0);
      }
      else {
        if (uVar2 != 0) {
          puVar4 = (undefined1 *)*puVar7;
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_005c9368;
          }
          if ((byte)puVar4[-1] < 0xfe) {
            FUN_00402930(piVar8 + -1,'\x01');
            puVar4 = (undefined1 *)*puVar7;
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_005c9368;
            }
            *piVar8 = (int)puVar4;
            piVar8[1] = puVar7[1];
            piVar8[2] = puVar7[2];
            puVar4[-1] = puVar4[-1] + '\x01';
            goto LAB_00512471;
          }
        }
        uVar5 = FUN_00402a40(piVar8 + -1,uVar2,'\x01');
        if ((char)uVar5 != '\0') {
          puVar9 = (undefined4 *)*puVar7;
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)&DAT_005c9368;
          }
          puVar10 = (undefined4 *)*piVar8;
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          piVar8[1] = uVar2;
          *(undefined1 *)(*piVar8 + uVar2) = 0;
        }
      }
LAB_00512471:
      uVar2 = puVar7[-0xb];
      if (piVar8 + -0xd == puVar7 + -0xd) {
        FUN_0040f850(piVar8 + -0xd,uVar2,0xffffffff);
        FUN_0040f850(piVar8 + -0xd,0,0);
      }
      else {
        if (uVar2 != 0) {
          puVar4 = (undefined1 *)puVar7[-0xc];
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_005c9368;
          }
          if ((byte)puVar4[-1] < 0xfe) {
            iVar3 = piVar8[-0xc];
            if (iVar3 != 0) {
              cVar1 = *(char *)(iVar3 + -1);
              if ((cVar1 == '\0') || (cVar1 == -1)) {
                FUN_00599079((char *)(iVar3 + -1));
              }
              else {
                *(char *)(iVar3 + -1) = cVar1 + -1;
              }
            }
            piVar8[-0xc] = 0;
            piVar8[-0xb] = 0;
            piVar8[-10] = 0;
            puVar4 = (undefined1 *)puVar7[-0xc];
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_005c9368;
            }
            piVar8[-0xc] = (int)puVar4;
            piVar8[-0xb] = puVar7[-0xb];
            piVar8[-10] = puVar7[-10];
            puVar4[-1] = puVar4[-1] + '\x01';
            goto LAB_00512558;
          }
        }
        uVar5 = FUN_00402a40(piVar8 + -0xd,uVar2,'\x01');
        if ((char)uVar5 != '\0') {
          puVar9 = (undefined4 *)puVar7[-0xc];
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)&DAT_005c9368;
          }
          puVar10 = (undefined4 *)piVar8[-0xc];
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          FUN_00402a20(piVar8 + -0xd,uVar2);
        }
      }
LAB_00512558:
      piVar8[-0xe] = puVar7[-0xe];
    }
    param_1 = (void *)((int)param_1 + 0x78);
    param_3 = (void *)((int)param_3 + 0x78);
    piVar8 = piVar8 + 0x1e;
    puVar7 = puVar7 + 0x1e;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


