// ==== DialogPanel_B$$OnWillShowPanel @ 180dd2e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__OnWillShowPanel(DialogPanel_B_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c720e == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c720e = '\x01';
  }
  pUVar1 = (__this->fields).MainTxt;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,string_TypeInfo->static_fields->Empty,
               (pUVar1->klass->vtable)._75_set_text.method);
    while (pUVar2 = (__this->fields).Options, pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(pUVar2);
      if (iVar3 <= iVar8) {
        return;
      }
      pUVar2 = (__this->fields).Options;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(pUVar2,iVar8);
      if (lVar5 == 0) break;
      lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788,0);
      if (lVar5 == 0) break;
      plVar6 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar6 == (longlong *)0x0) break;
      local_28 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
      uStack_20 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
      (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28);
      pUVar2 = (__this->fields).Options;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(pUVar2);
      if (lVar5 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5);
      iVar8 = iVar8 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_B$$HidePanel @ 180dd3150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__HidePanel(DialogPanel_B_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  PlayerTopUI_o *pPVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c7211 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7211 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Back_26daeb0,(MethodInfo *)0x0);
    DialogPanel_B__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
    pPVar2 = (__this->fields).topui;
    if (pPVar2 != (PlayerTopUI_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pPVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000180dd326c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_B$$ShowPanel @ 180dd32b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__ShowPanel(DialogPanel_B_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  DialogConf_o *pDVar4;
  PlayerTopUI_o *pPVar5;
  bool bVar6;
  System_Object_array *objs_00;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  PlayerTopUI_o *pPVar11;
  DialogConf_o *conf;
  undefined8 local_res8;
  undefined8 local_res20;
  
  if (DAT_1826c722a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c722a = '\x01';
  }
  objs_00 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs_00,(MethodInfo *)0x0);
  (__this->fields).isShowTriggerUI = false;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
    if (objs != (System_Object_array *)0x0) {
      uVar2 = (uint)objs->max_length;
      if (uVar2 == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pDVar4 = (DialogConf_o *)objs->m_Items[0];
      if (pDVar4 == (DialogConf_o *)0x0) {
        conf = (DialogConf_o *)0x0;
      }
      else {
        bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
        if (((((Il2CppClass *)pDVar4->klass)->_2).typeHierarchyDepth < bVar1) ||
           ((((Il2CppClass *)pDVar4->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)DialogConf_TypeInfo)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        conf = (DialogConf_o *)0x0;
        if (bVar6) {
          conf = pDVar4;
        }
      }
      if (uVar2 < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (uVar2 < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pPVar5 = (PlayerTopUI_o *)objs->m_Items[2];
      if (pPVar5 == (PlayerTopUI_o *)0x0) {
        (__this->fields).topui = (PlayerTopUI_o *)0x0;
      }
      else {
        bVar1 = (PlayerTopUI_TypeInfo->_2).typeHierarchyDepth;
        if (((pPVar5->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)PlayerTopUI_TypeInfo)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        pPVar11 = (PlayerTopUI_o *)0x0;
        if (bVar6) {
          pPVar11 = pPVar5;
        }
        (__this->fields).topui = pPVar11;
        if (pPVar11 != (PlayerTopUI_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pPVar11);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8,0);
            if (conf != (DialogConf_o *)0x0) {
              (__this->fields).isAllowQuit = (conf->fields).isAllowQuit;
              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              pPVar5 = (__this->fields).topui;
              if (pPVar5 != (PlayerTopUI_o *)0x0) {
                lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                  (pPVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  );
                if (lVar9 != 0) {
                  local_res8 = 0;
                  if (DAT_1826cec70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cec70 = pcVar7;
                  }
                  (*DAT_1826cec70)(lVar9,&local_res8);
                  if (lVar8 != 0) {
                    local_res20 = local_res8;
                    if (DAT_1826ced28 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826ced28 = pcVar7;
                    }
                    (*DAT_1826ced28)(lVar8,&local_res20);
                    (__this->fields).curConf = conf;
                    DialogPanel_B__SetPlayerSelectFunction(__this,conf,0,(MethodInfo *)0x0);
                    DialogPanel_B__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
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


// ==== DialogPanel_B$$SetPlayerSelectFunction @ 180dd3620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__SetPlayerSelectFunction
               (DialogPanel_B_o *__this,DialogConf_o *conf,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_DialogModel__o *pSVar1;
  DialogModel_o *pDVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c7227 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7227 = '\x01';
  }
  if ((conf != (DialogConf_o *)0x0) &&
     (pSVar1 = (conf->fields).DialogModels,
     pSVar1 != (System_Collections_Generic_List_DialogModel__o *)0x0)) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_180dd39b9:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pDVar2 = ((pSVar1->fields)._items)->m_Items[index];
    pUVar3 = (__this->fields).MainTxt;
    if ((pDVar2 != (DialogModel_o *)0x0) && (pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,(pDVar2->fields).NPCContent,(pUVar3->klass->vtable)._75_set_text.method);
      pSVar4 = (pDVar2->fields).DialogPlayerSelects;
      if (pSVar4 != (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) {
        if ((pSVar4->fields)._size < 1) {
          return;
        }
        lVar14 = 0x20;
        while (pSVar4 = (pDVar2->fields).DialogPlayerSelects,
              pSVar4 != (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) {
          if ((pSVar4->fields)._size <= (int)uVar13) {
            return;
          }
          if (3 < (int)uVar13) {
            return;
          }
          lVar7 = FUN_18011e230(DialogPanel_B_<>c__DisplayClass10_0_TypeInfo);
          if (lVar7 == 0) break;
          *(DialogPanel_B_o **)(lVar7 + 0x18) = __this;
          pSVar4 = (pDVar2->fields).DialogPlayerSelects;
          if (pSVar4 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) break;
          if ((uint)(pSVar4->fields)._size <= uVar13) goto LAB_180dd39b9;
          *(undefined8 *)(lVar7 + 0x10) =
               *(undefined8 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar14 + -0x20);
          pUVar5 = (__this->fields).Options;
          if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cac48 = pcVar8;
          }
          lVar9 = (*DAT_1826cac48)(pUVar5,uVar13);
          if (lVar9 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar8;
          }
          lVar9 = (*DAT_1826cda70)(lVar9);
          if (lVar9 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar9,1);
          lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar9,Method_UnityEngine_GameObject_GetComponent<Button>__);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar9 = (*DAT_1826cbf40)(lVar9);
          if ((lVar9 == 0) ||
             (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0), lVar9 == 0)) break;
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((*(longlong *)(lVar7 + 0x10) == 0) ||
             (((uVar12 = System_String__Concat
                                   (STR___270aa70,
                                    *(undefined8 *)(*(longlong *)(lVar7 + 0x10) + 0x28),
                                    STR___270a6b0,0), plVar11 == (longlong *)0x0 ||
               ((**(code **)(*plVar11 + 0x5e0))(plVar11,uVar12,*(undefined8 *)(*plVar11 + 0x5e8)),
               lVar10 == 0)) || (*(longlong *)(lVar10 + 0xf8) == 0)))) break;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar10 + 0xf8),0);
          lVar9 = *(longlong *)(lVar10 + 0xf8);
          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar6 = Method_DialogPanel_B_<>c__DisplayClass10_0_<SetPlayerSelectFunction>b__0__;
          *(undefined8 *)(lVar10 + 0x10) =
               *Method_DialogPanel_B_<>c__DisplayClass10_0_<SetPlayerSelectFunction>b__0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar6;
          *(longlong *)(lVar10 + 0x20) = lVar7;
          if (lVar9 == 0) break;
          UnityEngine_Events_UnityEvent__AddListener(lVar9);
          uVar13 = uVar13 + 1;
          lVar14 = lVar14 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_B$$ParseDialogEvent @ 180dd39d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__ParseDialogEvent
               (DialogPanel_B_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_UIManager_o *pFVar5;
  FrameWork_MessageManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  PlayerTopUI_o *__this_02;
  bool bVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_03;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  uint16_t *puVar16;
  int iVar17;
  uint16_t *puVar18;
  int32_t local_res10 [2];
  
  if (DAT_1826c7237 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7237 = '\x01';
  }
  if (model != (DialogEventModel_o *)0x0) {
    iVar17 = (model->fields).DialogEvent;
    if (iVar17 < 4) {
      if (iVar17 == 1) {
        if ((__this->fields).isShowTriggerUI != false) goto LAB_180dd3c1b;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar2->fields).m_SceneManager,
           __this_01 != (FrameWork_SceneManager_o *)0x0)) {
          FrameWork_SceneManager__CheckStallTrigger(__this_01,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar2->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) {
            FrameWork_UIManager__ExitPanel(pFVar5,4,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        if (iVar17 != 3) {
LAB_180dd3c1b:
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar2->fields).m_MessageManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res10[0] = (model->fields).playerattributes;
          pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar10->m_Items[0] = pIVar14;
            pSVar12 = (model->fields).Args;
            if ((pSVar12 != (System_String_o *)0x0) &&
               (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((uint)pSVar10->max_length < 2) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar10->m_Items[1] = (Il2CppObject *)pSVar12;
            if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbb9,pSVar10,(MethodInfo *)0x0)
              ;
              __this_02 = (__this->fields).topui;
              if (__this_02 != (PlayerTopUI_o *)0x0) {
                pSVar12 = (__this_02->fields).linkObjName;
                if (pSVar12 != STR_yaoyaoche_26e2c50) {
                  if (pSVar12 == (System_String_o *)0x0) {
                    return;
                  }
                  if (STR_yaoyaoche_26e2c50 == (System_String_o *)0x0) {
                    return;
                  }
                  iVar17 = (pSVar12->fields).m_stringLength;
                  if (iVar17 != (STR_yaoyaoche_26e2c50->fields).m_stringLength) {
                    return;
                  }
                  puVar16 = &(pSVar12->fields).m_firstChar;
                  puVar18 = &(STR_yaoyaoche_26e2c50->fields).m_firstChar;
                  for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
                    if (((*(longlong *)puVar16 != *(longlong *)puVar18) ||
                        (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar18 + 4))) ||
                       (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar18 + 8))) {
                      bVar7 = false;
                      goto LAB_180dd409b;
                    }
                    puVar16 = puVar16 + 0xc;
                    puVar18 = puVar18 + 0xc;
                  }
                  if (0 < iVar17) {
                    lVar11 = (longlong)puVar18 - (longlong)puVar16;
                    do {
                      if (*(int *)puVar16 != *(int *)(lVar11 + (longlong)puVar16)) break;
                      puVar16 = puVar16 + 2;
                      iVar17 = iVar17 + -2;
                    } while (0 < iVar17);
                  }
                  bVar7 = iVar17 < 1;
LAB_180dd409b:
                  if (!bVar7) {
                    return;
                  }
                }
                PlayerTopUI__SetTime(__this_02,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else if (iVar17 == 10) {
      iVar17 = (model->fields).panelName;
      if (iVar17 == 0x16) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
        goto LAB_180dd40c6;
        pfVar1 = &(pPVar4->fields)._money;
        if (*pfVar1 <= DAT_1823663b4 && DAT_1823663b4 != *pfVar1) {
          pFVar5 = (pFVar2->fields).m_UIManager;
          if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
            pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(STR________2706ae8,
                                         (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
              {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar10->m_Items[0] = STR________2706ae8;
              if ((__this_03 != (LanguageTools_o *)0x0) &&
                 (pSVar12 = LanguageTools__GetLanguage(__this_03,pSVar10,(MethodInfo *)0x0),
                 plVar9 != (longlong *)0x0)) {
                if ((pSVar12 != (System_String_o *)0x0) &&
                   (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((int)plVar9[3] == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                plVar9[4] = (longlong)pSVar12;
                local_res10[0] = 2;
                lVar11 = FUN_18011de60(int_TypeInfo,local_res10);
                if ((lVar11 != 0) &&
                   (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if (*(uint *)(plVar9 + 3) < 2) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                plVar9[5] = lVar11;
                if (pTVar8 != (TransitionPanel_o *)0x0) {
                  (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                  return;
                }
              }
            }
          }
          goto LAB_180dd40c6;
        }
      }
      (__this->fields).isShowTriggerUI = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar6 = (pFVar2->fields).m_MessageManager;
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10[0] = 0x14;
        pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar10->m_Items[0] = pIVar14;
          if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0x1389,pSVar10,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar2->fields).m_AudioManager,
               __this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                pFVar5 = (pFVar2->fields).m_UIManager;
                pSVar10 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(pFVar5,iVar17,false,pSVar10,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (iVar17 != 0xb) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar6 = (pFVar2->fields).m_MessageManager;
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        pSVar12 = (model->fields).Args;
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        local_res10[0] = System_Number__ParseInt32(pSVar12,7,uVar15);
        pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar10->m_Items[0] = pIVar14;
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
          pIVar14 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((uint)pSVar10->max_length < 2) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar10->m_Items[1] = pIVar14;
          local_res10[0] = 0;
          pIVar14 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res10);
          if ((pIVar14 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(pIVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((uint)pSVar10->max_length < 3) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar10->m_Items[2] = pIVar14;
          if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbba,pSVar10,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180dd40c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_B$$UpdateCameraFieldOfView @ 180dd41e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B__UpdateCameraFieldOfView
               (DialogPanel_B_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7231 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7231 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_B$$.ctor @ 180dd4310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B___ctor(DialogPanel_B_o *__this,MethodInfo *method)

{
  (__this->fields).isAllowQuit = true;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DialogPanel_B.<>c__DisplayClass10_0$$<SetPlayerSelectFunction>b__0 @ 180dd4330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_B_<>c__DisplayClass10_0__<SetPlayerSelectFunction>b__0
               (DialogPanel_B___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_DialogEventModel__o *pSVar3;
  longlong lVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_UIManager_o *pFVar7;
  DialogPanel_B_o *__this_01;
  int iVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  TransitionPanel_o *pTVar11;
  longlong *plVar12;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  undefined8 uVar13;
  DialogPlayerSelect_o *pDVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 local_res18 [2];
  
  if (DAT_1826c7202 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5175c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7202 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pDVar14 = (__this->fields).m;
    if ((pDVar14 != (DialogPlayerSelect_o *)0x0) &&
       (pSVar9 = (pDVar14->fields).Content, pSVar9 != (System_String_o *)0x0)) {
      pSVar9 = (System_String_o *)System_String__TrimHelper(pSVar9,2);
      (pDVar14->fields).Content = pSVar9;
      uVar15 = 0;
      pDVar14 = (__this->fields).m;
      if (pDVar14 != (DialogPlayerSelect_o *)0x0) {
        lVar17 = 0x20;
        lVar16 = 0x20;
        while (pSVar3 = (pDVar14->fields).DialogEventModels,
              pSVar3 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
          if ((pSVar3->fields)._size <= (int)uVar15) {
            uVar15 = 0;
            if (pDVar14 != (DialogPlayerSelect_o *)0x0) goto LAB_180dd4724;
            break;
          }
          if ((pDVar14 == (DialogPlayerSelect_o *)0x0) ||
             (pSVar3 = (pDVar14->fields).DialogEventModels,
             pSVar3 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
          if ((uint)(pSVar3->fields)._size <= uVar15) goto LAB_180dd478c;
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar16 + -0x20);
          if (lVar4 == 0) break;
          if ((*(int *)(lVar4 + 0x10) == 3) && (*(int *)(lVar4 + 0x20) == 0)) {
            uVar13 = *(undefined8 *)(lVar4 + 0x28);
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar8 = System_Number__ParseInt32(uVar13,7,uVar10);
            if (iVar8 < 0) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar2->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) break;
              fVar1 = (pPVar6->fields)._money;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar8 = UnityEngine_Mathf__Abs(iVar8,0);
              if (fVar1 < (float)iVar8) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar2->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  pTVar11 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(STR________2706ae8,
                                               (((pars->obj).klass)->_1).element_class), lVar16 == 0
                       )) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if ((int)pars->max_length == 0) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pars->m_Items[0] = STR________2706ae8;
                    if ((__this_02 != (LanguageTools_o *)0x0) &&
                       (pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
                       plVar12 != (longlong *)0x0)) {
                      if ((pSVar9 != (System_String_o *)0x0) &&
                         (lVar16 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar16 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)plVar12[3] == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      plVar12[4] = (longlong)pSVar9;
                      local_res18[0] = 2;
                      lVar16 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar16 != 0) &&
                         (lVar17 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar17 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if (*(uint *)(plVar12 + 3) < 2) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      plVar12[5] = lVar16;
                      if (pTVar11 != (TransitionPanel_o *)0x0) {
                        (*(pTVar11->klass->vtable)._10_ShowPanel.methodPtr)(pTVar11,plVar12);
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar7 = (pFVar2->fields).m_UIManager,
                           pFVar7 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__ExitPanel(pFVar7,4,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
          }
          uVar15 = uVar15 + 1;
          lVar16 = lVar16 + 8;
          pDVar14 = (__this->fields).m;
          if (pDVar14 == (DialogPlayerSelect_o *)0x0) break;
        }
      }
    }
  }
LAB_180dd4786:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180dd4724:
  pSVar3 = (pDVar14->fields).DialogEventModels;
  if (pSVar3 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) goto LAB_180dd4786;
  if ((pSVar3->fields)._size <= (int)uVar15) {
    return;
  }
  __this_01 = (__this->fields).__4__this;
  if ((pDVar14 == (DialogPlayerSelect_o *)0x0) ||
     (pSVar3 = (pDVar14->fields).DialogEventModels,
     pSVar3 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) goto LAB_180dd4786;
  if ((uint)(pSVar3->fields)._size <= uVar15) {
LAB_180dd478c:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (__this_01 == (DialogPanel_B_o *)0x0) goto LAB_180dd4786;
  DialogPanel_B__ParseDialogEvent
            (__this_01,
             *(DialogEventModel_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar17 + -0x20)
             ,(MethodInfo *)0x0);
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 8;
  pDVar14 = (__this->fields).m;
  if (pDVar14 == (DialogPlayerSelect_o *)0x0) goto LAB_180dd4786;
  goto LAB_180dd4724;
}


