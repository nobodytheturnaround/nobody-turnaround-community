// ==== hollowedOutBase$$hollowedOut @ 1802f3350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hollowedOutBase__hollowedOut(hollowedOutBase_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Canvas_o *pUVar4;
  UnityEngine_Material_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Vector3_array *pUVar10;
  uint uVar11;
  undefined8 local_res8;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c0b3b == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d95c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b3b = '\x01';
  }
  pUVar3 = (__this->fields).target;
  (__this->fields).target = pUVar3;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__GetWorldCorners(pUVar3,(__this->fields).targetCorners,0);
    uVar11 = 0;
    pUVar10 = (__this->fields).targetCorners;
    if (pUVar10 != (UnityEngine_Vector3_array *)0x0) {
      do {
        fVar2 = DAT_182365e44;
        if ((int)pUVar10->max_length <= (int)uVar11) {
          uVar11 = (uint)pUVar10->max_length;
          if (uVar11 == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          fVar1 = pUVar10->m_Items[0].fields.x;
          if (uVar11 < 4) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          (__this->fields).center.fields.x =
               (pUVar10->m_Items[3].fields.x - fVar1) * DAT_182365e44 + fVar1;
          uVar11 = (uint)pUVar10->max_length;
          if (uVar11 == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          fVar1 = pUVar10->m_Items[0].fields.y;
          if (uVar11 < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          (__this->fields).center.fields.y = (pUVar10->m_Items[1].fields.y - fVar1) * fVar2 + fVar1;
          pUVar5 = (__this->fields).material;
          uVar7._0_4_ = (__this->fields).center.fields.x;
          uVar7._4_4_ = (__this->fields).center.fields.y;
          fVar2 = (__this->fields).center.fields.z;
          if ((((UnityEngine_Vector4_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector4_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uStack_70 = (ulonglong)(uint)fVar2;
          local_78 = uVar7;
          if (pUVar5 != (UnityEngine_Material_o *)0x0) {
            uStack_70 = (ulonglong)(uint)fVar2;
            UnityEngine_Material__SetVector(pUVar5,STR__Center_2703f18,&local_78,0);
            return;
          }
          break;
        }
        pUVar4 = (__this->fields).canvas;
        if (pUVar10 == (UnityEngine_Vector3_array *)0x0) break;
        if ((uint)pUVar10->max_length <= uVar11) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        uVar8._0_4_ = pUVar10->m_Items[(int)uVar11].fields.x;
        uVar8._4_4_ = pUVar10->m_Items[(int)uVar11].fields.y;
        fVar2 = pUVar10->m_Items[(int)uVar11].fields.z;
        if (DAT_1826c0b73 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d948 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d94c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c0b73 = '\x01';
        }
        local_res8 = 0;
        if (pUVar4 == (UnityEngine_Canvas_o *)0x0) break;
        if (DAT_1826d3f58 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3f58 = pcVar6;
        }
        uVar7 = (*DAT_1826d3f58)(pUVar4);
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uStack_70 = CONCAT44(uStack_70._4_4_,fVar2);
        local_78 = uVar8;
        uVar7 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar7,&local_78,0);
        uVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (DAT_1826d3f58 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3f58 = pcVar6;
        }
        uVar9 = (*DAT_1826d3f58)(pUVar4);
        UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (uVar8,uVar7,uVar9,&local_res8,0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if ((uint)pUVar10->max_length <= uVar11) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar10->m_Items[(int)uVar11].fields.x = (float)(undefined4)local_res8;
        pUVar10->m_Items[(int)uVar11].fields.y = (float)local_res8._4_4_;
        pUVar10->m_Items[(int)uVar11].fields.z = 0.0;
        uVar11 = uVar11 + 1;
        pUVar10 = (__this->fields).targetCorners;
      } while (pUVar10 != (UnityEngine_Vector3_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== hollowedOutBase$$WorldToScreenPoint @ 1802f3770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
hollowedOutBase__WorldToScreenPoint
          (hollowedOutBase_o *__this,UnityEngine_Canvas_o *canvas,UnityEngine_Vector3_o *world,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_Fields local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0b73 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d94c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b73 = '\x01';
  }
  local_res10.x = 0.0;
  local_res10.y = 0.0;
  if (canvas == (UnityEngine_Canvas_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3f58 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826d3f58 = pcVar1;
  }
  uVar2 = (*DAT_1826d3f58)(canvas);
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38._0_4_ = (world->fields).x;
  local_38._4_4_ = (world->fields).y;
  local_30 = CONCAT44(local_30._4_4_,(world->fields).z);
  uVar2 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar2,&local_38,0);
  uVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (canvas,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (DAT_1826d3f58 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826d3f58 = pcVar1;
  }
  uVar4 = (*DAT_1826d3f58)(canvas);
  UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
            (uVar3,uVar2,uVar4,&local_res10,0);
  return (UnityEngine_Vector2_o)local_res10;
}


// ==== hollowedOutBase$$.ctor @ 1802f3910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hollowedOutBase___ctor(hollowedOutBase_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ae3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ae3 = '\x01';
  }
  pUVar1 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,4);
  (__this->fields).targetCorners = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


