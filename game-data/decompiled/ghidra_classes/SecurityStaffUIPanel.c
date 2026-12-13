// ==== SecurityStaffUIPanel$$OnWillShowPanel @ 181d1c1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__OnWillShowPanel(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  if (DAT_1826d57c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c7 = '\x01';
  }
  pUVar1 = (__this->fields).GuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).UIGuideObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1);
      (__this->fields).coundTime = 0x5a;
      pUVar1 = (__this->fields).completeEffect;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar1);
        SecurityStaffUIPanel__SetTargetUpdateValue(__this,0,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).jixiaoMoney;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          plVar4 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (pUVar2,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__)
          ;
          if (plVar4 != (longlong *)0x0) {
            (**(code **)(*plVar4 + 0x260))(plVar4,*(undefined8 *)(*plVar4 + 0x268));
            pUVar2 = (__this->fields).baseMoney;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              plVar4 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar2,
                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
              if (plVar4 != (longlong *)0x0) {
                (**(code **)(*plVar4 + 0x260))(plVar4,*(undefined8 *)(*plVar4 + 0x268));
                SmallBaseManager__ShowSmallWorkTool
                          ((__this->fields).tooltipsObj,3,(MethodInfo *)0x0);
                return;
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


// ==== SecurityStaffUIPanel$$ShowHaopingEffect @ 181d1c400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__ShowHaopingEffect(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).haopingEffect;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc9b8 = pcVar3;
    }
    cVar2 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar2 != '\0') {
      pUVar1 = (__this->fields).haopingEffect;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d1c4c7;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
    }
    pUVar1 = (__this->fields).haopingEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d1c4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,1);
      return;
    }
  }
LAB_181d1c4c7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$OnInit @ 181d1c520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__OnInit(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c2 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).coundTime = 0x5a;
  (__this->fields).PauseTime = false;
  pUVar1 = (__this->fields).npcontentobj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
      (__this->fields).uicamera = (pFVar3->fields).UICamera;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
        (__this->fields).Canvas = (pFVar3->fields).Canvas;
        pUVar4 = (__this->fields).GuideexplainBtn;
        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar5 = (pUVar4->fields).m_OnClick,
           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar4 = (__this->fields).GuideexplainBtn;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = (pUVar4->fields).m_OnClick;
            lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_SecurityStaffUIPanel_<OnInit>b__37_0__;
            *(undefined8 *)(lVar8 + 0x10) = *Method_SecurityStaffUIPanel_<OnInit>b__37_0__;
            *(undefined8 **)(lVar8 + 0x28) = puVar6;
            *(SecurityStaffUIPanel_o **)(lVar8 + 0x20) = __this;
            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$OpenNPCContent @ 181d1c6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__OpenNPCContent
               (SecurityStaffUIPanel_o *__this,UnityEngine_Transform_o *world,System_String_o *str,
               float maxtime,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar10;
  longlong lVar11;
  float fVar12;
  undefined8 local_res8;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826d57f8 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419b4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f8 = '\x01';
  }
  pUVar1 = (__this->fields).npcontentobj;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  uVar6 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar7 = UnityEngine_Object__Instantiate<object>(pUVar1,uVar6);
  if (lVar7 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar7,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar8 = (*DAT_1826cbf40)(lVar7);
    if (lVar8 != 0) {
      lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788);
      if (lVar8 != 0) {
        plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if (str != (System_String_o *)0x0) {
            lVar8 = FUN_18011e180(str,(((pars->obj).klass)->_1).element_class);
            if (lVar8 == 0) {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
          }
          if ((int)pars->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pars->m_Items[0] = (Il2CppObject *)str;
          if (__this_00 != (LanguageTools_o *)0x0) {
            pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            if (plVar9 != (longlong *)0x0) {
              (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar10,*(undefined8 *)(*plVar9 + 0x5e8));
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar8 = (*DAT_1826cbf40)(lVar7);
              if (lVar8 != 0) {
                lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
                if (lVar8 != 0) {
                  plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar8,
                                      Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                     );
                  if (plVar9 != (longlong *)0x0) {
                    (**(code **)(*plVar9 + 0x260))(plVar9,*(undefined8 *)(*plVar9 + 0x268));
                    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar7,
                                       Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cbf40 = pcVar5;
                    }
                    lVar11 = (*DAT_1826cbf40)(lVar7);
                    if (lVar11 != 0) {
                      lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0);
                      if (lVar11 != 0) {
                        lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                           (lVar11,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           );
                        if (lVar11 != 0) {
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
                          (*DAT_1826ceea8)(lVar11,&local_res8);
                          local_78 = CONCAT44(DAT_1823666e4,(float)local_res8 + DAT_1823666b0);
                          if (lVar8 != 0) {
                            if (DAT_1826cefc0 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar5 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826cefc0 = pcVar5;
                            }
                            (*DAT_1826cefc0)(lVar8,&local_78);
                            lVar8 = FUN_18011e230(SecurityStaffUIPanel_NPCContentC_TypeInfo);
                            if (lVar8 != 0) {
                              *(float *)(lVar8 + 0x28) = maxtime;
                              *(undefined4 *)(lVar8 + 0x18) = 0;
                              *(UnityEngine_Transform_o **)(lVar8 + 0x10) = world;
                              *(longlong *)(lVar8 + 0x20) = lVar7;
                              pUVar2 = (__this->fields).GameMainCamera;
                              if (world != (UnityEngine_Transform_o *)0x0) {
                                local_78 = 0;
                                local_70 = 0;
                                if (DAT_1826cade8 == (code *)0x0) {
                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar5 == (code *)0x0) {
                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826cade8 = pcVar5;
                                }
                                (*DAT_1826cade8)(world,&local_78);
                                lVar7 = *(longlong *)(lVar8 + 0x10);
                                if (lVar7 != 0) {
                                  local_68 = 0;
                                  local_60 = 0;
                                  if (DAT_1826cade8 == (code *)0x0) {
                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar5 == (code *)0x0) {
                                      uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826cade8 = pcVar5;
                                  }
                                  (*DAT_1826cade8)(lVar7,&local_68);
                                  lVar7 = *(longlong *)(lVar8 + 0x10);
                                  if (lVar7 != 0) {
                                    local_58 = 0;
                                    local_50 = local_50 & 0xffffffff00000000;
                                    if (DAT_1826cade8 == (code *)0x0) {
                                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar5 == (code *)0x0) {
                                        uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar6,0);
                                      }
                                      DAT_1826cade8 = pcVar5;
                                    }
                                    (*DAT_1826cade8)(lVar7,&local_58);
                                    fVar12 = local_68._4_4_ + DAT_18236609c;
                                    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2
                                         & 2) != 0) &&
                                       ((UnityEngine_RectTransformUtility_TypeInfo->_2).
                                        cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    local_68 = CONCAT44(fVar12,(int)local_78);
                                    local_60 = (undefined4)local_50;
                                    local_res8 = UnityEngine_RectTransformUtility__WorldToScreenPoint
                                                           (pUVar2,&local_68,0);
                                    pUVar2 = (__this->fields).uicamera;
                                    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    local_78 = local_res8;
                                    local_70 = 0;
                                    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
                                      local_58 = local_res8;
                                      local_50 = local_50 & 0xffffffff00000000;
                                      local_78 = 0;
                                      local_70 = 0;
                                      if (DAT_1826ce1c0 == (code *)0x0) {
                                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar5 == (code *)0x0) {
                                          uVar6 = FUN_180116240(
                                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar6,0);
                                        }
                                        DAT_1826ce1c0 = pcVar5;
                                      }
                                      (*DAT_1826ce1c0)(pUVar2,&local_58,2,&local_78);
                                      pUVar3 = (__this->fields).Canvas;
                                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                        local_58 = local_78;
                                        local_50 = local_50 & 0xffffffff00000000;
                                        local_68 = 0;
                                        local_60 = 0;
                                        if (DAT_1826ca928 == (code *)0x0) {
                                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                          if (pcVar5 == (code *)0x0) {
                                            uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar6,0);
                                          }
                                          DAT_1826ca928 = pcVar5;
                                        }
                                        (*DAT_1826ca928)(pUVar3,&local_58,&local_68);
                                        local_res8 = local_68;
                                        if (*(longlong *)(lVar8 + 0x20) != 0) {
                                          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                                            (*(longlong *)(lVar8 + 0x20),
                                                                                                                          
                                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                                  );
                                          if (lVar7 != 0) {
                                            if (DAT_1826ced28 == (code *)0x0) {
                                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                              if (pcVar5 == (code *)0x0) {
                                                uVar6 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar6,0);
                                              }
                                              DAT_1826ced28 = pcVar5;
                                            }
                                            (*DAT_1826ced28)(lVar7,&local_res8);
                                            pSVar4 = (__this->fields).curnpccontent;
                                            if (pSVar4 != (
                                                  System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o
                                                  *)0x0) {
                                              System_Collections_Generic_List<lossItemInfo>__Add
                                                        (pSVar4,lVar8,
                                                                                                                  
                                                  Method_System_Collections_Generic_List<SecurityStaffUIPanel_NPCContentC>_Add__
                                                  );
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$NoticeGuideTxt @ 181d1cf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__NoticeGuideTxt
               (SecurityStaffUIPanel_o *__this,UnityEngine_Vector3_o *world,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826d57c5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4199c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c5 = '\x01';
  }
  pUVar2 = (__this->fields).GameMainCamera;
  local_58._0_4_ = (world->fields).x;
  local_58._4_4_ = (world->fields).y;
  local_50 = (world->fields).z;
  local_30 = CONCAT44(local_30._4_4_,local_50);
  fVar1 = (world->fields).x;
  local_38 = local_58;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48 = CONCAT44(local_38._4_4_,fVar1);
  local_40 = local_50;
  local_res8 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_48,0);
  pUVar2 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58 = local_res8;
  local_50 = 0.0;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    local_38 = local_res8;
    local_30 = local_30 & 0xffffffff00000000;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ce1c0 = pcVar5;
    }
    (*DAT_1826ce1c0)(pUVar2,&local_38,2,&local_58);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_38 = local_58;
      local_30 = local_30 & 0xffffffff00000000;
      local_48 = 0;
      local_40 = 0.0;
      if (DAT_1826ca928 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca928 = pcVar5;
      }
      (*DAT_1826ca928)(pUVar3,&local_38,&local_48);
      local_res8 = local_48;
      pUVar4 = (__this->fields).GuideObj;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar4,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        if (lVar6 != 0) {
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ced28 = pcVar5;
          }
          (*DAT_1826ced28)(lVar6,&local_res8);
          pUVar4 = (__this->fields).GuideObj;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(pUVar4,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$NoticeGuideClose @ 181d1d230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__NoticeGuideClose(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).GuideObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d1d270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SecurityStaffUIPanel$$OpenWarning @ 181d1d290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__OpenWarning(SecurityStaffUIPanel_o *__this,bool open,MethodInfo *method)

{
  SecurityStaffGameManager_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d6 = '\x01';
  }
  if (open) {
    (__this->fields).warningtemptime = 0.0;
    (__this->fields).isOpenWarning = true;
    pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
      local_res10[0] = (pSVar1->fields).absenceTime;
      (__this->fields).warningcounttime = local_res10[0];
      pUVar2 = (__this->fields).warningTxt;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar4 = System_String__Concat(uVar4,STR_s_26f7208,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
        pUVar5 = (__this->fields).warning;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          uVar4 = 1;
          goto LAB_181d1d33f;
        }
      }
    }
  }
  else {
    (__this->fields).isOpenWarning = false;
    pUVar5 = (__this->fields).warning;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      uVar4 = 0;
LAB_181d1d33f:
                    /* WARNING: Could not recover jumptable at 0x000181d1d351. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar5,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$Update @ 181d1d430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__Update(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  int32_t s1;
  int32_t s2;
  int32_t s3;
  SecurityStaffGameManager_o *pSVar1;
  System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *pSVar2;
  UnityEngine_Camera_o *pUVar3;
  longlong lVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_UI_Image_o *pUVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  Il2CppObject *pIVar9;
  ulonglong uVar10;
  float fVar11;
  intptr_t *piVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  UnityEngine_Color_o *pUVar16;
  UnityEngine_Events_UnityAction_o *overaction;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Color_Fields local_res18;
  UnityEngine_Color_Fields local_f8;
  undefined8 local_e8;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  
  if (DAT_1826d577f == '\0') {
    local_f8.r = 0.0;
    local_f8.g = 0.0;
    local_f8.b = 0.0;
    local_f8.a = 0.0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419f4 + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577f = '\x01';
  }
  fVar11 = DAT_18236609c;
  pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SecurityStaffGameManager_o *)0x0) {
LAB_181d1dbce:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields).isEnable != false) {
    pSVar2 = (__this->fields).curnpccontent;
    if (pSVar2 == (System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *)0x0)
    goto LAB_181d1dbce;
    iVar17 = (pSVar2->fields)._size;
    if ((0 < iVar17) && (uVar19 = iVar17 - 1, -1 < (int)uVar19)) {
      lVar18 = (longlong)(int)uVar19 * 8 + 0x20;
      do {
        pSVar2 = (__this->fields).curnpccontent;
        if (pSVar2 == (System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *)0x0)
        goto LAB_181d1dbce;
        if ((uint)(pSVar2->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar14 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar18 + -0x20);
        if (lVar14 == 0) goto LAB_181d1dbce;
        fVar21 = *(float *)(lVar14 + 0x18);
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cb4a8 = pcVar13;
        }
        fVar20 = (float)(*DAT_1826cb4a8)();
        fVar20 = fVar20 + fVar21;
        *(float *)(lVar14 + 0x18) = fVar20;
        if (*(float *)(lVar14 + 0x28) <= fVar20 && fVar20 != *(float *)(lVar14 + 0x28)) {
          pSVar2 = (__this->fields).curnpccontent;
          if (pSVar2 == (System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *)0x0)
          goto LAB_181d1dbce;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar2,uVar19,
                     Method_System_Collections_Generic_List<SecurityStaffUIPanel_NPCContentC>_RemoveAt__
                    );
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__DestroyImmediate();
        }
        else {
          pUVar3 = (__this->fields).GameMainCamera;
          lVar4 = *(longlong *)(lVar14 + 0x10);
          if (lVar4 == 0) goto LAB_181d1dbce;
          local_98 = 0;
          local_90 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cade8 = pcVar13;
          }
          (*DAT_1826cade8)(lVar4,&local_98);
          lVar4 = *(longlong *)(lVar14 + 0x10);
          if (lVar4 == 0) goto LAB_181d1dbce;
          local_a8 = 0;
          local_a0 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cade8 = pcVar13;
          }
          (*DAT_1826cade8)(lVar4,&local_a8);
          lVar4 = *(longlong *)(lVar14 + 0x10);
          if (lVar4 == 0) goto LAB_181d1dbce;
          local_88 = 0;
          local_80 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cade8 = pcVar13;
          }
          (*DAT_1826cade8)(lVar4,&local_88);
          fVar21 = local_a8._4_4_ + fVar11;
          if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_78 = (undefined4)local_98;
          local_70 = local_80;
          local_74 = fVar21;
          local_res18._0_8_ =
               UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar3,&local_78,0);
          pUVar3 = (__this->fields).uicamera;
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_d8 = local_res18.r;
          fStack_d4 = local_res18.g;
          local_d0 = 0;
          if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_181d1dbce;
          local_f8.r = local_res18.r;
          local_f8.g = local_res18.g;
          local_f8._8_8_ = local_f8._8_8_ & 0xffffffff00000000;
          local_c8 = 0;
          local_c0 = 0;
          if (DAT_1826ce1c0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ce1c0 = pcVar13;
          }
          (*DAT_1826ce1c0)(pUVar3,&local_f8,2,&local_c8);
          pUVar5 = (__this->fields).Canvas;
          if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_181d1dbce;
          local_68 = (undefined4)local_c8;
          local_64 = local_c8._4_4_;
          local_60 = 0;
          local_b8 = 0;
          local_b0 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ca928 = pcVar13;
          }
          (*DAT_1826ca928)(pUVar5,&local_68);
          local_res18.b = (float)local_b8;
          local_res18.a = local_b8._4_4_;
          if ((*(longlong *)(lVar14 + 0x20) == 0) ||
             (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (*(longlong *)(lVar14 + 0x20),
                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
             lVar14 == 0)) goto LAB_181d1dbce;
          UnityEngine_RectTransform__set_anchoredPosition();
        }
        lVar18 = lVar18 + -8;
        uVar19 = uVar19 - 1;
      } while (-1 < (int)uVar19);
    }
    fVar11 = DAT_182365f50;
    if ((__this->fields).isOpenWarning != false) {
      fVar21 = (__this->fields).warningtemptime;
      fVar20 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar20 = fVar20 + fVar21;
      (__this->fields).warningtemptime = fVar20;
      if (fVar11 < fVar20) {
        (__this->fields).warningtemptime = 0.0;
        fVar21 = (float)((__this->fields).warningcounttime + -1);
        (__this->fields).warningcounttime = (int32_t)fVar21;
        pUVar6 = (__this->fields).warningTxt;
        local_res18.r = fVar21;
        uVar15 = FUN_18011de60(int_TypeInfo,&local_res18);
        System_String__Concat(uVar15,STR_s_26f7208,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d1dbce;
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6);
        if ((__this->fields).warningcounttime < 1) {
          SecurityStaffUIPanel__OpenWarning(__this,false,(MethodInfo *)0x0);
          (__this->fields).PauseTime = true;
          pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
          if (pSVar1 == (SecurityStaffGameManager_o *)0x0) goto LAB_181d1dbce;
          SecurityStaffGameManager__GameOver(pSVar1,false,(MethodInfo *)0x0);
        }
      }
    }
    if ((__this->fields).PauseTime == false) {
      fVar21 = (__this->fields).temptime;
      fVar20 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar20 = fVar20 + fVar21;
      (__this->fields).temptime = fVar20;
      if (fVar11 < fVar20) {
        (__this->fields).temptime = 0.0;
        iVar17 = (__this->fields).coundTime + -1;
        (__this->fields).coundTime = iVar17;
        pUVar6 = (__this->fields).coundTxt;
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar15 = System_Number__FormatInt32(iVar17,0,uVar15,0);
        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                    (pUVar6,uVar15,(pUVar6->klass->vtable)._75_set_text.method);
          pUVar7 = (__this->fields).coundImage;
          if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_fillAmount
                      (pUVar7,(float)(__this->fields).coundTime / DAT_1823666ec,0);
            pUVar7 = (__this->fields).coundImage;
            if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar16 = UnityEngine_Color__HSVToRGB
                                  ((UnityEngine_Color_o *)&local_f8,
                                   ((pUVar7->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                   fVar11,fVar11,true,(MethodInfo *)0x0);
              uVar15._0_4_ = (pUVar16->fields).r;
              uVar15._4_4_ = (pUVar16->fields).g;
              uVar10._0_4_ = (pUVar16->fields).b;
              uVar10._4_4_ = (pUVar16->fields).a;
              pUVar7 = (__this->fields).coundImage;
              if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
                local_f8._0_8_ = uVar15;
                local_f8._8_8_ = uVar10;
                (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                          (pUVar7,&local_f8,(pUVar7->klass->vtable)._23_set_color.method);
                pUVar6 = (__this->fields).coundTxt;
                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                  local_f8._0_8_ = uVar15;
                  local_f8._8_8_ = uVar10;
                  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,&local_f8);
                  if ((__this->fields).coundTime < 0xb) {
                    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
                       (__this_00 = (pFVar8->fields).m_AudioManager,
                       __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_181d1dbce;
                    FrameWork_AudioManager__PlaySound
                              (__this_00,STR_CutDown_272a568,(MethodInfo *)0x0);
                  }
                  if (0 < (__this->fields).coundTime) {
                    return;
                  }
                  (__this->fields).PauseTime = true;
                  pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
                  if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
                    (pSVar1->fields).isPreOver = true;
                    pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
                    if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
                      s1 = (pSVar1->fields)._correctnum;
                      s2 = (pSVar1->fields)._errornum;
                      s3 = (pSVar1->fields)._haopingnum;
                      if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      overaction = SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__42_0;
                      if (overaction == (UnityEngine_Events_UnityAction_o *)0x0) {
                        if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar9 = (Il2CppObject *)
                                 SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9;
                        overaction = (UnityEngine_Events_UnityAction_o *)
                                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar12 = Method_SecurityStaffUIPanel_<>c_<Update>b__42_0__;
                        (overaction->fields).super.super.method_ptr =
                             *Method_SecurityStaffUIPanel_<>c_<Update>b__42_0__;
                        (overaction->fields).super.super.method = (intptr_t)piVar12;
                        (overaction->fields).super.super.m_target = pIVar9;
                        SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__42_0 = overaction;
                      }
                      SecurityStaffUIPanel__OpenOverPanel
                                (__this,s1,s2,s3,overaction,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_181d1dbce;
      }
    }
  }
  return;
}


// ==== SecurityStaffUIPanel$$OpenOverPanel @ 181d1dc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__OpenOverPanel
               (SecurityStaffUIPanel_o *__this,int32_t s1,int32_t s2,int32_t s3,
               UnityEngine_Events_UnityAction_o *overaction,MethodInfo *method)

{
  SecurityStaffGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int32_t local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5801 == '\0') {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5801 = '\x01';
  }
  __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (SecurityStaffGameManager_o *)0x0) {
    SecurityStaffGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
    pIVar2 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pIVar2,Method_System_Collections_Generic_List<string>__ctor__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((STR_____________26da038 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR_____________26da038,(((pSVar4->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar4->m_Items[0] = STR_____________26da038;
      if (pLVar3 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
        local_78[0] = s1;
        uVar7 = FUN_18011de60(int_TypeInfo,local_78);
        uVar8 = STR__0___1__26f5360;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        FUN_181694f60(&local_70,pSVar6,uVar7);
        local_48 = (undefined4)local_70;
        uStack_44 = local_70._4_4_;
        uStack_40 = (undefined4)uStack_68;
        uStack_3c = uStack_68._4_4_;
        local_38 = (undefined4)local_60;
        uStack_34 = local_60._4_4_;
        uStack_30 = (undefined4)uStack_58;
        uStack_2c = uStack_58._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
        if (pIVar2 != (Il2CppObject *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add(pIVar2,uVar8);
          pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar4 != (System_Object_array *)0x0) {
            if ((STR_____________272d568 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR_____________272d568,
                                      (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[0] = STR_____________272d568;
            if (pLVar3 != (LanguageTools_o *)0x0) {
              pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
              local_78[0] = s2;
              uVar7 = FUN_18011de60(int_TypeInfo,local_78);
              uVar8 = STR__0___1__26f5360;
              local_70 = 0;
              uStack_68 = 0;
              local_60 = 0;
              uStack_58 = 0;
              FUN_181694f60(&local_70,pSVar6,uVar7);
              local_48 = (undefined4)local_70;
              uStack_44 = local_70._4_4_;
              uStack_40 = (undefined4)uStack_68;
              uStack_3c = uStack_68._4_4_;
              local_38 = (undefined4)local_60;
              uStack_34 = local_60._4_4_;
              uStack_30 = (undefined4)uStack_58;
              uStack_2c = uStack_58._4_4_;
              uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
              System_Collections_Generic_List<lossItemInfo>__Add(pIVar2,uVar8);
              pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar4 != (System_Object_array *)0x0) {
                if ((STR________271b488 != (Il2CppObject *)0x0) &&
                   (lVar5 = FUN_18011e180(STR________271b488,
                                          (((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar4->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar4->m_Items[0] = STR________271b488;
                if (pLVar3 != (LanguageTools_o *)0x0) {
                  pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
                  local_78[0] = s3;
                  uVar7 = FUN_18011de60(int_TypeInfo,local_78);
                  uVar8 = STR__0___1__26f5360;
                  local_70 = 0;
                  uStack_68 = 0;
                  local_60 = 0;
                  uStack_58 = 0;
                  FUN_181694f60(&local_70,pSVar6,uVar7);
                  local_48 = (undefined4)local_70;
                  uStack_44 = local_70._4_4_;
                  uStack_40 = (undefined4)uStack_68;
                  uStack_3c = uStack_68._4_4_;
                  local_38 = (undefined4)local_60;
                  uStack_34 = local_60._4_4_;
                  uStack_30 = (undefined4)uStack_58;
                  uStack_2c = uStack_58._4_4_;
                  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pIVar2,uVar8,Method_System_Collections_Generic_List<string>_Add__);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    __this_01 = (pFVar1->fields).m_UIManager;
                    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar4 != (System_Object_array *)0x0) {
                      lVar5 = FUN_18011e180(pIVar2,(((pSVar4->obj).klass)->_1).element_class);
                      if (lVar5 == 0) {
                        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      if ((int)pSVar4->max_length == 0) {
                        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      pSVar4->m_Items[0] = pIVar2;
                      if ((overaction != (UnityEngine_Events_UnityAction_o *)0x0) &&
                         (lVar5 = FUN_18011e180(overaction,(((pSVar4->obj).klass)->_1).element_class
                                               ), lVar5 == 0)) {
                        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      if ((uint)pSVar4->max_length < 2) {
                        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      pSVar4->m_Items[1] = (Il2CppObject *)overaction;
                      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowTopUI(__this_01,0x49,true,pSVar4,(MethodInfo *)0x0)
                        ;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$ShowAddKPIAnima @ 181d1e160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__ShowAddKPIAnima
               (SecurityStaffUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  Il2CppClass *pIVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 *puVar13;
  System_Action_o *pCallback;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int32_t local_res10 [2];
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5792 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419d4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5792 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(SecurityStaffUIPanel_<>c__DisplayClass44_0_TypeInfo);
  pUVar1 = (__this->fields).jixiaoMoney;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).jixiaoMoney;
    if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
       (plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar9 != (longlong *)0x0)) {
      (**(code **)(*plVar9 + 0x260))(plVar9,*(undefined8 *)(*plVar9 + 0x268));
      pUVar2 = (__this->fields).EffObj;
      pUVar3 = (__this->fields).UpEffect;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar10 = (Il2CppClass *)
                UnityEngine_Object__Instantiate<object>
                          (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (pIVar6[1].klass = pIVar10, pIVar10 != (Il2CppClass *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar11;
        }
        lVar12 = (*DAT_1826cbf40)(pIVar10);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
        if (lVar12 != 0) {
          local_78 = *puVar13;
          local_70 = *(undefined4 *)(puVar13 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ca9c0 = pcVar11;
          }
          (*DAT_1826ca9c0)(lVar12,&local_78);
          pIVar10 = pIVar6[1].klass;
          if (addmoney < 1) {
            if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d1e7f3;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar12 = (*DAT_1826cbf40)(pIVar10);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar12 = (*DAT_1826cac48)(lVar12,0);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
            local_res10[0] = addmoney;
            uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar8 = STR__0__26dbc50;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694ea0(&local_68,uVar7);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
            if (plVar9 == (longlong *)0x0) goto LAB_181d1e7f3;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar8,*(undefined8 *)(*plVar9 + 0x5e8));
            pIVar10 = pIVar6[1].klass;
            if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d1e7f3;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar12 = (*DAT_1826cbf40)(pIVar10);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar12 = (*DAT_1826cac48)(lVar12,0);
            if ((lVar12 == 0) ||
               (plVar9 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
               uVar14 = _DAT_182366fc0, uVar15 = _UNK_182366fc4, uVar16 = _UNK_182366fc8,
               uVar17 = _UNK_182366fcc, plVar9 == (longlong *)0x0)) goto LAB_181d1e7f3;
          }
          else {
            if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d1e7f3;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar12 = (*DAT_1826cbf40)(pIVar10);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar12 = (*DAT_1826cac48)(lVar12,0);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
            local_res10[0] = addmoney;
            uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar8 = STR___0__2721e20;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694ea0(&local_68,uVar7);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
            if (plVar9 == (longlong *)0x0) goto LAB_181d1e7f3;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar8,*(undefined8 *)(*plVar9 + 0x5e8));
            pIVar10 = pIVar6[1].klass;
            if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d1e7f3;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar12 = (*DAT_1826cbf40)(pIVar10);
            if (lVar12 == 0) goto LAB_181d1e7f3;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar12 = (*DAT_1826cac48)(lVar12,0);
            if ((lVar12 == 0) ||
               (plVar9 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
               plVar9 == (longlong *)0x0)) goto LAB_181d1e7f3;
            uVar14 = _DAT_182367210;
            uVar15 = _UNK_182367214;
            uVar16 = _UNK_182367218;
            uVar17 = _UNK_18236721c;
          }
          local_68 = CONCAT44(uVar15,uVar14);
          uStack_60 = CONCAT44(uVar17,uVar16);
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_68,*(undefined8 *)(*plVar9 + 0x2a8));
          if ((pIVar6[1].klass != (Il2CppClass *)0x0) &&
             (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pIVar6[1].klass,
                                  Method_UnityEngine_GameObject_GetComponent<Animator>__),
             lVar12 != 0)) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdea0 = pcVar11;
            }
            (*DAT_1826cdea0)(lVar12,1);
            UnityEngine_Animator__Play(lVar12,STR__270fd88,0,0,0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar4->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar5 = Method_SecurityStaffUIPanel_<>c__DisplayClass44_0_<ShowAddKPIAnima>b__0__;
              (pCallback->fields).super.super.method_ptr =
                   *Method_SecurityStaffUIPanel_<>c__DisplayClass44_0_<ShowAddKPIAnima>b__0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar5;
              (pCallback->fields).super.super.m_target = pIVar6;
              if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay
                          (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181d1e7f3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$SetTargetUpdateValue @ 181d1e8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__SetTargetUpdateValue
               (SecurityStaffUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  SecurityStaffGameManager_o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  code *pcVar13;
  float f;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d57fc == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57fc = '\x01';
  }
  pUVar1 = (__this->fields).baseTarget;
  if (value < 5) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR______2710cb0;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR_____5_______26d7cd0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_____5_______26d7cd0,
                                    (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[0] = STR_____5_______26d7cd0;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            local_res10[0] = (float)value;
            uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar11 = STR__0___1___2__5__26f70d0;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181695030(&local_68,pSVar8,pSVar9,uVar10);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
  else {
    plVar12 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR______2710cb0;
      if ((pLVar5 != (LanguageTools_o *)0x0) &&
         (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
         plVar12 != (longlong *)0x0)) {
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar12[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar12[4] = (longlong)pSVar8;
        if ((STR___2710b88 != 0) &&
           (lVar7 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar12 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar12[5] = STR___2710b88;
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR_____5_______26d7cd0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_____5_______26d7cd0,
                                    (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[0] = STR_____5_______26d7cd0;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar12 + 3) < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar12[6] = (longlong)pSVar8;
            if ((STR___2705950 != 0) &&
               (lVar7 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0))
            {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar12 + 3) < 4) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar12[7] = STR___2705950;
            pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar6 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar6->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar6->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar6->m_Items[0] = STR_____2711230;
              if (pLVar5 != (LanguageTools_o *)0x0) {
                pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                if ((pSVar8 != (System_String_o *)0x0) &&
                   (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar12 + 3) < 5) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar12[8] = (longlong)pSVar8;
                if ((STR___27058c8 != 0) &&
                   (lVar7 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar12 + 0x40)),
                   lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar12 + 3) < 6) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar12[9] = STR___27058c8;
                uVar11 = System_String__Concat(plVar12,0);
                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                            (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
                  pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
                  if (pSVar2 != (SecurityStaffGameManager_o *)0x0) {
                    f = SmallBaseManager__GetBaseMoney
                                  ((pSVar2->fields).super.workID,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).baseMoney;
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
                    uVar10 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = STR__0__26dbc50;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694ea0(&local_68,uVar10);
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
                      pUVar1 = (__this->fields).baseMoney;
                      if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
                         (plVar12 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (pUVar1,
                                               Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                              ), plVar12 != (longlong *)0x0)) {
                        (**(code **)(*plVar12 + 0x260))(plVar12,*(undefined8 *)(*plVar12 + 0x268));
                        pUVar3 = (__this->fields).completeEffect;
                        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cc9b8 == (code *)0x0) {
                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                            if (pcVar13 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cc9b8 = pcVar13;
                          }
                          cVar4 = (*DAT_1826cc9b8)(pUVar3);
                          if (cVar4 == '\0') {
                            pUVar3 = (__this->fields).completeEffect;
                            if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d1ef76;
                            UnityEngine_GameObject__SetActive(pUVar3,1,0);
                          }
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
    }
  }
LAB_181d1ef76:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$ShowPanel @ 181d1f0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__ShowPanel
               (SecurityStaffUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  SecurityStaffGameManager_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  intptr_t *piVar8;
  int32_t iVar9;
  undefined8 uVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_Camera_o *pUVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  int local_res8 [2];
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
  
  if (DAT_1826d576b == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576b = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).coundTxt;
  iVar9 = (__this->fields).coundTime;
  uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar10 = System_Number__FormatInt32(iVar9,0,uVar10,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).baseMoney;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).jixiaoMoney;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,STR_0_26d6b90);
        pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
        if (pSVar2 != (SecurityStaffGameManager_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar12 = (*DAT_1826cdc30)(pSVar2);
          if ((lVar12 != 0) &&
             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_CAMERAPoint_Main_Camera_26e2900),
             lVar12 != 0)) {
            pUVar13 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<Renderer>(lVar12);
            (__this->fields).GameMainCamera = pUVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
              iVar9 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).tips2;
              if (iVar9 < 10) {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d1f826;
                if ((STR______________2728b90 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR______________2728b90,
                                           (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)
                   ) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar15->m_Items[0] = STR______________2728b90;
                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d1f826;
                pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d1f826;
                if ((STR____2724a90 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR____2724a90,(((pSVar15->obj).klass)->_1).element_class
                                          ), lVar12 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar15->m_Items[0] = STR____2724a90;
                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d1f826;
                pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181d1f826;
                iVar9 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
                local_res8[0] = iVar9 * 10;
                uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
                uVar10 = STR__0___1__2____2733788;
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                uStack_40 = 0;
                FUN_181695030(&local_58,pSVar16,pSVar17,uVar18);
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d1f826;
                if ((STR_____2718110 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR_____2718110,
                                           (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)
                   ) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar15->m_Items[0] = STR_____2718110;
                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d1f826;
                pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181d1f826;
                iVar9 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
                local_res8[0] = (iVar9 + 1) * 10;
                uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
                uVar18 = STR__0__1___26fa250;
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                uStack_40 = 0;
                FUN_181694f60(&local_58,pSVar16,uVar19);
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                uVar18 = System_String__FormatHelper(0,uVar18,&local_38,0);
                uVar10 = System_String__Concat(uVar10,uVar18,0);
              }
              else {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d1f826;
                if ((STR______________2728b90 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR______________2728b90,
                                           (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)
                   ) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar15->m_Items[0] = STR______________2728b90;
                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d1f826;
                pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d1f826;
                if ((STR____2724a90 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR____2724a90,(((pSVar15->obj).klass)->_1).element_class
                                          ), lVar12 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pSVar15->m_Items[0] = STR____2724a90;
                if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_181d1f826;
                pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181d1f826;
                iVar9 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
                local_res8[0] = iVar9 * 10;
                uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
                uVar10 = STR__0___1__2___27308e0;
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                uStack_40 = 0;
                FUN_181695030(&local_58,pSVar16,pSVar17,uVar18);
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
              }
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
                pUVar5 = (__this->fields).closeBtn;
                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).closeBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar6 = (pUVar5->fields).m_OnClick;
                    if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pUVar20 = SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_0;
                    if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
                      if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pIVar7 = (Il2CppObject *)SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9
                      ;
                      pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar8 = Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_0__;
                      (pUVar20->fields).super.super.method_ptr =
                           *Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_0__;
                      (pUVar20->fields).super.super.method = (intptr_t)piVar8;
                      (pUVar20->fields).super.super.m_target = pIVar7;
                      SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_0 = pUVar20;
                    }
                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar20,0);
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
LAB_181d1f826:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$.ctor @ 181d1f8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel___ctor(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b5 = '\x01';
  }
  (__this->fields).warningcounttime = 5;
  (__this->fields).coundTime = 0x5a;
  pSVar1 = (System_Collections_Generic_List_SecurityStaffUIPanel_NPCContentC__o *)
           FUN_18011e230(System_Collections_Generic_List<SecurityStaffUIPanel_NPCContentC>_TypeInfo)
  ;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<SecurityStaffUIPanel_NPCContentC>__ctor__
            );
  (__this->fields).curnpccontent = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SecurityStaffUIPanel$$<OnInit>b__37_0 @ 181d1f9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__<OnInit>b__37_0(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SecurityStaffGameManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826d5785 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5785 = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1);
    __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SecurityStaffGameManager_o *)0x0) {
      SecurityStaffGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).StartBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar2);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788), lVar6 != 0)) {
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______2711000 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pars->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pars->m_Items[0] = STR______2711000;
            if ((__this_01 != (LanguageTools_o *)0x0) &&
               (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               plVar7 != (longlong *)0x0)) {
              (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
              pUVar2 = (__this->fields).StartBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).StartBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_SecurityStaffUIPanel_<OnInit>b__37_1__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_SecurityStaffUIPanel_<OnInit>b__37_1__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar4;
                  *(SecurityStaffUIPanel_o **)(lVar6 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel$$<OnInit>b__37_1 @ 181d1fc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel__<OnInit>b__37_1(SecurityStaffUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SecurityStaffGameManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d57b6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x419ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b6 = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SecurityStaffGameManager_o *)0x0) {
      SecurityStaffGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel.<>c$$.cctor @ 181d1fd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c___cctor(MethodInfo *method)

{
  SecurityStaffUIPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a7 = '\x01';
  }
  pSVar1 = (SecurityStaffUIPanel___c_o *)FUN_18011e230(SecurityStaffUIPanel_<>c_TypeInfo);
  SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SecurityStaffUIPanel.<>c$$<Update>b__42_0 @ 181d1fdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c__<Update>b__42_0
               (SecurityStaffUIPanel___c_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *__this_00;
  
  if (DAT_1826d57f1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f1 = '\x01';
  }
  __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SecurityStaffGameManager__GameOver(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== SecurityStaffUIPanel.<>c$$<ShowPanel>b__46_0 @ 181d1fe60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c__<ShowPanel>b__46_0
               (SecurityStaffUIPanel___c_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826d57b2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51208 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b2 = '\x01';
  }
  __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SecurityStaffGameManager_o *)0x0) goto LAB_181d201a4;
  SecurityStaffGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d201a4;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_181d201a4;
  if ((STR______________26f68f8 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR______________26f68f8,(((pars->obj).klass)->_1).element_class),
     lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR______________26f68f8;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181d201a4;
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar5;
  if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_1__;
    (pUVar6->fields).super.super.method_ptr = *Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_1__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_1 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181d20085;
  }
  else {
LAB_181d20085:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_2;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SecurityStaffUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SecurityStaffUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_2__;
    (pUVar6->fields).super.super.method_ptr = *Method_SecurityStaffUIPanel_<>c_<ShowPanel>b__46_2__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SecurityStaffUIPanel_<>c_TypeInfo->static_fields->__9__46_2 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181d20143;
  }
  else {
LAB_181d20143:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[2] = (Il2CppObject *)pUVar6;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181d201a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SecurityStaffUIPanel.<>c$$<ShowPanel>b__46_1 @ 181d20220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c__<ShowPanel>b__46_1
               (SecurityStaffUIPanel___c_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *__this_00;
  
  if (DAT_1826d57b1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51210 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b1 = '\x01';
  }
  __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SecurityStaffGameManager__GameOver(__this_00,false,(MethodInfo *)0x0);
  return;
}


// ==== SecurityStaffUIPanel.<>c$$<ShowPanel>b__46_2 @ 181d202b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c__<ShowPanel>b__46_2
               (SecurityStaffUIPanel___c_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *__this_00;
  
  if (DAT_1826d57af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5121c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57af = '\x01';
  }
  __this_00 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SecurityStaffGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== SecurityStaffUIPanel.<>c__DisplayClass44_0$$<ShowAddKPIAnima>b__0 @ 181d20340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SecurityStaffUIPanel_<>c__DisplayClass44_0__<ShowAddKPIAnima>b__0
               (SecurityStaffUIPanel___c__DisplayClass44_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5769 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5264c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5769 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


