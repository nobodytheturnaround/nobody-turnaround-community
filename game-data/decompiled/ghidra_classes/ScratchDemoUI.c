// ==== ScratchCardAsset.Demo.ScratchDemoUI$$Start @ 180948700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__Start
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,MethodInfo *method)

{
  ScratchCardAsset_EraseProgress_ProgressHandler_o **ppSVar1;
  uint uVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  System_String_o *pSVar4;
  ScratchCardAsset_EraseProgress_o *pSVar5;
  UnityEngine_UI_Slider_o *pUVar6;
  UnityEngine_UI_Slider_SliderEvent_o *pUVar7;
  undefined8 *puVar8;
  UnityEngine_UI_Dropdown_o *pUVar9;
  UnityEngine_UI_Dropdown_DropdownEvent_o *pUVar10;
  UnityEngine_UI_Toggle_array *pUVar11;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  ScratchCardAsset_EraseProgress_ProgressHandler_o *pSVar16;
  undefined8 uVar17;
  ScratchCardAsset_EraseProgress_ProgressHandler_o *pSVar18;
  uint uVar19;
  ScratchCardAsset_EraseProgress_ProgressHandler_o *pSVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  uVar19 = 0;
  if (DAT_1826c4ef0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef0 = '\x01';
  }
  pUVar3 = (__this->fields).ProgressToggle;
  pSVar4 = (__this->fields).ToggleKey;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar14 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cf108 = pcVar14;
  }
  iVar13 = (*DAT_1826cf108)(pSVar4,0);
  if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
    UnityEngine_UI_Toggle__Set(pUVar3,iVar13 == 0,1,0);
    pSVar5 = (__this->fields).EraseProgress;
    lVar15 = FUN_18011e230(ScratchCardAsset_EraseProgress_ProgressHandler_TypeInfo);
    puVar8 = Method_ScratchCardAsset_Demo_ScratchDemoUI_OnEraseProgress__;
    *(undefined8 *)(lVar15 + 0x10) = *Method_ScratchCardAsset_Demo_ScratchDemoUI_OnEraseProgress__;
    *(undefined8 **)(lVar15 + 0x28) = puVar8;
    *(ScratchCardAsset_Demo_ScratchDemoUI_o **)(lVar15 + 0x20) = __this;
    if (pSVar5 != (ScratchCardAsset_EraseProgress_o *)0x0) {
      if (DAT_1826c800a == '\0') {
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x20dc0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x20dc4 + DAT_1826bf490),
                      &local_30);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c800a = '\x01';
      }
      pSVar20 = (pSVar5->fields).OnProgress;
      do {
        pSVar16 = (ScratchCardAsset_EraseProgress_ProgressHandler_o *)
                  System_Delegate__Combine(pSVar20,lVar15,0);
        pSVar18 = (ScratchCardAsset_EraseProgress_ProgressHandler_o *)0x0;
        if (pSVar16 != (ScratchCardAsset_EraseProgress_ProgressHandler_o *)0x0) {
          if (pSVar16->klass == ScratchCardAsset_EraseProgress_ProgressHandler_TypeInfo) {
            pSVar18 = pSVar16;
          }
          if (pSVar18 == (ScratchCardAsset_EraseProgress_ProgressHandler_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar16);
          }
        }
        ppSVar1 = &(pSVar5->fields).OnProgress;
        LOCK();
        pSVar16 = *ppSVar1;
        if (pSVar20 == pSVar16) {
          *ppSVar1 = pSVar18;
          pSVar16 = pSVar20;
        }
        else {
        }
        UNLOCK();
        bVar21 = pSVar16 != pSVar20;
        pSVar20 = pSVar16;
      } while (bVar21);
      pUVar6 = (__this->fields).BrushScaleSlider;
      if (pUVar6 != (UnityEngine_UI_Slider_o *)0x0) {
        pUVar7 = (pUVar6->fields).m_OnValueChanged;
        lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<float>_TypeInfo);
        puVar8 = Method_ScratchCardAsset_Demo_ScratchDemoUI_OnSlider__;
        *(undefined8 *)(lVar15 + 0x10) = *Method_ScratchCardAsset_Demo_ScratchDemoUI_OnSlider__;
        *(undefined8 **)(lVar15 + 0x28) = puVar8;
        *(ScratchCardAsset_Demo_ScratchDemoUI_o **)(lVar15 + 0x20) = __this;
        if (pUVar7 != (UnityEngine_UI_Slider_SliderEvent_o *)0x0) {
          puVar8 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_UnityEngine_Events_UnityEvent<float>_AddListener__ + 0x18) + 0xc0);
          uVar17 = (*(code *)*puVar8)(lVar15,puVar8);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar7,uVar17,0);
          pUVar9 = (__this->fields).ScratchModeDropdown;
          if (pUVar9 != (UnityEngine_UI_Dropdown_o *)0x0) {
            pUVar10 = (pUVar9->fields).m_OnValueChanged;
            lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
            puVar8 = Method_ScratchCardAsset_Demo_ScratchDemoUI_OnDropdown__;
            *(undefined8 *)(lVar15 + 0x10) =
                 *Method_ScratchCardAsset_Demo_ScratchDemoUI_OnDropdown__;
            *(undefined8 **)(lVar15 + 0x28) = puVar8;
            *(ScratchCardAsset_Demo_ScratchDemoUI_o **)(lVar15 + 0x20) = __this;
            if (pUVar10 != (UnityEngine_UI_Dropdown_DropdownEvent_o *)0x0) {
              puVar8 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<int>_AddListener__ + 0x18) + 0xc0);
              uVar17 = (*(code *)*puVar8)(lVar15,puVar8);
              UnityEngine_Events_UnityEventBase__AddCall(pUVar10,uVar17,0);
              pUVar6 = (__this->fields).BrushScaleSlider;
              pSVar4 = (__this->fields).ScaleKey;
              if (DAT_1826ceda0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0(
                                               "UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)"
                                               );
                if (pcVar14 == (code *)0x0) {
                  uVar17 = FUN_180116240(
                                        "UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826ceda0 = pcVar14;
              }
              uVar22 = (*DAT_1826ceda0)(pSVar4,DAT_182365f50);
              if (pUVar6 != (UnityEngine_UI_Slider_o *)0x0) {
                (*(pUVar6->klass->vtable)._47_set_value.methodPtr)
                          (pUVar6,uVar22,(pUVar6->klass->vtable)._47_set_value.method);
                pUVar11 = (__this->fields).BrushToggles;
                if (pUVar11 != (UnityEngine_UI_Toggle_array *)0x0) {
                  for (; uVar2 = (uint)pUVar11->max_length, (int)uVar19 < (int)uVar2;
                      uVar19 = uVar19 + 1) {
                    if (uVar2 <= uVar19) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if (pUVar11->m_Items[(int)uVar19] == (UnityEngine_UI_Toggle_o *)0x0)
                    goto LAB_180948ae1;
                    pUVar12 = (pUVar11->m_Items[(int)uVar19]->fields).onValueChanged;
                    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                    puVar8 = Method_ScratchCardAsset_Demo_ScratchDemoUI___________;
                    *(undefined8 *)(lVar15 + 0x10) =
                         *Method_ScratchCardAsset_Demo_ScratchDemoUI___________;
                    *(undefined8 **)(lVar15 + 0x28) = puVar8;
                    *(ScratchCardAsset_Demo_ScratchDemoUI_o **)(lVar15 + 0x20) = __this;
                    if (pUVar12 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) goto LAB_180948ae1;
                    puVar8 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar17 = (*(code *)*puVar8)(lVar15,puVar8);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar12,uVar17,0);
                  }
                  pUVar11 = (__this->fields).BrushToggles;
                  pSVar4 = (__this->fields).BrushKey;
                  if (DAT_1826cf108 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                                  );
                    if (pcVar14 == (code *)0x0) {
                      uVar17 = FUN_180116240(
                                            "UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cf108 = pcVar14;
                  }
                  uVar19 = (*DAT_1826cf108)(pSVar4,0);
                  if (pUVar11 != (UnityEngine_UI_Toggle_array *)0x0) {
                    if ((uint)pUVar11->max_length <= uVar19) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if (pUVar11->m_Items[(int)uVar19] != (UnityEngine_UI_Toggle_o *)0x0) {
                      UnityEngine_UI_Toggle__Set(pUVar11->m_Items[(int)uVar19],1,1,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180948ae1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$Update @ 180948b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__Update
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_SceneManagement_Scene_o UVar2;
  code *pcVar3;
  System_String_o *sceneName;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar1 = (*DAT_1826d4a60)(0x1b);
  if (cVar1 == '\0') {
    return;
  }
  if (DAT_1826c4edf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4edf = '\x01';
  }
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar2 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  if (DAT_1826caf50 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826caf50 = pcVar3;
  }
  sceneName = (System_String_o *)(*DAT_1826caf50)(UVar2.fields.m_Handle);
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName,(MethodInfo *)0x0);
  return;
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$OnDropdown @ 180948c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__OnDropdown
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,int32_t id,MethodInfo *method)

{
  ScratchCardAsset_ScratchCardManager_o *pSVar1;
  ScratchCardAsset_ScratchCard_o *pSVar2;
  
  pSVar1 = (__this->fields).CardManager;
  if ((pSVar1 == (ScratchCardAsset_ScratchCardManager_o *)0x0) ||
     (pSVar2 = (pSVar1->fields).Card, pSVar2 == (ScratchCardAsset_ScratchCard_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ScratchCardAsset_ScratchCard__set_Mode(pSVar2,id,0);
  return;
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$OnSlider @ 180948cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__OnSlider
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,float val,MethodInfo *method)

{
  ScratchCardAsset_ScratchCardManager_o *pSVar1;
  ScratchCardAsset_ScratchCard_o *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float local_res8;
  float fStackX_c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4ec1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413cc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec1 = '\x01';
  }
  pSVar1 = (__this->fields).CardManager;
  if (pSVar1 != (ScratchCardAsset_ScratchCardManager_o *)0x0) {
    pSVar2 = (pSVar1->fields).Card;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar4 = UnityEngine_Vector2__get_one((MethodInfo *)0x0);
    local_res8 = UVar4.fields.x;
    fStackX_c = UVar4.fields.y;
    if (pSVar2 != (ScratchCardAsset_ScratchCard_o *)0x0) {
      (pSVar2->fields).BrushScale.fields.x = local_res8 * val;
      (pSVar2->fields).BrushScale.fields.y = fStackX_c * val;
      pUVar3 = (__this->fields).BrushScaleText;
      if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar6 = System_Math__Round((double)val,2);
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatDouble(uVar6,0,uVar5,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar5,(pUVar3->klass->vtable)._75_set_text.method);
        UnityEngine_PlayerPrefs__SetFloat((__this->fields).ScaleKey,val,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$�������� @ 180948e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__________
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,bool val,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Toggle_array *pUVar2;
  ScratchCardAsset_ScratchCardManager_o *pSVar3;
  UnityEngine_Material_o *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  ScratchCardAsset_Demo_ScratchDemoUI_o *pSVar7;
  undefined7 in_register_00000011;
  UnityEngine_Texture_array *pUVar8;
  uint uVar9;
  
  pUVar8 = (UnityEngine_Texture_array *)CONCAT71(in_register_00000011,val);
  pUVar2 = (__this->fields).BrushToggles;
  uVar9 = 0;
  pSVar7 = __this;
  if (pUVar2 != (UnityEngine_UI_Toggle_array *)0x0) {
    uVar1 = (uint)pUVar2->max_length;
    pUVar8 = (UnityEngine_Texture_array *)(ulonglong)uVar1;
    while( true ) {
      if ((int)uVar1 <= (int)uVar9) {
        return;
      }
      lVar5 = (longlong)(int)uVar9;
      if (uVar1 <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar7 = (ScratchCardAsset_Demo_ScratchDemoUI_o *)(lVar5 * 8 + 0x20);
      if (pUVar2->m_Items[lVar5] == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180948ebc;
      if ((pUVar2->m_Items[lVar5]->fields).m_IsOn != false) break;
      uVar9 = uVar9 + 1;
    }
    pUVar8 = (__this->fields).Brushes;
    pSVar3 = (__this->fields).CardManager;
    if (pUVar8 != (UnityEngine_Texture_array *)0x0) {
      if ((uint)pUVar8->max_length <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((pSVar3 != (ScratchCardAsset_ScratchCardManager_o *)0x0) &&
         (pUVar4 = (pSVar3->fields).eraserMaterial, pUVar4 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__set_mainTexture(pUVar4,pUVar8->m_Items[lVar5],0);
        UnityEngine_PlayerPrefs__SetInt((__this->fields).BrushKey,uVar9,0);
        return;
      }
    }
  }
LAB_180948ebc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(pSVar7,pUVar8);
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$OnEraseProgress @ 180948ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__OnEraseProgress
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,float progress,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4edd == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4edd = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = FUN_18001e0d0(progress * DAT_1823666f8);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatSingle(uVar4,0,uVar2,0);
  uVar2 = STR_Progress___0___26f7140;
  pUVar1 = (__this->fields).ProgressText;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar3);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar2 = System_String__FormatHelper(0,uVar2,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180949018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$OnCheck @ 180949030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__OnCheck
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,bool check,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  ScratchCardAsset_EraseProgress_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined7 in_register_00000011;
  
  pUVar2 = (__this->fields).ProgressToggle;
  if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
    pSVar3 = (__this->fields).EraseProgress;
    bVar1 = (pUVar2->fields).m_IsOn;
    if (pSVar3 != (ScratchCardAsset_EraseProgress_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)",
                                       CONCAT71(in_register_00000011,check));
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pSVar3,bVar1);
      pUVar2 = (__this->fields).ProgressToggle;
      if (pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) {
        UnityEngine_PlayerPrefs__SetInt
                  ((__this->fields).ToggleKey,(pUVar2->fields).m_IsOn == false,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$Restart @ 1809490e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI__Restart
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o UVar1;
  code *pcVar2;
  System_String_o *sceneName;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4edf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4edf = '\x01';
  }
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  if (DAT_1826caf50 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SceneManagement.Scene::GetNameInternal(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826caf50 = pcVar2;
  }
  sceneName = (System_String_o *)(*DAT_1826caf50)(UVar1.fields.m_Handle);
  UnityEngine_SceneManagement_SceneManager__LoadScene(sceneName,(MethodInfo *)0x0);
  return;
}


// ==== ScratchCardAsset.Demo.ScratchDemoUI$$.ctor @ 1809491c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScratchCardAsset_Demo_ScratchDemoUI___ctor
               (ScratchCardAsset_Demo_ScratchDemoUI_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f3b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x413e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3b = '\x01';
  }
  (__this->fields).ToggleKey = STR_Toggle_26f69b0;
  (__this->fields).BrushKey = STR_Brush_26f7210;
  (__this->fields).ScaleKey = STR_Scale_26f6968;
  UnityEngine_Component___ctor(__this,0);
  return;
}


