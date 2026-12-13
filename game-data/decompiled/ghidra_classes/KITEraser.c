// ==== KITEraser$$Init @ 180963a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraser__Init(KITEraser_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Material_o *pUVar2;
  code *pcVar3;
  UnityEngine_RenderTexture_o *pUVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c5036 == '\0') {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdd4 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5036 = '\x01';
  }
  pUVar1 = (__this->fields).rtCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdbc8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Camera::get_targetTexture()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Camera::get_targetTexture()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdbc8 = pcVar3;
    }
    pUVar4 = (UnityEngine_RenderTexture_o *)(*DAT_1826cdbc8)(pUVar1);
    (__this->fields).renderTexture = pUVar4;
    pUVar2 = (__this->fields).renderMaterial;
    if (pUVar2 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetTexture(pUVar2,STR_BlitTex_26f2678,pUVar4,0);
      pUVar2 = (__this->fields).renderMaterial;
      pUVar1 = (__this->fields).rtCamera;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        if (DAT_1826cdd00 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::get_nonJitteredProjectionMatrix_Injected(UnityEngine.Matrix4x4&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Camera::get_nonJitteredProjectionMatrix_Injected(UnityEngine.Matrix4x4&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdd00 = pcVar3;
        }
        (*DAT_1826cdd00)(pUVar1,&local_90);
        pUVar1 = (__this->fields).rtCamera;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          local_e8 = 0;
          uStack_e0 = 0;
          local_d8 = 0;
          uStack_d0 = 0;
          local_c8 = 0;
          uStack_c0 = 0;
          local_b8 = 0;
          uStack_b0 = 0;
          if (DAT_1826cdc58 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Camera::get_worldToCameraMatrix_Injected(UnityEngine.Matrix4x4&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Camera::get_worldToCameraMatrix_Injected(UnityEngine.Matrix4x4&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc58 = pcVar3;
          }
          (*DAT_1826cdc58)(pUVar1,&local_e8);
          if ((((UnityEngine_Matrix4x4_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Matrix4x4_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_48 = local_e8;
          uStack_40 = uStack_e0;
          local_38 = local_d8;
          uStack_30 = uStack_d0;
          local_28 = local_c8;
          uStack_20 = uStack_c0;
          local_18 = local_b8;
          uStack_10 = uStack_b0;
          local_e8 = local_90;
          uStack_e0 = uStack_88;
          local_d8 = local_80;
          uStack_d0 = uStack_78;
          local_c8 = local_70;
          uStack_c0 = uStack_68;
          local_b8 = local_60;
          uStack_b0 = uStack_58;
          puVar5 = (undefined8 *)UnityEngine_Matrix4x4__op_Multiply(&local_90,&local_e8,&local_48,0)
          ;
          if (pUVar2 != (UnityEngine_Material_o *)0x0) {
            local_48 = *puVar5;
            uStack_40 = puVar5[1];
            local_38 = puVar5[2];
            uStack_30 = puVar5[3];
            local_28 = puVar5[4];
            uStack_20 = puVar5[5];
            local_18 = puVar5[6];
            uStack_10 = puVar5[7];
            UnityEngine_Material__SetMatrix(pUVar2,STR_paintCameraVP_26f3230,&local_48,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITEraser$$OnMouseDrag @ 180963cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraser__OnMouseDrag(KITEraser_o *__this,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  UnityEngine_Vector3_array *pUVar2;
  UnityEngine_Camera_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_res18 [2];
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28 [32];
  
  if (DAT_1826c4fd5 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cddc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd5 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdb48 = pcVar5;
  }
  lVar6 = (*DAT_1826cdb48)();
  local_98 = 0;
  local_90 = 0.0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4ac8 = pcVar5;
  }
  (*DAT_1826d4ac8)(&local_98);
  if (lVar6 != 0) {
    local_88 = local_98;
    local_80 = local_90;
    puVar7 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(local_28,lVar6,&local_88,0);
    local_78 = *puVar7;
    uStack_70 = *(undefined4 *)(puVar7 + 1);
    uStack_6c = *(undefined4 *)((longlong)puVar7 + 0xc);
    uStack_68 = (undefined4)puVar7[2];
    uStack_64 = (undefined4)((ulonglong)puVar7[2] >> 0x20);
    local_res18[0] = 0;
    if (DAT_1826d2e80 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d2e80 = pcVar5;
    }
    (*DAT_1826d2e80)(local_res18);
    local_88 = CONCAT44(uStack_68,uStack_6c);
    local_80 = (float)uStack_64;
    local_98 = local_78;
    local_90 = (float)uStack_70;
    cVar4 = FUN_181c550a0(local_res18,&local_98,&local_88,&local_58,DAT_1823668bc,0xfffffffb,0);
    if (cVar4 == '\0') {
      return;
    }
    local_98._0_4_ = (__this->fields).prePos.fields.x;
    local_98._4_4_ = (__this->fields).prePos.fields.y;
    local_90 = (__this->fields).prePos.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_one(&local_78,0);
    local_80 = *(float *)(puVar7 + 1);
    fVar11 = (float)local_98 - (float)*puVar7 * DAT_182366888;
    fVar10 = local_98._4_4_ - (float)((ulonglong)*puVar7 >> 0x20) * DAT_182366888;
    fVar9 = local_90 - local_80 * DAT_182366888;
    if (fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9 < DAT_182365c3c) {
      (__this->fields).prePos.fields.x = (float)(undefined4)local_58;
      (__this->fields).prePos.fields.y = (float)local_58._4_4_;
      (__this->fields).prePos.fields.z = (float)uStack_50;
    }
    pUVar1 = (__this->fields).lineBrush;
    if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
      if (DAT_1826cca18 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cca18 = pcVar5;
      }
      (*DAT_1826cca18)(pUVar1,2);
      pUVar2 = (__this->fields).linePosArr;
      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar2->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        fVar9 = (__this->fields).prePos.fields.y;
        pUVar2->m_Items[0].fields.x = (__this->fields).prePos.fields.x;
        pUVar2->m_Items[0].fields.y = fVar9;
        pUVar2->m_Items[0].fields.z = (__this->fields).prePos.fields.z;
        pUVar2 = (__this->fields).linePosArr;
        if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
          if ((uint)pUVar2->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pUVar2->m_Items[1].fields.x = (float)(undefined4)local_58;
          pUVar2->m_Items[1].fields.y = (float)local_58._4_4_;
          pUVar2->m_Items[1].fields.z = (float)uStack_50;
          pUVar1 = (__this->fields).lineBrush;
          pUVar2 = (__this->fields).linePosArr;
          if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
            if (DAT_1826cc1a0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cc1a0 = pcVar5;
            }
            (*DAT_1826cc1a0)(pUVar1,pUVar2);
            pUVar1 = (__this->fields).lineBrush;
            if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
              if (DAT_1826cce00 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.LineRenderer::set_startWidth(System.Single)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.LineRenderer::set_startWidth(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cce00 = pcVar5;
              }
              (*DAT_1826cce00)(pUVar1,DAT_182365f50);
              pUVar1 = (__this->fields).lineBrush;
              if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
                if (DAT_1826cc530 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.LineRenderer::set_endWidth(System.Single)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.LineRenderer::set_endWidth(System.Single)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cc530 = pcVar5;
                }
                (*DAT_1826cc530)(pUVar1,DAT_182365f50);
                pUVar3 = (__this->fields).rtCamera;
                if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
                  if (DAT_1826cda08 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Camera::Render()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Camera::Render()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cda08 = pcVar5;
                  }
                  (*DAT_1826cda08)(pUVar3);
                  (__this->fields).prePos.fields.x = (float)(undefined4)local_58;
                  (__this->fields).prePos.fields.y = (float)local_58._4_4_;
                  (__this->fields).prePos.fields.z = (float)uStack_50;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITEraser$$OnMouseUp @ 1809641e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraser__OnMouseUp(KITEraser_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5056 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cde0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cde4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5056 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar1 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
  fVar3 = (float)((ulonglong)*puVar1 >> 0x20) * DAT_182366888;
  fVar2 = *(float *)(puVar1 + 1) * DAT_182366888;
  (__this->fields).prePos.fields.x = (float)*puVar1 * DAT_182366888;
  (__this->fields).prePos.fields.y = fVar3;
  (__this->fields).prePos.fields.z = fVar2;
  return;
}


// ==== KITEraser$$.ctor @ 1809642c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraser___ctor(KITEraser_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_Vector3_array *pUVar2;
  float fVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ff5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cde8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff5 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar1 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
  fVar4 = (float)((ulonglong)*puVar1 >> 0x20) * DAT_182366888;
  fVar3 = *(float *)(puVar1 + 1) * DAT_182366888;
  (__this->fields).prePos.fields.x = (float)*puVar1 * DAT_182366888;
  (__this->fields).prePos.fields.y = fVar4;
  (__this->fields).prePos.fields.z = fVar3;
  pUVar2 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
  (__this->fields).linePosArr = pUVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


