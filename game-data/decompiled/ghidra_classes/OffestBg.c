// ==== OffestBg$$Start @ 18090e250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestBg__Start(OffestBg_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e2a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3749c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e2a = '\x01';
  }
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).Rect = pUVar4;
  if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
    local_res8 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ceea8 = pcVar5;
    }
    (*DAT_1826ceea8)(pUVar4,&local_res8);
    (__this->fields).height = local_res8._4_4_;
    pUVar4 = (__this->fields).Rect;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      local_res18[0] = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ceea8 = pcVar5;
      }
      (*DAT_1826ceea8)(pUVar4,local_res18);
      (__this->fields).width = (float)local_res18[0];
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar3 = (pFVar2->fields).Canvas, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        pUVar4 = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        (__this->fields).canvasRect = pUVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OffestBg$$Update @ 18090e3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestBg__Update(OffestBg_o *__this,MethodInfo *method)

{
  OffestBg__TransformTrans(__this,(MethodInfo *)0x0);
  return;
}


// ==== OffestBg$$TransformTrans @ 18090e3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestBg__TransformTrans(OffestBg_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2_Fields local_res18;
  undefined8 local_res20;
  UnityEngine_Vector2_Fields local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  if (DAT_1826c4e1e == '\0') {
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374a4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e1e = '\x01';
  }
  local_68.x = 0.0;
  local_68.y = 0.0;
  local_60 = local_60 & 0xffffffff00000000;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4ac8 = pcVar6;
  }
  (*DAT_1826d4ac8)(&local_68);
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb768 = pcVar6;
  }
  iVar5 = (*DAT_1826cb768)();
  fVar8 = local_68.x / (float)iVar5;
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ca920 = pcVar6;
  }
  iVar5 = (*DAT_1826ca920)();
  fVar9 = local_68.y / (float)iVar5;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  else if (DAT_182365f50 < fVar8) {
    fVar8 = DAT_182365f50;
  }
  if (fVar9 < 0.0) {
    fVar9 = 0.0;
  }
  else if (DAT_182365f50 < fVar9) {
    fVar9 = DAT_182365f50;
  }
  fVar8 = fVar8 * DAT_182365d78 + DAT_182365e74;
  fVar9 = fVar9 * DAT_182365de0;
  pUVar3 = (__this->fields).Rect;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    local_68.x = 0.0;
    local_68.y = 0.0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cec70 = pcVar6;
    }
    (*DAT_1826cec70)(pUVar3,&local_68);
    fVar1 = (__this->fields).width;
    pUVar4 = (__this->fields).canvasRect;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      local_res18.x = 0.0;
      local_res18.y = 0.0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ceea8 = pcVar6;
      }
      (*DAT_1826ceea8)(pUVar4,&local_res18);
      fVar2 = (__this->fields).height;
      pUVar4 = (__this->fields).canvasRect;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        local_res20 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ceea8 = pcVar6;
        }
        (*DAT_1826ceea8)(pUVar4,&local_res20);
        local_res18.y = (fVar2 - local_res20._4_4_) * (DAT_182365e44 - fVar9);
        local_res18.x = (fVar1 - local_res18.x) * (DAT_182365e44 - fVar8);
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb4a8 = pcVar6;
        }
        fVar8 = (float)(*DAT_1826cb4a8)();
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res18 = (UnityEngine_Vector2_Fields)
                      UnityEngine_Vector2__Lerp
                                ((UnityEngine_Vector2_o)local_68,(UnityEngine_Vector2_o)local_res18,
                                 fVar8 * DAT_18236609c,(MethodInfo *)0x0);
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ced28 = pcVar6;
        }
        (*DAT_1826ced28)(pUVar3,&local_res18);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


