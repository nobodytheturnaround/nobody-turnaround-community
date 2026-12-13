// ==== PlayerTopUI$$ReShow @ 180695c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ReShow(PlayerTopUI_o *__this,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  
  if (DAT_1826c400e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400e = '\x01';
  }
  pUVar3 = (__this->fields).linkObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(pUVar3,0);
  if (cVar1 == '\0') {
    return;
  }
  pUVar3 = (__this->fields).linkObj;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180695ee3;
  lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar3,Method_UnityEngine_GameObject_GetComponent<TakeOutNode>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(lVar2,0);
  if (cVar1 != '\0') {
    if (lVar2 == 0) goto LAB_180695ee3;
    bVar4 = *(char *)(lVar2 + 0x4d) == '\0';
LAB_180695e9b:
    if (!bVar4) {
      pUVar3 = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      Extension__SetVisable(pUVar3,true,(MethodInfo *)0x0);
    }
    return;
  }
  pUVar3 = (__this->fields).linkObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<StallNode>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(lVar2,0);
    if (cVar1 == '\0') {
      pUVar3 = (__this->fields).linkObj;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar3,Method_UnityEngine_GameObject_GetComponent<TryEatNode>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Inequality(lVar2,0);
        if (cVar1 == '\0') {
          pUVar3 = (__this->fields).linkObj;
          if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180695ee3;
          lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar3,Method_UnityEngine_GameObject_GetComponent<garbageNode>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Inequality(lVar2,0);
          if (cVar1 == '\0') {
            pUVar3 = (__this->fields).linkObj;
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar3,
                                 Method_UnityEngine_GameObject_GetComponent<SmallAreaStallNode>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar1 = UnityEngine_Object__op_Inequality(lVar2,0);
              if (cVar1 == '\0') {
                return;
              }
              if (lVar2 != 0) {
                bVar4 = *(char *)(lVar2 + 0x50) == '\0';
                goto LAB_180695e9b;
              }
            }
            goto LAB_180695ee3;
          }
        }
        if (lVar2 != 0) {
          bVar4 = *(char *)(lVar2 + 0x34) == '\0';
          goto LAB_180695e9b;
        }
      }
    }
    else if (lVar2 != 0) {
      bVar4 = *(char *)(lVar2 + 0xec) == '\0';
      goto LAB_180695e9b;
    }
  }
LAB_180695ee3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$OnInit @ 180695ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__OnInit(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_UI_Button_o *pUVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4066 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4066 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  (__this->fields).linkObj = (UnityEngine_GameObject_o *)0x0;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(__this);
  if (lVar6 != 0) {
    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
    if (lVar6 != 0) {
      pUVar7 = (UnityEngine_UI_Text_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      (__this->fields).topName = pUVar7;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
        (__this->fields).uicamera = (pFVar2->fields).UICamera;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0))
        {
          (__this->fields).Canvas = (pFVar2->fields).Canvas;
          pUVar8 = (UnityEngine_UI_Button_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (__this,Method_UnityEngine_Component_GetComponent<Button>__);
          (__this->fields).clickBtn = pUVar8;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar1->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar4);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Transform__Find(lVar6,STR_Audio_Audio_Source_RockingCar_27066d8,0)
              ;
              if (lVar6 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                    /* WARNING: Could not recover jumptable at 0x000180696144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar6,0);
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


// ==== PlayerTopUI$$ShowTakeOutTopUI @ 1806961b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowTakeOutTopUI
               (PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  NPCConf_o *pNVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar6;
  NPCDialogInfo_o *pNVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  bool bVar10;
  undefined8 *puVar11;
  char cVar12;
  code *pcVar13;
  longlong lVar14;
  NPCConf_o *pNVar15;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar16;
  undefined8 uVar17;
  UnityEngine_GameObject_o *pUVar18;
  
  if (DAT_1826c409d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3962c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c409d = '\x01';
  }
  pUVar2 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Equality(pUVar2,0);
  if (cVar12 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar13;
  }
  lVar14 = (*DAT_1826cda70)(__this);
  if (lVar14 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar13 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cc9b8 = pcVar13;
    }
    cVar12 = (*DAT_1826cc9b8)(lVar14);
    if (cVar12 == '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar13 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar13;
      }
      lVar14 = (*DAT_1826cda70)(__this);
      if (lVar14 == 0) goto LAB_18069673e;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar13;
      }
      (*DAT_1826ccce0)(lVar14,1);
    }
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pIVar3 = objs->m_Items[0];
      if (pIVar3 != (Il2CppObject *)0x0) {
        if ((pIVar3->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar3);
        }
        *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar3[1].klass;
        (__this->fields).worldPosition.fields.z = *(float *)&pIVar3[1].monitor;
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pNVar4 = (NPCConf_o *)objs->m_Items[1];
        if (pNVar4 == (NPCConf_o *)0x0) {
          pNVar15 = (NPCConf_o *)0x0;
        }
        else {
          bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
          if (((pNVar4->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pNVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)NPCConf_TypeInfo)) {
            bVar10 = false;
          }
          else {
            bVar10 = true;
          }
          pNVar15 = (NPCConf_o *)0x0;
          if (bVar10) {
            pNVar15 = pNVar4;
          }
        }
        (__this->fields).PCConf = pNVar15;
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pUVar5 = (UnityEngine_GameObject_o *)objs->m_Items[2];
        pUVar18 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar5->klass == UnityEngine_GameObject_TypeInfo)) {
          pUVar18 = pUVar5;
        }
        (__this->fields).linkObj = pUVar18;
        (__this->fields).isshow = true;
        pUVar2 = (__this->fields).topName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pNVar4 = (__this->fields).PCConf;
        if ((pNVar4 != (NPCConf_o *)0x0) &&
           (pSVar16 = (pNVar4->fields).Name, pars != (System_Object_array *)0x0)) {
          if (pSVar16 != (System_String_o *)0x0) {
            lVar14 = FUN_18011e180(pSVar16,(((pars->obj).klass)->_1).element_class);
            if (lVar14 == 0) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
          }
          if ((int)pars->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar16;
          if (__this_00 != (LanguageTools_o *)0x0) {
            pSVar16 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,pSVar16,(pUVar2->klass->vtable)._75_set_text.method);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar13 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cdc30 = pcVar13;
              }
              lVar14 = (*DAT_1826cdc30)(__this);
              if (lVar14 != 0) {
                lVar14 = UnityEngine_Transform__Find(lVar14,STR_Image1_2706640,0);
                if (lVar14 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar13 == (code *)0x0) {
                      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cda70 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cda70)(lVar14);
                  if (lVar14 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar14,1);
                    pUVar2 = (__this->fields).topName;
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      lVar14 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                         (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
                      if ((lVar14 == 0) || (*(int *)(lVar14 + 0x10) == 0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar13 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cdc30 = pcVar13;
                        }
                        lVar14 = (*DAT_1826cdc30)(__this);
                        if (lVar14 == 0) goto LAB_18069673e;
                        lVar14 = UnityEngine_Transform__Find(lVar14,STR_Image1_2706640,0);
                        if (lVar14 == 0) goto LAB_18069673e;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar13 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cda70 = pcVar13;
                        }
                        lVar14 = (*DAT_1826cda70)(lVar14);
                        if (lVar14 == 0) goto LAB_18069673e;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar13 == (code *)0x0) {
                            uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826ccce0 = pcVar13;
                        }
                        (*DAT_1826ccce0)(lVar14,0);
                      }
                      pNVar4 = (__this->fields).PCConf;
                      if ((pNVar4 != (NPCConf_o *)0x0) &&
                         (pSVar6 = (pNVar4->fields).pCDialogInfos,
                         pSVar6 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) {
                        if ((pSVar6->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        pNVar7 = ((pSVar6->fields)._items)->m_Items[0];
                        if (pNVar7 != (NPCDialogInfo_o *)0x0) {
                          (__this->fields).curDialogInfo = (pNVar7->fields).dialog;
                          pUVar8 = (__this->fields).clickBtn;
                          if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar9 = (pUVar8->fields).m_OnClick,
                             pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                            pUVar8 = (__this->fields).clickBtn;
                            if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar9 = (pUVar8->fields).m_OnClick;
                              lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar11 = Method_PlayerTopUI_<ShowTakeOutTopUI>b__16_0__;
                              *(undefined8 *)(lVar14 + 0x10) =
                                   *Method_PlayerTopUI_<ShowTakeOutTopUI>b__16_0__;
                              *(undefined8 **)(lVar14 + 0x28) = puVar11;
                              *(PlayerTopUI_o **)(lVar14 + 0x20) = __this;
                              if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar14,0);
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
LAB_18069673e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowTryEatsgPanel @ 180696890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowTryEatsgPanel
               (PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  SPGameManager_o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar11;
  UnityEngine_Camera_o *pUVar12;
  undefined8 uVar13;
  UnityEngine_GameObject_o *pUVar14;
  
  if (DAT_1826c4034 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39634 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4034 = '\x01';
  }
  pUVar1 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar1,0);
  if (cVar8 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cc9b8 = pcVar9;
    }
    cVar8 = (*DAT_1826cc9b8)(lVar10);
    if (cVar8 == '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar10 = (*DAT_1826cda70)(__this);
      if (lVar10 == 0) goto LAB_180696c56;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,1);
    }
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar2 = objs->m_Items[0];
      if (pIVar2 != (Il2CppObject *)0x0) {
        if ((pIVar2->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar2);
        }
        *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar2[1].klass;
        (__this->fields).worldPosition.fields.z = *(float *)&pIVar2[1].monitor;
        if ((uint)objs->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pUVar3 = (UnityEngine_GameObject_o *)objs->m_Items[1];
        pUVar14 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar3->klass == UnityEngine_GameObject_TypeInfo)) {
          pUVar14 = pUVar3;
        }
        (__this->fields).linkObj = pUVar14;
        pUVar1 = (__this->fields).topName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_____26e2e10 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR_____26e2e10,(((pars->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR_____26e2e10;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,pSVar11,(pUVar1->klass->vtable)._75_set_text.method);
            (__this->fields).isshow = false;
            (__this->fields).isshowSmallGame = true;
            pSVar4 = SPGameManager_TypeInfo->static_fields->Instance;
            if (pSVar4 != (SPGameManager_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdc30 = pcVar9;
              }
              lVar10 = (*DAT_1826cdc30)(pSVar4);
              if ((lVar10 != 0) &&
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_CAMERAPoint_Main_Camera_26e2900,0)
                 , lVar10 != 0)) {
                pUVar12 = (UnityEngine_Camera_o *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_Component_GetComponent<Camera>__);
                (__this->fields).gameCam = pUVar12;
                pUVar5 = (__this->fields).clickBtn;
                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).clickBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar6 = (pUVar5->fields).m_OnClick;
                    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar7 = Method_PlayerTopUI_<ShowTryEatsgPanel>b__17_0__;
                    *(undefined8 *)(lVar10 + 0x10) =
                         *Method_PlayerTopUI_<ShowTryEatsgPanel>b__17_0__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar7;
                    *(PlayerTopUI_o **)(lVar10 + 0x20) = __this;
                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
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
LAB_180696c56:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowSendFlySmallGameGarbagePanel @ 180696d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowSendFlySmallGameGarbagePanel
               (PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  SFGameManager_o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar11;
  UnityEngine_Camera_o *pUVar12;
  undefined8 uVar13;
  UnityEngine_GameObject_o *pUVar14;
  
  if (DAT_1826c4003 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4003 = '\x01';
  }
  pUVar1 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar1,0);
  if (cVar8 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cc9b8 = pcVar9;
    }
    cVar8 = (*DAT_1826cc9b8)(lVar10);
    if (cVar8 == '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar10 = (*DAT_1826cda70)(__this);
      if (lVar10 == 0) goto LAB_1806970d6;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,1);
    }
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar2 = objs->m_Items[0];
      if (pIVar2 != (Il2CppObject *)0x0) {
        if ((pIVar2->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar2);
        }
        *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar2[1].klass;
        (__this->fields).worldPosition.fields.z = *(float *)&pIVar2[1].monitor;
        if ((uint)objs->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pUVar3 = (UnityEngine_GameObject_o *)objs->m_Items[1];
        pUVar14 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar3->klass == UnityEngine_GameObject_TypeInfo)) {
          pUVar14 = pUVar3;
        }
        (__this->fields).linkObj = pUVar14;
        pUVar1 = (__this->fields).topName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_____26e1ef8 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR_____26e1ef8,(((pars->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR_____26e1ef8;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,pSVar11,(pUVar1->klass->vtable)._75_set_text.method);
            (__this->fields).isshow = false;
            (__this->fields).isshowSmallGame = true;
            pSVar4 = SFGameManager_TypeInfo->static_fields->Instance;
            if (pSVar4 != (SFGameManager_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdc30 = pcVar9;
              }
              lVar10 = (*DAT_1826cdc30)(pSVar4);
              if ((lVar10 != 0) &&
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_CAMERAPoint_Main_Camera_26e2900,0)
                 , lVar10 != 0)) {
                pUVar12 = (UnityEngine_Camera_o *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_Component_GetComponent<Camera>__);
                (__this->fields).gameCam = pUVar12;
                pUVar5 = (__this->fields).clickBtn;
                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).clickBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar6 = (pUVar5->fields).m_OnClick;
                    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar7 = Method_PlayerTopUI_<ShowSendFlySmallGameGarbagePanel>b__18_0__;
                    *(undefined8 *)(lVar10 + 0x10) =
                         *Method_PlayerTopUI_<ShowSendFlySmallGameGarbagePanel>b__18_0__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar7;
                    *(PlayerTopUI_o **)(lVar10 + 0x20) = __this;
                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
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
LAB_1806970d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowPickUPPanel @ 180697190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowPickUPPanel
               (PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  NPCConf_o *pNVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *__this_00;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  bool bVar9;
  undefined8 *puVar10;
  char cVar11;
  int32_t iVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  NPCConf_o *pNVar16;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar17;
  undefined8 uVar18;
  longlong *plVar19;
  int iVar20;
  Il2CppObject *pIVar21;
  longlong *plVar22;
  longlong lVar23;
  float fVar24;
  
  if (DAT_1826c4009 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3961c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4009 = '\x01';
  }
  lVar13 = FUN_18011e230(PlayerTopUI_<>c__DisplayClass19_0_TypeInfo);
  if (lVar13 == 0) goto LAB_1806979c7;
  *(PlayerTopUI_o **)(lVar13 + 0x28) = __this;
  pUVar2 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(pUVar2,0);
  if (cVar11 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(__this);
  if (lVar15 == 0) goto LAB_1806979c7;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cc9b8 = pcVar14;
  }
  cVar11 = (*DAT_1826cc9b8)(lVar15);
  if (cVar11 == '\0') {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(__this);
    if (lVar15 == 0) goto LAB_1806979c7;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(lVar15,1);
  }
  if (objs == (System_Object_array *)0x0) goto LAB_1806979c7;
  if ((int)objs->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pIVar3 = objs->m_Items[0];
  if (pIVar3 == (Il2CppObject *)0x0) goto LAB_1806979c7;
  if ((pIVar3->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar3);
  }
  *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar3[1].klass;
  (__this->fields).worldPosition.fields.z = *(float *)&pIVar3[1].monitor;
  if ((uint)objs->max_length < 2) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pNVar4 = (NPCConf_o *)objs->m_Items[1];
  if (pNVar4 == (NPCConf_o *)0x0) {
    pNVar16 = (NPCConf_o *)0x0;
  }
  else {
    bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
    if (((pNVar4->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pNVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)NPCConf_TypeInfo))
    {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pNVar16 = (NPCConf_o *)0x0;
    if (bVar9) {
      pNVar16 = pNVar4;
    }
  }
  (__this->fields).PCConf = pNVar16;
  (__this->fields).isshow = true;
  if ((uint)objs->max_length < 3) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pIVar3 = objs->m_Items[2];
  if (pIVar3 == (Il2CppObject *)0x0) {
    pIVar21 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (ItemGarbageConfig_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar3->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ItemGarbageConfig_TypeInfo)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pIVar21 = (Il2CppObject *)0x0;
    if (bVar9) {
      pIVar21 = pIVar3;
    }
  }
  *(Il2CppObject **)(lVar13 + 0x10) = pIVar21;
  if ((uint)objs->max_length < 4) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pIVar3 = objs->m_Items[3];
  if (pIVar3 == (Il2CppObject *)0x0) goto LAB_1806979c7;
  if ((pIVar3->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar3,float_TypeInfo);
  }
  *(undefined4 *)(lVar13 + 0x18) = *(undefined4 *)&pIVar3[1].klass;
  if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1806979c7;
  if (*(int *)&pIVar21[1].klass != 0x3ed) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar6->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0))
    goto LAB_1806979c7;
    iVar12 = PlayerDataSystem__GetAbilityValue(__this_00,0x3ec,(MethodInfo *)0x0);
    if (0 < iVar12) {
      fVar24 = *(float *)(lVar13 + 0x18);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar24 = Tools__FloatToN2(((float)iVar12 * DAT_182365e44 + DAT_182365f50) * fVar24,
                                (MethodInfo *)0x0);
      *(float *)(lVar13 + 0x18) = fVar24;
      if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_1806979c7;
      lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x38);
      if (lVar15 != STR___26f55b8) {
        if (((lVar15 != 0) && (STR___26f55b8 != 0)) &&
           (iVar20 = *(int *)(lVar15 + 0x10), iVar20 == *(int *)(STR___26f55b8 + 0x10))) {
          plVar19 = (longlong *)(lVar15 + 0x14);
          plVar22 = (longlong *)(STR___26f55b8 + 0x14);
          for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
            if (((*plVar19 != *plVar22) || (plVar19[1] != plVar22[1])) || (plVar19[2] != plVar22[2])
               ) {
              bVar9 = false;
              goto LAB_1806975c8;
            }
            plVar19 = plVar19 + 3;
            plVar22 = plVar22 + 3;
          }
          if (0 < iVar20) {
            lVar23 = (longlong)plVar22 - (longlong)plVar19;
            do {
              if ((int)*plVar19 != *(int *)(lVar23 + (longlong)plVar19)) break;
              plVar19 = (longlong *)((longlong)plVar19 + 4);
              iVar20 = iVar20 + -2;
            } while (0 < iVar20);
          }
          bVar9 = iVar20 < 1;
LAB_1806975c8:
          if (bVar9) goto LAB_18069766c;
        }
        if (lVar15 != STR___26e1fd0) {
          if (((lVar15 != 0) && (STR___26e1fd0 != 0)) &&
             (iVar20 = *(int *)(lVar15 + 0x10), iVar20 == *(int *)(STR___26e1fd0 + 0x10))) {
            plVar19 = (longlong *)(lVar15 + 0x14);
            plVar22 = (longlong *)(STR___26e1fd0 + 0x14);
            for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
              if (((*plVar19 != *plVar22) || (plVar19[1] != plVar22[1])) ||
                 (plVar19[2] != plVar22[2])) {
                bVar9 = false;
                goto LAB_180697668;
              }
              plVar19 = plVar19 + 3;
              plVar22 = plVar22 + 3;
            }
            if (0 < iVar20) {
              lVar15 = (longlong)plVar22 - (longlong)plVar19;
              do {
                if ((int)*plVar19 != *(int *)(lVar15 + (longlong)plVar19)) break;
                plVar19 = (longlong *)((longlong)plVar19 + 4);
                iVar20 = iVar20 + -2;
              } while (0 < iVar20);
            }
            bVar9 = iVar20 < 1;
LAB_180697668:
            if (bVar9) goto LAB_18069766c;
          }
          goto LAB_18069767d;
        }
      }
LAB_18069766c:
      *(float *)(lVar13 + 0x18) = (float)(int)fVar24;
    }
  }
LAB_18069767d:
  if ((uint)objs->max_length < 5) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pIVar3 = objs->m_Items[4];
  pIVar21 = (Il2CppObject *)0x0;
  if (pIVar3 != (Il2CppObject *)0x0) {
    bVar1 = (PickNode_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar3->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pIVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)PickNode_TypeInfo)
       ) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    if (bVar9) {
      pIVar21 = pIVar3;
    }
  }
  *(Il2CppObject **)(lVar13 + 0x20) = pIVar21;
  pUVar2 = (__this->fields).topName;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pNVar4 = (__this->fields).PCConf;
  if ((pNVar4 != (NPCConf_o *)0x0) &&
     (pSVar17 = (pNVar4->fields).Name, pars != (System_Object_array *)0x0)) {
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar17,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pars->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar17;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar17 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,pSVar17,(pUVar2->klass->vtable)._75_set_text.method);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cdc30 = pcVar14;
      }
      lVar15 = (*DAT_1826cdc30)(__this);
      if ((lVar15 != 0) &&
         (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image1_2706640,0), lVar15 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar14 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cda70 = pcVar14;
        }
        lVar15 = (*DAT_1826cda70)(lVar15);
        if (lVar15 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(lVar15,1);
          pUVar2 = (__this->fields).topName;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            lVar15 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                               (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
            if ((lVar15 == 0) || (*(int *)(lVar15 + 0x10) == 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar14 == (code *)0x0) {
                  uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cdc30 = pcVar14;
              }
              lVar15 = (*DAT_1826cdc30)(__this);
              if ((lVar15 == 0) ||
                 (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image1_2706640,0), lVar15 == 0))
              goto LAB_1806979c7;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar15 = (*DAT_1826cda70)(lVar15);
              if (lVar15 == 0) goto LAB_1806979c7;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar14 == (code *)0x0) {
                  uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826ccce0 = pcVar14;
              }
              (*DAT_1826ccce0)(lVar15,0);
            }
            pUVar7 = (__this->fields).clickBtn;
            if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar8 = (pUVar7->fields).m_OnClick,
               pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
              pUVar7 = (__this->fields).clickBtn;
              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar8 = (pUVar7->fields).m_OnClick;
                lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar10 = Method_PlayerTopUI_<>c__DisplayClass19_0_<ShowPickUPPanel>b__0__;
                *(undefined8 *)(lVar15 + 0x10) =
                     *Method_PlayerTopUI_<>c__DisplayClass19_0_<ShowPickUPPanel>b__0__;
                *(undefined8 **)(lVar15 + 0x28) = puVar10;
                *(longlong *)(lVar15 + 0x20) = lVar13;
                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806979c7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowUIPanel @ 180697b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowUIPanel(PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  NPCConf_o *pNVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  bool bVar7;
  undefined8 *puVar8;
  char cVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  NPCConf_o *pNVar15;
  
  if (DAT_1826c4012 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3963c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4012 = '\x01';
  }
  lVar10 = FUN_18011e230(PlayerTopUI_<>c__DisplayClass20_0_TypeInfo);
  if (lVar10 != 0) {
    *(PlayerTopUI_o **)(lVar10 + 0x18) = __this;
    pUVar2 = (__this->fields).topName;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Equality(pUVar2,0);
    if (cVar9 != '\0') {
      (*(__this->klass->vtable)._8_OnInit.methodPtr)
                (__this,(__this->klass->vtable)._8_OnInit.method);
    }
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(__this);
    if (lVar12 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cc9b8 = pcVar11;
      }
      cVar9 = (*DAT_1826cc9b8)(lVar12);
      if (cVar9 == '\0') {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar12 = (*DAT_1826cda70)(__this);
        if (lVar12 == 0) goto LAB_180698125;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar12,1);
      }
      if (objs != (System_Object_array *)0x0) {
        if ((int)objs->max_length == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pIVar3 = objs->m_Items[0];
        if (pIVar3 != (Il2CppObject *)0x0) {
          if ((pIVar3->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pIVar3);
          }
          *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar3[1].klass;
          (__this->fields).worldPosition.fields.z = *(float *)&pIVar3[1].monitor;
          if ((uint)objs->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pNVar4 = (NPCConf_o *)objs->m_Items[1];
          if (pNVar4 == (NPCConf_o *)0x0) {
            (__this->fields).PCConf = (NPCConf_o *)0x0;
          }
          else {
            bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
            if (((pNVar4->klass->_2).typeHierarchyDepth < bVar1) ||
               ((pNVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)NPCConf_TypeInfo)) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            pNVar15 = (NPCConf_o *)0x0;
            if (bVar7) {
              pNVar15 = pNVar4;
            }
            (__this->fields).PCConf = pNVar15;
            if (pNVar15 != (NPCConf_o *)0x0) {
              *(int32_t *)(lVar10 + 0x10) = (pNVar15->fields).panelName;
              (__this->fields).isshow = true;
              pUVar2 = (__this->fields).topName;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pNVar4 = (__this->fields).PCConf;
              if ((pNVar4 != (NPCConf_o *)0x0) &&
                 (pSVar13 = (pNVar4->fields).Name, pars != (System_Object_array *)0x0)) {
                if (pSVar13 != (System_String_o *)0x0) {
                  lVar12 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class);
                  if (lVar12 == 0) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                }
                if ((int)pars->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar13;
                if (__this_00 != (LanguageTools_o *)0x0) {
                  pSVar13 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,pSVar13,(pUVar2->klass->vtable)._75_set_text.method);
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar11 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cdc30 = pcVar11;
                    }
                    lVar12 = (*DAT_1826cdc30)(__this);
                    if (lVar12 != 0) {
                      lVar12 = UnityEngine_Transform__Find(lVar12,STR_Image1_2706640,0);
                      if (lVar12 != 0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar11 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cda70 = pcVar11;
                        }
                        lVar12 = (*DAT_1826cda70)(lVar12);
                        if (lVar12 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar11 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826ccce0 = pcVar11;
                          }
                          (*DAT_1826ccce0)(lVar12,1);
                          pUVar2 = (__this->fields).topName;
                          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                            lVar12 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                               (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
                            if ((lVar12 == 0) || (*(int *)(lVar12 + 0x10) == 0)) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar11 == (code *)0x0) {
                                  uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar14,0);
                                }
                                DAT_1826cdc30 = pcVar11;
                              }
                              lVar12 = (*DAT_1826cdc30)(__this);
                              if (lVar12 == 0) goto LAB_180698125;
                              lVar12 = UnityEngine_Transform__Find(lVar12,STR_Image1_2706640,0);
                              if (lVar12 == 0) goto LAB_180698125;
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar11 == (code *)0x0) {
                                  uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar14,0);
                                }
                                DAT_1826cda70 = pcVar11;
                              }
                              lVar12 = (*DAT_1826cda70)(lVar12);
                              if (lVar12 == 0) goto LAB_180698125;
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar11 == (code *)0x0) {
                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar14,0);
                                }
                                DAT_1826ccce0 = pcVar11;
                              }
                              (*DAT_1826ccce0)(lVar12,0);
                            }
                            pUVar5 = (__this->fields).clickBtn;
                            if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar6 = (pUVar5->fields).m_OnClick,
                               pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                              pUVar5 = (__this->fields).clickBtn;
                              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar6 = (pUVar5->fields).m_OnClick;
                                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar8 = 
                                Method_PlayerTopUI_<>c__DisplayClass20_0_<ShowUIPanel>b__0__;
                                *(undefined8 *)(lVar12 + 0x10) =
                                     *Method_PlayerTopUI_<>c__DisplayClass20_0_<ShowUIPanel>b__0__;
                                *(undefined8 **)(lVar12 + 0x28) = puVar8;
                                *(longlong *)(lVar12 + 0x20) = lVar10;
                                if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar12,0);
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
LAB_180698125:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowHomePanel @ 1806981c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowHomePanel(PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  DialogConf_o *pDVar4;
  NPCConf_o *pNVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  HomeSystem_o *pHVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  bool bVar12;
  undefined8 *puVar13;
  char cVar14;
  code *pcVar15;
  longlong lVar16;
  DialogConf_o *pDVar17;
  NPCConf_o *pNVar18;
  UnityEngine_Camera_o *pUVar19;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar20;
  undefined8 uVar21;
  UnityEngine_GameObject_o *pUVar22;
  
  if (DAT_1826c4010 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3960c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4010 = '\x01';
  }
  pUVar2 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar14 = UnityEngine_Object__op_Equality(pUVar2,0);
  if (cVar14 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar16 = (*DAT_1826cda70)(__this);
  if (lVar16 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar15 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cc9b8 = pcVar15;
    }
    cVar14 = (*DAT_1826cc9b8)(lVar16);
    if (cVar14 == '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar15 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar15;
      }
      lVar16 = (*DAT_1826cda70)(__this);
      if (lVar16 == 0) goto LAB_180698853;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar15 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826ccce0 = pcVar15;
      }
      (*DAT_1826ccce0)(lVar16,1);
    }
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pIVar3 = objs->m_Items[0];
      if (pIVar3 != (Il2CppObject *)0x0) {
        if ((pIVar3->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar3);
        }
        *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar3[1].klass;
        (__this->fields).worldPosition.fields.z = *(float *)&pIVar3[1].monitor;
        if ((uint)objs->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pDVar4 = (DialogConf_o *)objs->m_Items[1];
        if (pDVar4 == (DialogConf_o *)0x0) {
          pDVar17 = (DialogConf_o *)0x0;
        }
        else {
          bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
          if (((pDVar4->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pDVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)DialogConf_TypeInfo)) {
            bVar12 = false;
          }
          else {
            bVar12 = true;
          }
          pDVar17 = (DialogConf_o *)0x0;
          if (bVar12) {
            pDVar17 = pDVar4;
          }
        }
        (__this->fields).curDialogInfo = pDVar17;
        if ((uint)objs->max_length < 3) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pNVar5 = (NPCConf_o *)objs->m_Items[2];
        if (pNVar5 == (NPCConf_o *)0x0) {
          pNVar18 = (NPCConf_o *)0x0;
        }
        else {
          bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
          if (((pNVar5->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pNVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)NPCConf_TypeInfo)) {
            bVar12 = false;
          }
          else {
            bVar12 = true;
          }
          pNVar18 = (NPCConf_o *)0x0;
          if (bVar12) {
            pNVar18 = pNVar5;
          }
        }
        (__this->fields).PCConf = pNVar18;
        if ((uint)objs->max_length < 4) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pUVar6 = (UnityEngine_GameObject_o *)objs->m_Items[3];
        pUVar22 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar6->klass == UnityEngine_GameObject_TypeInfo)) {
          pUVar22 = pUVar6;
        }
        (__this->fields).linkObj = pUVar22;
        (__this->fields).isshow = false;
        (__this->fields).isshowSmallGame = true;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0))
           && (pHVar9 = (pFVar8->fields).GetHomeSystem, pHVar9 != (HomeSystem_o *)0x0)) {
          lVar16 = FUN_1817d3be0(&pHVar9->fields,
                                 Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                                );
          if (lVar16 != 0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar15 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cbf40 = pcVar15;
            }
            lVar16 = (*DAT_1826cbf40)(lVar16);
            if (lVar16 != 0) {
              lVar16 = UnityEngine_Transform__Find(lVar16,STR_MainCamera_26e6868);
              if (lVar16 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar15 == (code *)0x0) {
                    uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar21,0);
                  }
                  DAT_1826cdc30 = pcVar15;
                }
                lVar16 = (*DAT_1826cdc30)(lVar16);
                if (lVar16 != 0) {
                  pUVar19 = (UnityEngine_Camera_o *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar16,Method_UnityEngine_Component_GetComponent<Camera>__);
                  (__this->fields).gameCam = pUVar19;
                  pUVar2 = (__this->fields).topName;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pNVar5 = (__this->fields).PCConf;
                  if ((pNVar5 != (NPCConf_o *)0x0) &&
                     (pSVar20 = (pNVar5->fields).Name, pars != (System_Object_array *)0x0)) {
                    if (pSVar20 != (System_String_o *)0x0) {
                      lVar16 = FUN_18011e180(pSVar20,(((pars->obj).klass)->_1).element_class);
                      if (lVar16 == 0) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                    }
                    if ((int)pars->max_length == 0) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    pars->m_Items[0] = (Il2CppObject *)pSVar20;
                    if (__this_00 != (LanguageTools_o *)0x0) {
                      pSVar20 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar2,pSVar20,(pUVar2->klass->vtable)._75_set_text.method);
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar15 == (code *)0x0) {
                            uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar21,0);
                          }
                          DAT_1826cdc30 = pcVar15;
                        }
                        lVar16 = (*DAT_1826cdc30)(__this);
                        if (lVar16 != 0) {
                          lVar16 = UnityEngine_Transform__Find(lVar16,STR_Image1_2706640,0);
                          if (lVar16 != 0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar15 == (code *)0x0) {
                                uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cda70 = pcVar15;
                            }
                            lVar16 = (*DAT_1826cda70)(lVar16);
                            if (lVar16 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar15 == (code *)0x0) {
                                  uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826ccce0 = pcVar15;
                              }
                              (*DAT_1826ccce0)(lVar16,1);
                              pUVar2 = (__this->fields).topName;
                              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                lVar16 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                                   (pUVar2,(pUVar2->klass->vtable)._74_get_text.
                                                           method);
                                if ((lVar16 == 0) || (*(int *)(lVar16 + 0x10) == 0)) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar21 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar21,0);
                                    }
                                    DAT_1826cdc30 = pcVar15;
                                  }
                                  lVar16 = (*DAT_1826cdc30)(__this);
                                  if (lVar16 == 0) goto LAB_180698853;
                                  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Image1_2706640,0);
                                  if (lVar16 == 0) goto LAB_180698853;
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar21 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar21,0);
                                    }
                                    DAT_1826cda70 = pcVar15;
                                  }
                                  lVar16 = (*DAT_1826cda70)(lVar16);
                                  if (lVar16 == 0) goto LAB_180698853;
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar15 == (code *)0x0) {
                                      uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar21,0);
                                    }
                                    DAT_1826ccce0 = pcVar15;
                                  }
                                  (*DAT_1826ccce0)(lVar16,0);
                                }
                                pUVar10 = (__this->fields).clickBtn;
                                if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar11 = (pUVar10->fields).m_OnClick,
                                   pUVar11 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar11,0);
                                  pUVar10 = (__this->fields).clickBtn;
                                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                    lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar13 = Method_PlayerTopUI_<ShowHomePanel>b__21_0__;
                                    *(undefined8 *)(lVar16 + 0x10) =
                                         *Method_PlayerTopUI_<ShowHomePanel>b__21_0__;
                                    *(undefined8 **)(lVar16 + 0x28) = puVar13;
                                    *(PlayerTopUI_o **)(lVar16 + 0x20) = __this;
                                    if (pUVar11 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                       ) {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar11,lVar16,0);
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
LAB_180698853:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$ShowPanel @ 1806989d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__ShowPanel(PlayerTopUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  Il2CppObject *pIVar3;
  DialogConf_o *pDVar4;
  NPCConf_o *pNVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  bool bVar9;
  undefined8 *puVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  DialogConf_o *pDVar14;
  NPCConf_o *pNVar15;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar16;
  undefined8 uVar17;
  UnityEngine_GameObject_o *pUVar18;
  
  if (DAT_1826c4044 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39614 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4044 = '\x01';
  }
  pUVar2 = (__this->fields).topName;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(pUVar2,0);
  if (cVar11 != '\0') {
    (*(__this->klass->vtable)._8_OnInit.methodPtr)(__this,(__this->klass->vtable)._8_OnInit.method);
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(__this);
  if (lVar13 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cc9b8 = pcVar12;
    }
    cVar11 = (*DAT_1826cc9b8)(lVar13);
    if (cVar11 == '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar12 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar12;
      }
      lVar13 = (*DAT_1826cda70)(__this);
      if (lVar13 == 0) goto LAB_180698f71;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13,1);
    }
    if (objs != (System_Object_array *)0x0) {
      if ((int)objs->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pIVar3 = objs->m_Items[0];
      if (pIVar3 != (Il2CppObject *)0x0) {
        if ((pIVar3->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar3);
        }
        *(Il2CppClass **)&(__this->fields).worldPosition.fields = pIVar3[1].klass;
        (__this->fields).worldPosition.fields.z = *(float *)&pIVar3[1].monitor;
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pDVar4 = (DialogConf_o *)objs->m_Items[1];
        if (pDVar4 == (DialogConf_o *)0x0) {
          pDVar14 = (DialogConf_o *)0x0;
        }
        else {
          bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
          if (((pDVar4->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pDVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)DialogConf_TypeInfo)) {
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
          pDVar14 = (DialogConf_o *)0x0;
          if (bVar9) {
            pDVar14 = pDVar4;
          }
        }
        (__this->fields).curDialogInfo = pDVar14;
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pNVar5 = (NPCConf_o *)objs->m_Items[2];
        if (pNVar5 == (NPCConf_o *)0x0) {
          pNVar15 = (NPCConf_o *)0x0;
        }
        else {
          bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
          if (((pNVar5->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pNVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)NPCConf_TypeInfo)) {
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
          pNVar15 = (NPCConf_o *)0x0;
          if (bVar9) {
            pNVar15 = pNVar5;
          }
        }
        (__this->fields).PCConf = pNVar15;
        if ((uint)objs->max_length < 4) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pUVar6 = (UnityEngine_GameObject_o *)objs->m_Items[3];
        pUVar18 = (UnityEngine_GameObject_o *)0x0;
        if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar6->klass == UnityEngine_GameObject_TypeInfo)) {
          pUVar18 = pUVar6;
        }
        (__this->fields).linkObj = pUVar18;
        (__this->fields).isshow = true;
        pUVar2 = (__this->fields).topName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pNVar5 = (__this->fields).PCConf;
        if ((pNVar5 != (NPCConf_o *)0x0) &&
           (pSVar16 = (pNVar5->fields).Name, pars != (System_Object_array *)0x0)) {
          if (pSVar16 != (System_String_o *)0x0) {
            lVar13 = FUN_18011e180(pSVar16,(((pars->obj).klass)->_1).element_class);
            if (lVar13 == 0) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
          }
          if ((int)pars->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar16;
          if (__this_00 != (LanguageTools_o *)0x0) {
            pSVar16 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,pSVar16,(pUVar2->klass->vtable)._75_set_text.method);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar12 == (code *)0x0) {
                  uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cdc30 = pcVar12;
              }
              lVar13 = (*DAT_1826cdc30)(__this);
              if (lVar13 != 0) {
                lVar13 = UnityEngine_Transform__Find(lVar13,STR_Image1_2706640,0);
                if (lVar13 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cda70)(lVar13);
                  if (lVar13 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826ccce0 = pcVar12;
                    }
                    (*DAT_1826ccce0)(lVar13,1);
                    pUVar2 = (__this->fields).topName;
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      lVar13 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                         (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
                      if ((lVar13 == 0) || (*(int *)(lVar13 + 0x10) == 0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar12 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cdc30 = pcVar12;
                        }
                        lVar13 = (*DAT_1826cdc30)(__this);
                        if (lVar13 == 0) goto LAB_180698f71;
                        lVar13 = UnityEngine_Transform__Find(lVar13,STR_Image1_2706640,0);
                        if (lVar13 == 0) goto LAB_180698f71;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cda70 = pcVar12;
                        }
                        lVar13 = (*DAT_1826cda70)(lVar13);
                        if (lVar13 == 0) goto LAB_180698f71;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar12 == (code *)0x0) {
                            uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826ccce0 = pcVar12;
                        }
                        (*DAT_1826ccce0)(lVar13,0);
                      }
                      pUVar7 = (__this->fields).clickBtn;
                      if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar8 = (pUVar7->fields).m_OnClick,
                         pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                        pUVar7 = (__this->fields).clickBtn;
                        if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar8 = (pUVar7->fields).m_OnClick;
                          lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar10 = Method_PlayerTopUI_<ShowPanel>b__22_0__;
                          *(undefined8 *)(lVar13 + 0x10) = *Method_PlayerTopUI_<ShowPanel>b__22_0__;
                          *(undefined8 **)(lVar13 + 0x28) = puVar10;
                          *(PlayerTopUI_o **)(lVar13 + 0x20) = __this;
                          if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar13,0);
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
LAB_180698f71:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$SetTime @ 1806990c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__SetTime(PlayerTopUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_TimerManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  System_String_o *pSVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4023 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4023 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar4);
    if ((lVar12 != 0) &&
       (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Audio_Audio_Source_RockingCar_27066d8,0),
       lVar12 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar12,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar12 = (*DAT_1826cbf40)(pUVar4);
          if (lVar12 != 0) {
            lVar12 = UnityEngine_Transform__Find(lVar12,STR_AimGameObject_yaoyaoche_AimB_27062d8,0);
            if ((lVar12 != 0) &&
               (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar12,Method_UnityEngine_Component_GetComponent<Animator>__),
               uVar13 = STR_Move_27069f8, lVar12 != 0)) {
              if (DAT_1826d1a40 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d1a40 = pcVar11;
              }
              (*DAT_1826d1a40)(lVar12,uVar13,1);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_SceneManager,
                  pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar11 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cbf40 = pcVar11;
                }
                lVar12 = (*DAT_1826cbf40)(pUVar4);
                if (lVar12 != 0) {
                  lVar12 = UnityEngine_Transform__Find
                                     (lVar12,STR_AimGameObject_yaoyaoche_Aim_2705e68,0);
                  if ((lVar12 != 0) &&
                     (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar12,
                                          Method_UnityEngine_Component_GetComponent<Animator>__),
                     uVar13 = STR_Move_27069f8, lVar12 != 0)) {
                    if (DAT_1826d1a40 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d1a40 = pcVar11;
                    }
                    (*DAT_1826d1a40)(lVar12,uVar13,1);
                    pSVar9 = STR_yaoyaoche_26e2c50;
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar5 = (pFVar2->fields).m_TimerManager,
                       pFVar5 != (FrameWork_TimerManager_o *)0x0)) {
                      if (DAT_1826c44a9 == '\0') {
                        local_28 = 0;
                        local_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfc0 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfc4 +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c44a9 = '\x01';
                      }
                      pSVar6 = (pFVar5->fields).m_TimerMap;
                      if (pSVar6 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
                        puVar7 = *(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<string,_Timer>_ContainsKey__
                                      + 0x18) + 0xc0) + 0x88);
                        iVar10 = (*(code *)*puVar7)(pSVar6,pSVar9,puVar7);
                        if (-1 < iVar10) {
                          pSVar6 = (pFVar5->fields).m_TimerMap;
                          if (pSVar6 == (System_Collections_Generic_Dictionary_string__Timer__o *)
                                        0x0) goto LAB_180699561;
                          lVar12 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                             (pSVar6,pSVar9,
                                              Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__
                                             );
                          if (lVar12 != 0) {
                            *(int *)(lVar12 + 0x38) = *(int *)(lVar12 + 0x38) + 0x3c;
                            piVar1 = &(__this->fields).totaltime;
                            *piVar1 = *piVar1 + 0x3c;
                            return;
                          }
                        }
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                          pFVar5 = (pFVar2->fields).m_TimerManager;
                          pCallback = (FrameWork_TimerCallback_o *)
                                      FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
                          piVar8 = Method_PlayerTopUI_<SetTime>b__24_0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_PlayerTopUI_<SetTime>b__24_0__;
                          (pCallback->fields).super.super.method = (intptr_t)piVar8;
                          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                          if (pFVar5 != (FrameWork_TimerManager_o *)0x0) {
                            FrameWork_TimerManager__AddTimer
                                      (pFVar5,STR_yaoyaoche_26e2c50,DAT_182365f50,pCallback,true,
                                       0x3c,true,(MethodInfo *)0x0);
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
LAB_180699561:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$Update @ 180699600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__Update(PlayerTopUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4094 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39674 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4094 = '\x01';
  }
  if ((__this->fields).isshow != false) {
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdb48 = pcVar4;
    }
    uVar5 = (*DAT_1826cdb48)();
    uVar6._0_4_ = (__this->fields).worldPosition.fields.x;
    uVar6._4_4_ = (__this->fields).worldPosition.fields.y;
    fVar1 = (__this->fields).worldPosition.fields.z;
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_40 = CONCAT44(local_40._4_4_,fVar1);
    local_48 = uVar6;
    uVar6 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar5,&local_48,0);
    pUVar2 = (__this->fields).uicamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_60 = 0;
    local_68 = uVar6;
    if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_180699aab;
    local_40 = local_40 & 0xffffffff00000000;
    local_68 = 0;
    local_60 = 0;
    local_48 = uVar6;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce1c0 = pcVar4;
    }
    (*DAT_1826ce1c0)(pUVar2,&local_48,2,&local_68);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180699aab;
    local_48 = local_68;
    local_40 = local_40 & 0xffffffff00000000;
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826ca928 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca928 = pcVar4;
    }
    (*DAT_1826ca928)(pUVar3,&local_48,&local_58);
    uVar6 = local_58;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    local_50 = 0;
    local_58 = uVar6;
    if (lVar7 == 0) goto LAB_180699aab;
    local_48 = uVar6;
    local_40 = local_40 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(lVar7,&local_48);
  }
  if ((__this->fields).isshowSmallGame == false) {
    return;
  }
  pUVar2 = (__this->fields).gameCam;
  uVar5._0_4_ = (__this->fields).worldPosition.fields.x;
  uVar5._4_4_ = (__this->fields).worldPosition.fields.y;
  fVar1 = (__this->fields).worldPosition.fields.z;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_40 = CONCAT44(local_40._4_4_,fVar1);
  local_48 = uVar5;
  uVar6 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_48,0);
  pUVar2 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_50 = 0;
  local_58 = uVar6;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    local_40 = local_40 & 0xffffffff00000000;
    local_58 = 0;
    local_50 = 0;
    local_48 = uVar6;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce1c0 = pcVar4;
    }
    (*DAT_1826ce1c0)(pUVar2,&local_48,2,&local_58);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_48 = local_58;
      local_40 = local_40 & 0xffffffff00000000;
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826ca928 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca928 = pcVar4;
      }
      (*DAT_1826ca928)(pUVar3,&local_48,&local_68);
      uVar6 = local_68;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      local_58 = uVar6;
      local_50 = 0;
      if (lVar7 != 0) {
        local_48 = uVar6;
        local_40 = local_40 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca9c0 = pcVar4;
        }
        (*DAT_1826ca9c0)(lVar7,&local_48);
        return;
      }
    }
  }
LAB_180699aab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$HidePanel @ 180699b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__HidePanel(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isshow = false;
  (__this->fields).isshowSmallGame = false;
  return;
}


// ==== PlayerTopUI$$.ctor @ 180699b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI___ctor(PlayerTopUI_o *__this,MethodInfo *method)

{
  (__this->fields).totaltime = 0x3c;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PlayerTopUI$$<ShowTakeOutTopUI>b__16_0 @ 180699bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<ShowTakeOutTopUI>b__16_0(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  DialogConf_o *pDVar4;
  NPCConf_o *pNVar5;
  System_Object_array *objs;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4005 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39664 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4005 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        pDVar4 = (__this->fields).curDialogInfo;
        if (objs != (System_Object_array *)0x0) {
          if ((pDVar4 != (DialogConf_o *)0x0) &&
             (lVar6 = FUN_18011e180(pDVar4,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pDVar4;
          pNVar5 = (__this->fields).PCConf;
          if ((pNVar5 != (NPCConf_o *)0x0) &&
             (lVar6 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[1] = (Il2CppObject *)pNVar5;
          lVar6 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
          if (lVar6 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[2] = (Il2CppObject *)__this;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,5,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI$$<ShowTryEatsgPanel>b__17_0 @ 180699de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<ShowTryEatsgPanel>b__17_0(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  undefined8 local_res18;
  
  if (DAT_1826c4025 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3966c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4025 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar4 != 0) {
          local_res18 = UnityEngine_RectTransform__get_anchoredPosition(lVar4,0);
          pIVar5 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector2_TypeInfo,&local_res18);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar5 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0))
            {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)objs->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            objs->m_Items[0] = pIVar5;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0x32,false,objs,(MethodInfo *)0x0);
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


// ==== PlayerTopUI$$<ShowSendFlySmallGameGarbagePanel>b__18_0 @ 180699fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<ShowSendFlySmallGameGarbagePanel>b__18_0
               (PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  undefined8 local_res18;
  
  if (DAT_1826c4006 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3965c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4006 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar4 != 0) {
          local_res18 = UnityEngine_RectTransform__get_anchoredPosition(lVar4,0);
          pIVar5 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector2_TypeInfo,&local_res18);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar5 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0))
            {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)objs->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            objs->m_Items[0] = pIVar5;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0x2c,false,objs,(MethodInfo *)0x0);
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


// ==== PlayerTopUI$$<ShowHomePanel>b__21_0 @ 18069a160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<ShowHomePanel>b__21_0(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  DialogConf_o *pDVar4;
  NPCConf_o *pNVar5;
  UnityEngine_GameObject_o *pUVar6;
  TransitionPanel_o *pTVar7;
  System_Object_array *objs;
  longlong lVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  int32_t panelName;
  FrameWork_UIManager_o *pFVar11;
  undefined4 local_res18 [4];
  
  if (DAT_1826c403b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3964c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar4 = (__this->fields).curDialogInfo;
      if (pDVar4 != (DialogConf_o *)0x0) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pDVar4->fields).dialogUIType == 0) {
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar11 = (pFVar1->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0)) &&
             (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar11,3,Method_FrameWork_UIManager_GetPanel<DialogPanel>__),
             pTVar7 != (TransitionPanel_o *)0x0)) {
            if ((pTVar7->fields).super.isShowing != false) {
              return;
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar11 = (pFVar1->fields).m_UIManager;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
              local_res18[0] = 0;
              pIVar9 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res18);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar9 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[0] = pIVar9;
                pDVar4 = (__this->fields).curDialogInfo;
                if ((pDVar4 != (DialogConf_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pDVar4,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[1] = (Il2CppObject *)pDVar4;
                pNVar5 = (__this->fields).PCConf;
                if ((pNVar5 != (NPCConf_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 3) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[2] = (Il2CppObject *)pNVar5;
                pUVar6 = (__this->fields).linkObj;
                if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 4) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[3] = (Il2CppObject *)pUVar6;
                lVar8 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 5) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[4] = (Il2CppObject *)__this;
                if (pFVar11 != (FrameWork_UIManager_o *)0x0) {
                  panelName = 3;
                  goto LAB_18069a39f;
                }
              }
            }
          }
        }
        else if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar11 = (pFVar1->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0))
                && (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (pFVar11,5,
                                        Method_FrameWork_UIManager_GetPanel<DialogPanel_C>__),
                   pTVar7 != (TransitionPanel_o *)0x0)) {
          if ((pTVar7->fields).super.isShowing != false) {
            return;
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar11 = (pFVar1->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
            pDVar4 = (__this->fields).curDialogInfo;
            if (objs != (System_Object_array *)0x0) {
              if ((pDVar4 != (DialogConf_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pDVar4,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pDVar4;
              pNVar5 = (__this->fields).PCConf;
              if ((pNVar5 != (NPCConf_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[1] = (Il2CppObject *)pNVar5;
              lVar8 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[2] = (Il2CppObject *)__this;
              pUVar6 = (__this->fields).linkObj;
              if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 4) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[3] = (Il2CppObject *)pUVar6;
              if (pFVar11 != (FrameWork_UIManager_o *)0x0) {
                panelName = 5;
LAB_18069a39f:
                FrameWork_UIManager__ShowPanel(pFVar11,panelName,false,objs,(MethodInfo *)0x0);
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


// ==== PlayerTopUI$$<ShowPanel>b__22_0 @ 18069a670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<ShowPanel>b__22_0(PlayerTopUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  DialogConf_o *pDVar4;
  NPCConf_o *pNVar5;
  UnityEngine_GameObject_o *pUVar6;
  TransitionPanel_o *pTVar7;
  System_Object_array *objs;
  longlong lVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  int32_t panelName;
  FrameWork_UIManager_o *pFVar11;
  undefined4 local_res18 [4];
  
  if (DAT_1826c406f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39654 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c406f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_AudioManager;
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pDVar4 = (__this->fields).curDialogInfo;
      if (pDVar4 != (DialogConf_o *)0x0) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pDVar4->fields).dialogUIType == 0) {
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar11 = (pFVar1->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0)) &&
             (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar11,3,Method_FrameWork_UIManager_GetPanel<DialogPanel>__),
             pTVar7 != (TransitionPanel_o *)0x0)) {
            if ((pTVar7->fields).super.isShowing != false) {
              return;
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar11 = (pFVar1->fields).m_UIManager;
              objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
              local_res18[0] = 0;
              pIVar9 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res18);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar9 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[0] = pIVar9;
                pDVar4 = (__this->fields).curDialogInfo;
                if ((pDVar4 != (DialogConf_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pDVar4,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[1] = (Il2CppObject *)pDVar4;
                pNVar5 = (__this->fields).PCConf;
                if ((pNVar5 != (NPCConf_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 3) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[2] = (Il2CppObject *)pNVar5;
                pUVar6 = (__this->fields).linkObj;
                if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 4) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[3] = (Il2CppObject *)pUVar6;
                lVar8 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((uint)objs->max_length < 5) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[4] = (Il2CppObject *)__this;
                if (pFVar11 != (FrameWork_UIManager_o *)0x0) {
                  panelName = 3;
                  goto LAB_18069a8af;
                }
              }
            }
          }
        }
        else if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar11 = (pFVar1->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0))
                && (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (pFVar11,5,
                                        Method_FrameWork_UIManager_GetPanel<DialogPanel_C>__),
                   pTVar7 != (TransitionPanel_o *)0x0)) {
          if ((pTVar7->fields).super.isShowing != false) {
            return;
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar11 = (pFVar1->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
            pDVar4 = (__this->fields).curDialogInfo;
            if (objs != (System_Object_array *)0x0) {
              if ((pDVar4 != (DialogConf_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pDVar4,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pDVar4;
              pNVar5 = (__this->fields).PCConf;
              if ((pNVar5 != (NPCConf_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pNVar5,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[1] = (Il2CppObject *)pNVar5;
              lVar8 = FUN_18011e180(__this,(((objs->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[2] = (Il2CppObject *)__this;
              pUVar6 = (__this->fields).linkObj;
              if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 4) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[3] = (Il2CppObject *)pUVar6;
              if (pFVar11 != (FrameWork_UIManager_o *)0x0) {
                panelName = 5;
LAB_18069a8af:
                FrameWork_UIManager__ShowPanel(pFVar11,panelName,false,objs,(MethodInfo *)0x0);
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


// ==== PlayerTopUI$$<SetTime>b__24_0 @ 18069ab80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI__<SetTime>b__24_0(PlayerTopUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TimerManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  longlong lVar9;
  int iVar10;
  int local_res8 [2];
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
  
  if (DAT_1826c4041 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39644 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4041 = '\x01';
  }
  iVar10 = (__this->fields).totaltime + -1;
  (__this->fields).totaltime = iVar10;
  pUVar1 = (__this->fields).topName;
  if (iVar10 < 0x3c) {
    local_res8[0] = iVar10;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR__0_D2__2732790;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar5);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_48,0);
    uVar7 = System_String__Concat(STR_00__26e26f0,uVar7,0);
  }
  else {
    local_res8[0] = iVar10 / 0x3c;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR__0_D2__2732790;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar5);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar5 = System_String__FormatHelper(0,uVar7,&local_48,0);
    local_res8[0] = iVar10 % 0x3c;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR__0_D2__2732790;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar6);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_48,0);
    uVar7 = System_String__Concat(uVar5,STR___26dba48,uVar7,0);
  }
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar7);
    if (0 < (__this->fields).totaltime) {
      return;
    }
    (__this->fields).totaltime = 0x3c;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_TimerManager, __this_00 != (FrameWork_TimerManager_o *)0x0))
    {
      FrameWork_TimerManager__RemoveTimer(__this_00,STR_yaoyaoche_26e2c50,false,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).topName;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar9 = (*DAT_1826cbf40)(pUVar4);
          if ((lVar9 != 0) &&
             (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Audio_Audio_Source_RockingCar_27066d8,0)
             , lVar9 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(lVar9);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_SceneManager,
                  pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar4 = (pFVar3->fields).currentScene, pUVar4 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar4);
                if (((lVar9 != 0) &&
                    (lVar9 = UnityEngine_Transform__Find
                                       (lVar9,STR_AimGameObject_yaoyaoche_AimB_27062d8,0),
                    lVar9 != 0)) &&
                   (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,Method_UnityEngine_Component_GetComponent<Animator>__),
                   lVar9 != 0)) {
                  UnityEngine_Animator__SetBoolString(lVar9,STR_Move_27069f8,0,0);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar3 = (pFVar2->fields).m_SceneManager,
                      pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
                     (pUVar4 = (pFVar3->fields).currentScene,
                     pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cbf40 = pcVar8;
                    }
                    lVar9 = (*DAT_1826cbf40)(pUVar4);
                    if (((lVar9 != 0) &&
                        (lVar9 = UnityEngine_Transform__Find
                                           (lVar9,STR_AimGameObject_yaoyaoche_Aim_2705e68,0),
                        lVar9 != 0)) &&
                       (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar9,
                                           Method_UnityEngine_Component_GetComponent<Animator>__),
                       lVar9 != 0)) {
                      UnityEngine_Animator__SetBoolString(lVar9,STR_Move_27069f8,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI.<>c$$.cctor @ 18069b0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI_<>c___cctor(MethodInfo *method)

{
  PlayerTopUI___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c402a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402a = '\x01';
  }
  pPVar1 = (PlayerTopUI___c_o *)FUN_18011e230(PlayerTopUI_<>c_TypeInfo);
  PlayerTopUI_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlayerTopUI.<>c$$<ShowUIPanel>b__20_1 @ 18069b140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI_<>c__<ShowUIPanel>b__20_1(PlayerTopUI___c_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c405d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5139c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405d = '\x01';
  }
  __this_00 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (FrameWork_GameTimeManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_GameTimeManager__ToJumpOneDay(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== PlayerTopUI.<>c$$<ShowUIPanel>b__20_2 @ 18069b1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI_<>c__<ShowUIPanel>b__20_2(PlayerTopUI___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4052 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4052 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerTopUI.<>c__DisplayClass19_0$$<ShowPickUPPanel>b__0 @ 18069b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI_<>c__DisplayClass19_0__<ShowPickUPPanel>b__0
               (PlayerTopUI___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *pPVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  ItemGarbageConfig_o *pIVar4;
  PickNode_o *pPVar5;
  PlayerTopUI_o *pPVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  float local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4083 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ecc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4083 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerMove, pPVar3 != (PlayerMoveController_o *)0x0)) {
    if ((pPVar3->fields).curstate == 0x10) {
      return;
    }
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 4.90454e-44;
    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pSVar7,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_AudioManager,
           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Click_27109f0,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar1->fields).m_UIManager;
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
            pIVar4 = (__this->fields).item;
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((pIVar4 != (ItemGarbageConfig_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar4,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[0] = (Il2CppObject *)pIVar4;
              local_res18[0] = (__this->fields).curnum;
              pIVar8 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar7->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[1] = pIVar8;
              pPVar5 = (__this->fields).pn;
              if ((pPVar5 != (PickNode_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pPVar5,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar7->max_length < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[2] = (Il2CppObject *)pPVar5;
              pPVar6 = (__this->fields).__4__this;
              if ((pPVar6 != (PlayerTopUI_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pPVar6,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar7->max_length < 4) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[3] = (Il2CppObject *)pPVar6;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_02,0x1c,false,pSVar7,(MethodInfo *)0x0);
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


// ==== PlayerTopUI.<>c__DisplayClass20_0$$<ShowUIPanel>b__0 @ 18069b660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTopUI_<>c__DisplayClass20_0__<ShowUIPanel>b__0
               (PlayerTopUI___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *pPVar5;
  PlayerConf_o *pPVar6;
  NightEventSystem_o *pNVar7;
  FrameWork_MessageManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  PlayerTopUI_o *pPVar9;
  NPCConf_o *pNVar10;
  intptr_t *piVar11;
  TransitionPanel_o *pTVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  Il2CppObject *pIVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  FrameWork_UIManager_o *pFVar23;
  int32_t panelName;
  uint local_res18 [2];
  
  if (DAT_1826c403c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403c = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar4->fields).PlayerMove, pPVar5 == (PlayerMoveController_o *)0x0))
  goto LAB_18069c0d7;
  if ((pPVar5->fields).curstate == 0x10) {
    return;
  }
  iVar2 = (__this->fields).panelname;
  if (iVar2 == 0x16) {
    pPVar6 = (pFVar4->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18069c0d7;
    pfVar1 = &(pPVar6->fields)._money;
    if (*pfVar1 <= DAT_1823663b4 && DAT_1823663b4 != *pfVar1) {
      pFVar23 = (pFVar3->fields).m_UIManager;
      if (pFVar23 != (FrameWork_UIManager_o *)0x0) {
        pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar23,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR________2706ae8,(((pSVar15->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar15->m_Items[0] = STR________2706ae8;
          if ((pLVar14 != (LanguageTools_o *)0x0) &&
             (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             plVar13 != (longlong *)0x0)) {
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)plVar13[3] == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            plVar13[4] = (longlong)pSVar17;
            local_res18[0] = 2;
            lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
            if ((lVar16 != 0) &&
               (lVar18 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if (*(uint *)(plVar13 + 3) < 2) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            plVar13[5] = lVar16;
            if (pTVar12 != (TransitionPanel_o *)0x0) {
              (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar12,plVar13,(pTVar12->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
      goto LAB_18069c0d7;
    }
  }
  else if (iVar2 == 0x17) {
    pPVar6 = (pFVar4->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18069c0d7;
    if ((pPVar6->fields).Seconds < 0x12750) goto LAB_18069bf6b;
    pFVar23 = (pFVar3->fields).m_UIManager;
    if (pFVar23 == (FrameWork_UIManager_o *)0x0) goto LAB_18069c0d7;
    FrameWork_UIManager__ExitPanel(pFVar23,9,(MethodInfo *)0x0);
    plVar13 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
    if ((STR____________26e2268 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____________26e2268,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR____________26e2268;
    if ((pLVar14 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
       plVar13 == (longlong *)0x0)) goto LAB_18069c0d7;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)plVar13[3] == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[4] = (longlong)pSVar17;
    if ((STR___color_red__26e2b70 != 0) &&
       (lVar16 = FUN_18011e180(STR___color_red__26e2b70,*(undefined8 *)(*plVar13 + 0x40)),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar13 + 3) < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[5] = STR___color_red__26e2b70;
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
    if ((STR_________26e1e30 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_________26e1e30,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR_________26e1e30;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18069c0d7;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar13 + 3) < 3) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[6] = (longlong)pSVar17;
    if ((STR____color__2705468 != 0) &&
       (lVar16 = FUN_18011e180(STR____color__2705468,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)
       ) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar13 + 3) < 4) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[7] = STR____color__2705468;
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
    if ((STR____________26e68d0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____________26e68d0,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR____________26e68d0;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18069c0d7;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar13 + 3) < 5) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[8] = (longlong)pSVar17;
    if ((STR___2703fb8 != 0) &&
       (lVar16 = FUN_18011e180(STR___2703fb8,*(undefined8 *)(*plVar13 + 0x40)), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if (*(uint *)(plVar13 + 3) < 6) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    plVar13[9] = STR___2703fb8;
    pIVar21 = (Il2CppObject *)System_String__Concat(plVar13,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pNVar7 = (pFVar4->fields).nightSystem, pNVar7 == (NightEventSystem_o *)0x0))
    goto LAB_18069c0d7;
    if ((pNVar7->fields)._curNightLabel != (NightLabel_o *)0x0) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
      if ((STR____________26e68d0 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____________26e68d0,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar15->m_Items[0] = STR____________26e68d0;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18069c0d7;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      pIVar21 = (Il2CppObject *)System_String__Concat(pSVar17,STR___2703fb8,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18069c0d7;
    pFVar8 = (pFVar3->fields).m_MessageManager;
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = local_res18[0] & 0xffffff00;
    pIVar19 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = pIVar19;
    if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_18069c0d7;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0x138a,pSVar15,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18069c0d7;
    pFVar23 = (pFVar3->fields).m_UIManager;
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18069c0d7;
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar21,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = pIVar21;
    if ((((PlayerTopUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PlayerTopUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar20 = PlayerTopUI_<>c_TypeInfo->static_fields->__9__20_1;
    if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((PlayerTopUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PlayerTopUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar21 = (Il2CppObject *)PlayerTopUI_<>c_TypeInfo->static_fields->__9;
      pUVar20 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar11 = Method_PlayerTopUI_<>c_<ShowUIPanel>b__20_1__;
      (pUVar20->fields).super.super.method_ptr = *Method_PlayerTopUI_<>c_<ShowUIPanel>b__20_1__;
      (pUVar20->fields).super.super.method = (intptr_t)piVar11;
      (pUVar20->fields).super.super.m_target = pIVar21;
      PlayerTopUI_<>c_TypeInfo->static_fields->__9__20_1 = pUVar20;
      if (pUVar20 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18069be4b;
    }
    else {
LAB_18069be4b:
      lVar16 = FUN_18011e180(pUVar20,(((pSVar15->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
    }
    if ((uint)pSVar15->max_length < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[1] = (Il2CppObject *)pUVar20;
    if ((((PlayerTopUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PlayerTopUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar20 = PlayerTopUI_<>c_TypeInfo->static_fields->__9__20_2;
    if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((PlayerTopUI_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PlayerTopUI_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar21 = (Il2CppObject *)PlayerTopUI_<>c_TypeInfo->static_fields->__9;
      pUVar20 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar11 = Method_PlayerTopUI_<>c_<ShowUIPanel>b__20_2__;
      (pUVar20->fields).super.super.method_ptr = *Method_PlayerTopUI_<>c_<ShowUIPanel>b__20_2__;
      (pUVar20->fields).super.super.method = (intptr_t)piVar11;
      (pUVar20->fields).super.super.m_target = pIVar21;
      PlayerTopUI_<>c_TypeInfo->static_fields->__9__20_2 = pUVar20;
      if (pUVar20 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18069bf09;
    }
    else {
LAB_18069bf09:
      lVar16 = FUN_18011e180(pUVar20,(((pSVar15->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
    }
    if ((uint)pSVar15->max_length < 3) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[2] = (Il2CppObject *)pUVar20;
    if (pFVar23 != (FrameWork_UIManager_o *)0x0) {
      panelName = 0xc;
      goto LAB_18069bf4a;
    }
    goto LAB_18069c0d7;
  }
LAB_18069bf6b:
  pFVar8 = (pFVar3->fields).m_MessageManager;
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res18[0] = 0x14;
  pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (pSVar15 != (System_Object_array *)0x0) {
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar21,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = pIVar21;
    if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0x1389,pSVar15,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          pFVar23 = (pFVar3->fields).m_UIManager;
          panelName = (__this->fields).panelname;
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pPVar9 = (__this->fields).__4__this;
          if (((pPVar9 != (PlayerTopUI_o *)0x0) &&
              (pNVar10 = (pPVar9->fields).PCConf, pNVar10 != (NPCConf_o *)0x0)) &&
             (pSVar17 = (pNVar10->fields).uiargs, pSVar15 != (System_Object_array *)0x0)) {
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar16 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
            if (pFVar23 != (FrameWork_UIManager_o *)0x0) {
LAB_18069bf4a:
              FrameWork_UIManager__ShowPanel(pFVar23,panelName,false,pSVar15,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18069c0d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


