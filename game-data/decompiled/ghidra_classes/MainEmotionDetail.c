// ==== MainEmotionDetail$$OnInit @ 1808416a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__OnInit(MainEmotionDetail_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826c49bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49bd = '\x01';
  }
  pUVar1 = (__this->fields).emotionBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).emotionBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_MainEmotionDetail_<OnInit>b__3_0__;
      *(undefined8 *)(lVar5 + 0x10) = *Method_MainEmotionDetail_<OnInit>b__3_0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar4;
      *(MainEmotionDetail_o **)(lVar5 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
        pUVar1 = (__this->fields).emotionBtn;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
          if (lVar5 != 0) {
            *(undefined8 *)(lVar5 + 0x20) = 0;
            pUVar1 = (__this->fields).emotionBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar1,Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                );
              if (lVar5 != 0) {
                uVar3 = *(undefined8 *)(lVar5 + 0x20);
                lVar6 = FUN_18011e230(System_Action_TypeInfo);
                puVar4 = Method_MainEmotionDetail_<OnInit>b__3_1__;
                *(undefined8 *)(lVar6 + 0x10) = *Method_MainEmotionDetail_<OnInit>b__3_1__;
                *(undefined8 **)(lVar6 + 0x28) = puVar4;
                *(MainEmotionDetail_o **)(lVar6 + 0x20) = __this;
                plVar7 = (longlong *)System_Delegate__Combine(uVar3,lVar6,0);
                plVar8 = (longlong *)0x0;
                if (plVar7 != (longlong *)0x0) {
                  if ((System_Action_c *)*plVar7 == System_Action_TypeInfo) {
                    plVar8 = plVar7;
                  }
                  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90();
                  }
                }
                *(longlong **)(lVar5 + 0x20) = plVar8;
                pUVar1 = (__this->fields).emotionBtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar1,
                                     Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
                  if (lVar5 != 0) {
                    *(undefined8 *)(lVar5 + 0x28) = 0;
                    pUVar1 = (__this->fields).emotionBtn;
                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar1,
                                         Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                        );
                      if (lVar5 != 0) {
                        uVar3 = *(undefined8 *)(lVar5 + 0x28);
                        lVar6 = FUN_18011e230(System_Action_TypeInfo);
                        puVar4 = Method_MainEmotionDetail_<OnInit>b__3_2__;
                        *(undefined8 *)(lVar6 + 0x10) = *Method_MainEmotionDetail_<OnInit>b__3_2__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(MainEmotionDetail_o **)(lVar6 + 0x20) = __this;
                        plVar8 = (longlong *)System_Delegate__Combine(uVar3,lVar6,0);
                        if (plVar8 != (longlong *)0x0) {
                          if ((System_Action_c *)*plVar8 == System_Action_TypeInfo) {
                            plVar9 = plVar8;
                          }
                          if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bf90(plVar8);
                          }
                        }
                        *(longlong **)(lVar5 + 0x28) = plVar9;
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


// ==== MainEmotionDetail$$<OnInit>b__3_2 @ 1808418e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__<OnInit>b__3_2(MainEmotionDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).emotionTipsObj;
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
                    /* WARNING: Could not recover jumptable at 0x00018084191d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== MainEmotionDetail$$SetSprite @ 180841940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__SetSprite
               (MainEmotionDetail_o *__this,System_String_o *imagename,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this_00;
  bool bVar3;
  intptr_t *piVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_Action_Sprite__o *action;
  undefined8 uVar9;
  uint16_t *puVar10;
  int iVar11;
  uint16_t *puVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49fc = '\x01';
  }
  pUVar1 = (__this->fields).emotionBtn;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).emotionBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(pUVar1);
    if ((((lVar7 != 0) &&
         (lVar7 = UnityEngine_Transform__Find(lVar7,STR_emotion_emotionIcon_270e690,0), lVar7 != 0))
        && (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_Component_GetComponent<Image>__), lVar7 != 0
           )) && (*(longlong *)(lVar7 + 200) != 0)) {
      pSVar8 = (System_String_o *)UnityEngine_Object__get_name(*(longlong *)(lVar7 + 200),0);
      if (pSVar8 == imagename) {
        return;
      }
      if (((pSVar8 != (System_String_o *)0x0) && (imagename != (System_String_o *)0x0)) &&
         (iVar11 = (pSVar8->fields).m_stringLength, iVar11 == (imagename->fields).m_stringLength)) {
        puVar10 = &(pSVar8->fields).m_firstChar;
        puVar12 = &(imagename->fields).m_firstChar;
        for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
          if (((*(longlong *)puVar10 != *(longlong *)puVar12) ||
              (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar12 + 4))) ||
             (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar12 + 8))) {
            bVar3 = false;
            goto LAB_180841af8;
          }
          puVar10 = puVar10 + 0xc;
          puVar12 = puVar12 + 0xc;
        }
        if (0 < iVar11) {
          lVar7 = (longlong)puVar12 - (longlong)puVar10;
          do {
            if (*(int *)puVar10 != *(int *)(lVar7 + (longlong)puVar10)) break;
            puVar10 = puVar10 + 2;
            iVar11 = iVar11 + -2;
          } while (0 < iVar11);
        }
        bVar3 = iVar11 < 1;
LAB_180841af8:
        if (bVar3) {
          return;
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_ResTools;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar4 = Method_MainEmotionDetail_<SetSprite>b__5_0__;
        (action->fields).super.super.method_ptr = *Method_MainEmotionDetail_<SetSprite>b__5_0__;
        (action->fields).super.super.method = (intptr_t)piVar4;
        (action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (ResTools_o *)0x0) {
          ResTools__LoadSprite(__this_00,imagename,action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainEmotionDetail$$SetEmotionTips @ 180841b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__SetEmotionTips
               (MainEmotionDetail_o *__this,UnityEngine_Color_o *col,System_String_o *title,
               System_String_o *content,int32_t num,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  LanguageTools_o *pLVar2;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c49cc == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49cc = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if (title != (System_String_o *)0x0) {
      lVar4 = FUN_18011e180(title,(((pSVar3->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
    }
    if ((int)pSVar3->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar3->m_Items[0] = (Il2CppObject *)title;
    if (pLVar2 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
      pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar3 != (System_Object_array *)0x0) {
        if (content != (System_String_o *)0x0) {
          lVar4 = FUN_18011e180(content,(((pSVar3->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
        }
        if ((int)pSVar3->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar3->m_Items[0] = (Il2CppObject *)content;
        if (pLVar2 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).emotionTipsObj;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0);
              if (lVar4 != 0) {
                plVar8 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
                if (plVar8 != (longlong *)0x0) {
                  local_38._0_4_ = (col->fields).r;
                  local_38._4_4_ = (col->fields).g;
                  uStack_30._0_4_ = (col->fields).b;
                  uStack_30._4_4_ = (col->fields).a;
                  (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_38,*(undefined8 *)(*plVar8 + 0x2a8));
                  pUVar1 = (__this->fields).emotionTipsObj;
                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cbf40 = pcVar7;
                    }
                    lVar4 = (*DAT_1826cbf40)(pUVar1);
                    if (lVar4 != 0) {
                      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_title_27208b8,0);
                      if (lVar4 != 0) {
                        plVar8 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar4,Method_UnityEngine_Component_GetComponent<Text>__)
                        ;
                        if (plVar8 != (longlong *)0x0) {
                          (**(code **)(*plVar8 + 0x5e0))
                                    (plVar8,pSVar5,*(undefined8 *)(*plVar8 + 0x5e8));
                          pUVar1 = (__this->fields).emotionTipsObj;
                          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar7 == (code *)0x0) {
                                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cbf40 = pcVar7;
                            }
                            lVar4 = (*DAT_1826cbf40)(pUVar1);
                            if (lVar4 != 0) {
                              lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_Text_2704768,0);
                              if (lVar4 != 0) {
                                plVar8 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar4,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if (plVar8 != (longlong *)0x0) {
                                  (**(code **)(*plVar8 + 0x5e0))
                                            (plVar8,pSVar6,*(undefined8 *)(*plVar8 + 0x5e8));
                                  pUVar1 = (__this->fields).emotionTipsObj;
                                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar7 == (code *)0x0) {
                                        uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar9,0);
                                      }
                                      DAT_1826cbf40 = pcVar7;
                                    }
                                    lVar4 = (*DAT_1826cbf40)(pUVar1);
                                    if (lVar4 != 0) {
                                      lVar4 = UnityEngine_Transform__Find
                                                        (lVar4,STR_Image_num_2704f60,0);
                                      if (lVar4 != 0) {
                                        plVar8 = (longlong *)
                                                 UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar4,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                        ;
                                        uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                          (0);
                                        uVar9 = System_Number__FormatInt32(num,0,uVar9,0);
                                        if (plVar8 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180841f66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (**(code **)(*plVar8 + 0x5e0))
                                                    (plVar8,uVar9,*(undefined8 *)(*plVar8 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainEmotionDetail$$ChangeEmotinShow @ 180842010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__ChangeEmotinShow(MainEmotionDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *pEVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  char cVar6;
  int iVar7;
  System_ValueTuple_EmotionState__int__o SVar8;
  UnityEngine_Color_o *pUVar9;
  longlong *plVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_GameObject_o *pUVar15;
  undefined8 *puVar16;
  System_String_o *imagename;
  int iVar17;
  float fVar18;
  undefined8 local_78;
  undefined4 local_70;
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  
  if (DAT_1826c4a04 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a04 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_180842909:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = (pFVar2->fields).emotionSystem;
  SVar8 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  if (pEVar3 == (EmotionSystem_o *)0x0) goto LAB_180842909;
  fVar18 = (pEVar3->fields).EmotionValue / DAT_1823666f8;
  pUVar9 = UnityEngine_Color__HSVToRGB
                     ((UnityEngine_Color_o *)&local_68,(fVar18 * DAT_18236670c) / DAT_1823667a8,
                      DAT_182365f50,DAT_182365e74,true,(MethodInfo *)0x0);
  uVar13._0_4_ = (pUVar9->fields).r;
  uVar13._4_4_ = (pUVar9->fields).g;
  uVar14._0_4_ = (pUVar9->fields).b;
  uVar14._4_4_ = (pUVar9->fields).a;
  pUVar4 = (__this->fields).fillImage;
  if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180842909;
  UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar18,0);
  pUVar4 = (__this->fields).fillImage;
  if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180842909;
  local_68._0_8_ = uVar13;
  local_68._8_8_ = uVar14;
  (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
            (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
  plVar10 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar10 == (longlong *)0x0) goto LAB_180842909;
  local_68._0_8_ = uVar13;
  local_68._8_8_ = uVar14;
  (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_68,*(undefined8 *)(*plVar10 + 0x2a8));
  pUVar5 = (__this->fields).emotionBtn;
  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180842909;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar12 = (*DAT_1826cdc30)(pUVar5);
  if (((lVar12 == 0) ||
      (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0), lVar12 == 0))
     || (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
        lVar12 == 0)) goto LAB_180842909;
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar11 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cde70 = pcVar11;
  }
  cVar6 = (*DAT_1826cde70)(lVar12);
  iVar17 = SVar8.fields.Item1;
  if ((cVar6 == '\0') && (iVar17 != 0)) {
    pUVar5 = (__this->fields).emotionBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180842909;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar5);
    if (((lVar12 == 0) ||
        (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0), lVar12 == 0
        )) || (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
              lVar12 == 0)) goto LAB_180842909;
    UnityEngine_Behaviour__set_enabled(lVar12,1,0);
  }
  uVar13 = STR_yelloemotion_270e858;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180842909;
  if (((pFVar1->fields).StroyID == 1) && ((iVar17 == 1 || (iVar17 == 2)))) {
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)")
      ;
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cf108 = pcVar11;
    }
    iVar7 = (*DAT_1826cf108)(uVar13,0);
    if (iVar7 == 0) {
      pUVar15 = (__this->fields).guideHandObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pUVar15,0,0);
      if (cVar6 != '\0') {
        uVar13 = UnityEngine_Resources__Load<object>
                           (STR_Prefab_GuideHand_2703ef0,
                            Method_UnityEngine_Resources_Load<GameObject>__);
        uVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar15 = (UnityEngine_GameObject_o *)
                  UnityEngine_Object__Instantiate<object>
                            (uVar13,uVar14,Method_UnityEngine_Object_Instantiate<GameObject>__);
        (__this->fields).guideHandObj = pUVar15;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_180842909;
        lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar15,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar16 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
        local_78 = *puVar16;
        local_70 = *(undefined4 *)(puVar16 + 1);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (lVar12 == 0) goto LAB_180842909;
        UnityEngine_RectTransform__set_anchoredPosition(lVar12,local_78,0);
      }
    }
  }
  if (iVar17 == 0) {
    local_68.r = _DAT_182367060;
    local_68.g = _UNK_182367064;
    local_68.b = _UNK_182367068;
    local_68.a = _UNK_18236706c;
    MainEmotionDetail__SetEmotionTips
              (__this,(UnityEngine_Color_o *)&local_68,STR______270e588,
               STR_____________2______20___________20___270e748,(int)(pEVar3->fields).EmotionValue,
               (MethodInfo *)0x0);
    MainEmotionDetail__SetSprite(__this,STR_buff_expression01_270e818,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).emotionBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180842909;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar5);
    if (((lVar12 == 0) ||
        (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0), lVar12 == 0
        )) || (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
              lVar12 == 0)) goto LAB_180842909;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cde70 = pcVar11;
    }
    cVar6 = (*DAT_1826cde70)(lVar12);
    if (cVar6 == '\0') {
      return;
    }
    pUVar5 = (__this->fields).emotionBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180842909;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar5);
    if (((lVar12 == 0) ||
        (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0), lVar12 == 0
        )) || (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
              lVar12 == 0)) goto LAB_180842909;
    UnityEngine_Behaviour__set_enabled(lVar12,0,0);
    pUVar5 = (__this->fields).emotionBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180842909;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar5);
    if ((lVar12 == 0) ||
       (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0), lVar12 == 0)
       ) goto LAB_180842909;
    local_78 = 0x3f70a3d73f70a3d7;
    local_70 = 0x3f70a3d7;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      goto LAB_1808428c6;
    }
LAB_1808428cd:
    (*DAT_1826cae70)(lVar12,&local_78);
  }
  else {
    if (iVar17 == 1) {
      local_68.r = _DAT_1823670e0;
      local_68.g = _UNK_1823670e4;
      local_68.b = _UNK_1823670e8;
      local_68.a = _UNK_1823670ec;
      MainEmotionDetail__SetEmotionTips
                (__this,(UnityEngine_Color_o *)&local_68,STR______270e7a0,
                 STR________________________3__________20_270e820,(int)(pEVar3->fields).EmotionValue
                 ,(MethodInfo *)0x0);
      imagename = STR_buff_expression02_270e430;
    }
    else {
      if (iVar17 != 2) {
        if (iVar17 != 3) {
          return;
        }
        local_68.r = _DAT_182367470;
        local_68.g = _UNK_182367474;
        local_68.b = _UNK_182367478;
        local_68.a = _UNK_18236747c;
        MainEmotionDetail__SetEmotionTips
                  (__this,(UnityEngine_Color_o *)&local_68,STR______2734248,STR___________270e6d8,
                   (int)(pEVar3->fields).EmotionValue,(MethodInfo *)0x0);
        MainEmotionDetail__SetSprite(__this,STR_buff_expression08_270e528,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).emotionBtn;
        if ((((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
             lVar12 == 0)) ||
            (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0),
            lVar12 == 0)) ||
           (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
           lVar12 == 0)) goto LAB_180842909;
        cVar6 = UnityEngine_Behaviour__get_enabled(lVar12,0);
        if (cVar6 == '\0') {
          return;
        }
        pUVar5 = (__this->fields).emotionBtn;
        if (((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
            (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
            lVar12 == 0)) ||
           ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0),
            lVar12 == 0 ||
            (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
            lVar12 == 0)))) goto LAB_180842909;
        UnityEngine_Behaviour__set_enabled(lVar12,0,0);
        pUVar5 = (__this->fields).emotionBtn;
        if (((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
            (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
            lVar12 == 0)) ||
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_emotion_emotionIcon_270e690,0),
           lVar12 == 0)) goto LAB_180842909;
        local_78 = 0x3f70a3d73f70a3d7;
        local_70 = 0x3f70a3d7;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
LAB_1808428c6:
          DAT_1826cae70 = pcVar11;
        }
        goto LAB_1808428cd;
      }
      local_68.r = _DAT_182367090;
      local_68.g = _UNK_182367094;
      local_68.b = _UNK_182367098;
      local_68.a = _UNK_18236709c;
      MainEmotionDetail__SetEmotionTips
                (__this,(UnityEngine_Color_o *)&local_68,STR______270e8d8,
                 STR_______________________6__________40__270e8a8,(int)(pEVar3->fields).EmotionValue
                 ,(MethodInfo *)0x0);
      imagename = STR_buff_expression05_270e548;
    }
    MainEmotionDetail__SetSprite(__this,imagename,(MethodInfo *)0x0);
  }
  return;
}


// ==== MainEmotionDetail$$<OnInit>b__3_0 @ 1808429d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__<OnInit>b__3_0(MainEmotionDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  char cVar3;
  int iVar4;
  code *pcVar5;
  System_Object_array *objs;
  undefined8 uVar6;
  
  if (DAT_1826c4a11 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a11 = '\x01';
  }
  pUVar1 = (__this->fields).guideHandObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0);
  uVar6 = STR_yelloemotion_270e858;
  if (cVar3 != '\0') {
    if (DAT_1826cf108 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cf108 = pcVar5;
    }
    iVar4 = (*DAT_1826cf108)(uVar6,0);
    if (iVar4 == 0) {
      UnityEngine_PlayerPrefs__SetInt(STR_yelloemotion_270e858,1);
      if (DAT_1826cefc8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cefc8 = pcVar5;
      }
      (*DAT_1826cefc8)();
    }
    pUVar1 = (__this->fields).guideHandObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar1,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x97,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainEmotionDetail$$<OnInit>b__3_1 @ 180842ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__<OnInit>b__3_1(MainEmotionDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).emotionTipsObj;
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
                    /* WARNING: Could not recover jumptable at 0x000180842bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== MainEmotionDetail$$<SetSprite>b__5_0 @ 180842c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainEmotionDetail__<SetSprite>b__5_0
               (MainEmotionDetail_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x314f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a36 = '\x01';
  }
  pUVar1 = (__this->fields).emotionBtn;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).emotionBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_emotion_emotionIcon_270e690,0), lVar4 != 0))
       && (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)
       ) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


