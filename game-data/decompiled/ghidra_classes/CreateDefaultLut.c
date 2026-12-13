// ==== CreateDefaultLut$$Start @ 18060acd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateDefaultLut__Start(CreateDefaultLut_o *__this,MethodInfo *method)

{
  CreateDefaultLut__CreateIdentityLut(__this,0x20,(MethodInfo *)0x0);
  return;
}


// ==== CreateDefaultLut$$CreateIdentityLut @ 18060ace0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateDefaultLut__CreateIdentityLut(CreateDefaultLut_o *__this,int32_t dim,MethodInfo *method)

{
  undefined8 *puVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  ulonglong in_stack_ffffffffffffff58;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  
  if (DAT_1826c3d7b == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f74 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7b = '\x01';
  }
  iVar14 = dim * dim;
  lVar4 = FUN_18010dcc0(UnityEngine_Color___TypeInfo,iVar14 * dim);
  uVar3 = DAT_1823676f0;
  fVar2 = DAT_182365f50;
  fVar17 = DAT_182365f50 / ((float)dim - DAT_182365f50);
  iVar13 = 0;
  if (0 < dim) {
    do {
      iVar16 = 0;
      iVar15 = 0;
      do {
        iVar11 = 0;
        iVar12 = 0;
        do {
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (lVar4 == 0) goto LAB_18060b01d;
          local_98 = CONCAT44((uint)((float)iVar11 * fVar17 - fVar2) & uVar3,(float)iVar13 * fVar17)
          ;
          uStack_90 = CONCAT44(0x3f800000,(float)iVar16 * fVar17);
          uVar10 = iVar15 + iVar12 + iVar13;
          if (*(uint *)(lVar4 + 0x18) <= uVar10) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          puVar1 = (undefined8 *)(lVar4 + ((longlong)(int)uVar10 + 2) * 0x10);
          *puVar1 = local_98;
          puVar1[1] = uStack_90;
          iVar11 = iVar11 + 1;
          iVar12 = iVar12 + iVar14;
        } while (iVar11 < dim);
        iVar16 = iVar16 + 1;
        iVar15 = iVar15 + dim;
      } while (iVar16 < dim);
      iVar13 = iVar13 + 1;
    } while (iVar13 < dim);
  }
  lVar5 = FUN_18011e230(UnityEngine_Texture2D_TypeInfo);
  UnityEngine_Texture2D___ctor(lVar5,iVar14,dim,3,in_stack_ffffffffffffff58 & 0xffffffffffffff00,0);
  if (lVar5 != 0) {
    UnityEngine_Texture2D__SetPixels(lVar5,lVar4,0);
    UnityEngine_Texture2D__Apply(lVar5,1,0,0);
    if (DAT_1826d4ff0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.ImageConversion::EncodeToPNG(UnityEngine.Texture2D)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.ImageConversion::EncodeToPNG(UnityEngine.Texture2D)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4ff0 = pcVar6;
    }
    uVar7 = (*DAT_1826d4ff0)(lVar5);
    if (DAT_1826cdb68 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdb68 = pcVar6;
    }
    uVar8 = (*DAT_1826cdb68)();
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32(iVar14,0,uVar9,0);
    uVar8 = System_String__Concat(uVar8,STR_____3DLUT_26f2088,uVar9,STR_ll_png_26f18a8,0);
    System_IO_File__WriteAllBytes(uVar8,uVar7,0);
    if (DAT_1826cdb68 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_dataPath()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Application::get_dataPath()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdb68 = pcVar6;
    }
    uVar7 = (*DAT_1826cdb68)();
    UnityEngine_MonoBehaviour__print(uVar7,0);
    return;
  }
LAB_18060b01d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


