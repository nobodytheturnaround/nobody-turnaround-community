// ==== GridTile$$Start @ 1807b2440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridTile__Start(GridTile_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  int iVar14;
  float fVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  int local_res8;
  float local_178;
  float local_174;
  undefined4 local_170;
  uint local_168;
  float local_164;
  undefined4 local_160;
  float local_158;
  uint local_154;
  undefined4 local_150;
  uint local_148;
  uint local_144;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [144];
  
  if (DAT_1826c46b2 == '\0') {
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26b60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26b64 + DAT_1826bf490),&local_138);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46b2 = '\x01';
  }
  pUVar1 = (__this->fields).tile;
  if (((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__), lVar6 == 0))
     || (lVar6 = *(longlong *)(lVar6 + 200), lVar6 == 0)) {
LAB_1807b2ace:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_138 = 0;
  uStack_130 = 0;
  if (DAT_1826cb5f8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Sprite::get_rect_Injected(UnityEngine.Rect&)");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Sprite::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cb5f8 = pcVar7;
  }
  (*DAT_1826cb5f8)(lVar6,&local_138);
  local_d8 = 0;
  uStack_d0 = 0;
  if (DAT_1826cb5f8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Sprite::get_rect_Injected(UnityEngine.Rect&)");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Sprite::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cb5f8 = pcVar7;
  }
  (*DAT_1826cb5f8)(lVar6,&local_d8);
  uVar3 = DAT_182367740;
  fVar2 = DAT_182365e44;
  local_res8 = 0;
  if (0 < (__this->fields).numRight) {
    fVar4 = (float)uStack_130;
    fVar5 = uStack_d0._4_4_;
    do {
      iVar14 = 0;
      if (0 < (__this->fields).numTop) {
        fVar18 = (float)local_res8 * fVar4 + fVar4 * fVar2;
        do {
          fVar15 = (float)iVar14 * fVar5 + fVar5 * fVar2;
          pUVar1 = (__this->fields).tile;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar6 = UnityEngine_Object__Instantiate<object>
                            (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
          lVar8 = UnityEngine_Object__Instantiate<object>
                            ((__this->fields).tile,
                             Method_UnityEngine_Object_Instantiate<GameObject>__);
          lVar9 = UnityEngine_Object__Instantiate<object>
                            ((__this->fields).tile,
                             Method_UnityEngine_Object_Instantiate<GameObject>__);
          lVar10 = UnityEngine_Object__Instantiate<object>
                             ((__this->fields).tile,
                              Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (((lVar6 == 0) ||
              (lVar11 = UnityEngine_GameObject__get_transform(lVar6,0), lVar11 == 0)) ||
             ((UnityEngine_Transform__SetParent(lVar11,(__this->fields).parentTransform,0),
              lVar8 == 0 ||
              ((((lVar11 = UnityEngine_GameObject__get_transform(lVar8,0), lVar11 == 0 ||
                 (UnityEngine_Transform__SetParent(lVar11,(__this->fields).parentTransform,0),
                 lVar9 == 0)) ||
                (lVar11 = UnityEngine_GameObject__get_transform(lVar9,0), lVar11 == 0)) ||
               ((UnityEngine_Transform__SetParent(lVar11,(__this->fields).parentTransform,0),
                lVar10 == 0 ||
                (lVar11 = UnityEngine_GameObject__get_transform(lVar10,0), lVar11 == 0))))))))
          goto LAB_1807b2ace;
          UnityEngine_Transform__SetParent(lVar11,(__this->fields).parentTransform,0);
          lVar11 = UnityEngine_GameObject__get_transform(lVar6,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(local_c8,0);
          if (lVar11 == 0) goto LAB_1807b2ace;
          local_118 = *puVar12;
          local_110 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar11,&local_118);
          lVar11 = UnityEngine_GameObject__get_transform(lVar8,0);
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(local_b8,0);
          if (lVar11 == 0) goto LAB_1807b2ace;
          local_108 = *puVar12;
          local_100 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar11,&local_108);
          lVar11 = UnityEngine_GameObject__get_transform(lVar9,0);
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_d8,0);
          if (lVar11 == 0) goto LAB_1807b2ace;
          local_f8 = *puVar12;
          local_f0 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar11,&local_f8);
          lVar11 = UnityEngine_GameObject__get_transform(lVar10,0);
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_138,0);
          if (lVar11 == 0) goto LAB_1807b2ace;
          local_e8 = *puVar12;
          local_e0 = *(undefined4 *)(puVar12 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar7;
          }
          (*DAT_1826cae70)(lVar11,&local_e8);
          lVar6 = UnityEngine_GameObject__get_transform(lVar6,0);
          if (lVar6 == 0) goto LAB_1807b2ace;
          local_170 = 0;
          local_178 = fVar18;
          local_174 = fVar15;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar6,&local_178);
          lVar6 = UnityEngine_GameObject__get_transform(lVar8,0);
          uVar17 = (uint)fVar18 ^ uVar3;
          if (lVar6 == 0) goto LAB_1807b2ace;
          local_160 = 0;
          local_168 = uVar17;
          local_164 = fVar15;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar6,&local_168);
          lVar6 = UnityEngine_GameObject__get_transform(lVar9,0);
          uVar16 = (uint)fVar15 ^ uVar3;
          if (lVar6 == 0) goto LAB_1807b2ace;
          local_150 = 0;
          local_158 = fVar18;
          local_154 = uVar16;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar6,&local_158);
          lVar6 = UnityEngine_GameObject__get_transform(lVar10,0);
          if (lVar6 == 0) goto LAB_1807b2ace;
          local_140 = 0;
          local_148 = uVar17;
          local_144 = uVar16;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar6,&local_148);
          iVar14 = iVar14 + 1;
        } while (iVar14 < (__this->fields).numTop);
      }
      local_res8 = local_res8 + 1;
    } while (local_res8 < (__this->fields).numRight);
  }
  return;
}


