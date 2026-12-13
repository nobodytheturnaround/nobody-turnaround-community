// ==== ChatPanel$$OnWillShowPanel @ 181d3b540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__OnWillShowPanel(ChatPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5884 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5884 = '\x01';
  }
  pSVar2 = (__this->fields).curdialoglist;
  if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_181d3b654:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar2->fields)._size;
  if ((0 < iVar1) && (uVar4 = iVar1 - 1, -1 < (int)uVar4)) {
    lVar5 = (longlong)(int)uVar4 * 8 + 0x20;
    do {
      pSVar2 = (__this->fields).curdialoglist;
      if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d3b654;
      if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar3 = *(undefined8 *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar3,0);
      pSVar2 = (__this->fields).curdialoglist;
      if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181d3b654;
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar2,uVar4,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
      lVar5 = lVar5 + -8;
      uVar4 = uVar4 - 1;
    } while (-1 < (int)uVar4);
  }
  return;
}


// ==== ChatPanel$$OnInit @ 181d3b660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__OnInit(ChatPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).chatPrefab1;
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
    pUVar1 = (__this->fields).chatPrefab2;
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
      (__this->fields).curdialogIndex = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel$$ShowPanel @ 181d3b730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__ShowPanel(ChatPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  DialogConf_o *pDVar2;
  System_Collections_Generic_List_DialogModel__o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  DialogModel_o *pDVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar7;
  intptr_t *piVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  System_Action_o *pCallback;
  UnityEngine_GameObject_o *pUVar13;
  longlong *plVar14;
  LanguageTools_o *__this_01;
  System_String_o *pSVar15;
  System_Collections_IEnumerator_o *pSVar16;
  undefined8 uVar17;
  int iVar18;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  iVar18 = 0;
  if (DAT_1826d5808 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5808 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar11 = (*DAT_1826cdc30)(__this);
  if (lVar11 != 0) {
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Phone_272c720,0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar12 = (*DAT_1826cdc30)(__this);
    if ((lVar12 != 0) &&
       (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Phone_272c720,0), lVar12 != 0)) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar17 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cb250 = pcVar10;
      }
      (*DAT_1826cb250)(lVar12,&local_38);
      if (lVar11 != 0) {
        local_28 = CONCAT44(DAT_182366b40,(int)local_38);
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar17 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826ca9c0 = pcVar10;
        }
        (*DAT_1826ca9c0)(lVar11,&local_28);
        lVar11 = UnityEngine_Component__GetComponent<Renderer>
                           (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar11 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(lVar11,0);
          (__this->fields).isClick = false;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar8 = Method_ChatPanel_<ShowPanel>b__20_0__;
            (pCallback->fields).super.super.method_ptr = *Method_ChatPanel_<ShowPanel>b__20_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar8;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_182366168,pCallback,(MethodInfo *)0x0);
              (__this->fields).curdialogIndex = 0;
              pDVar2 = (__this->fields).Dialog;
              if ((pDVar2 != (DialogConf_o *)0x0) &&
                 (pSVar3 = (pDVar2->fields).DialogModels,
                 pSVar3 != (System_Collections_Generic_List_DialogModel__o *)0x0)) {
                if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                (__this->fields).curmodel = ((pSVar3->fields)._items)->m_Items[0];
                (__this->fields).curConf = pDVar2;
                if (FrameWork_GameManager_TypeInfo->static_fields->Instance !=
                    (FrameWork_GameManager_o *)0x0) {
                  pUVar13 = (__this->fields).chatPrefab1;
                  pUVar4 = (__this->fields).Content;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar13 = (UnityEngine_GameObject_o *)
                            UnityEngine_Object__Instantiate<object>(pUVar13,pUVar4);
                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826ccce0 = pcVar10;
                    }
                    (*DAT_1826ccce0)(pUVar13,1);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826cbf40 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cbf40)(pUVar13);
                    if ((lVar11 != 0) &&
                       (lVar11 = UnityEngine_Transform__Find(lVar11,STR_mask_Image_26eefa0),
                       lVar11 != 0)) {
                      lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar11,Method_UnityEngine_Component_GetComponent<Image>__)
                      ;
                      pDVar5 = (__this->fields).curmodel;
                      if ((pDVar5 != (DialogModel_o *)0x0) && (lVar11 != 0)) {
                        UnityEngine_UI_Image__set_sprite(lVar11,(pDVar5->fields).NPCHead);
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cbf40 = pcVar10;
                        }
                        lVar11 = (*DAT_1826cbf40)(pUVar13);
                        if ((lVar11 != 0) &&
                           (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_message_26ef4e0),
                           lVar11 != 0)) {
                          plVar14 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar11,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pDVar5 = (__this->fields).curmodel;
                          if (((pDVar5 != (DialogModel_o *)0x0) &&
                              (__this_01 != (LanguageTools_o *)0x0)) &&
                             (pSVar15 = LanguageTools__GetDialogLanguage
                                                  (__this_01,(pDVar5->fields).NPCContent,
                                                   (MethodInfo *)0x0), plVar14 != (longlong *)0x0))
                          {
                            (**(code **)(*plVar14 + 0x5e0))
                                      (plVar14,pSVar15,*(undefined8 *)(*plVar14 + 0x5e8));
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar10 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cbf40 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cbf40)(pUVar13);
                            if (((lVar11 != 0) &&
                                (lVar11 = UnityEngine_Transform__Find
                                                    (lVar11,STR_dhk_message_26ef4e0,0), lVar11 != 0)
                                ) && (plVar14 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar14 != (longlong *)0x0)) {
                              (**(code **)(*plVar14 + 0x270))
                                        (plVar14,*(undefined8 *)(*plVar14 + 0x278));
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar10 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cbf40 = pcVar10;
                              }
                              lVar11 = (*DAT_1826cbf40)(pUVar13);
                              if (((lVar11 != 0) &&
                                  (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_26ee580,0),
                                  lVar11 != 0)) &&
                                 (plVar14 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__
                                                  ), plVar14 != (longlong *)0x0)) {
                                (**(code **)(*plVar14 + 0x300))
                                          (plVar14,*(undefined8 *)(*plVar14 + 0x308));
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cbf40 = pcVar10;
                                }
                                lVar11 = (*DAT_1826cbf40)(pUVar13);
                                if (((lVar11 != 0) &&
                                    (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_26ee580,0),
                                    lVar11 != 0)) &&
                                   (plVar14 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__
                                                  ), plVar14 != (longlong *)0x0)) {
                                  (**(code **)(*plVar14 + 0x390))
                                            (plVar14,*(undefined8 *)(*plVar14 + 0x398));
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar10 == (code *)0x0) {
                                      uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar17,0);
                                    }
                                    DAT_1826cbf40 = pcVar10;
                                  }
                                  lVar11 = (*DAT_1826cbf40)(pUVar13);
                                  if (((lVar11 != 0) &&
                                      (lVar11 = UnityEngine_Transform__Find
                                                          (lVar11,STR_dhk_26ee580,0), lVar11 != 0))
                                     && (plVar14 = (longlong *)
                                                   UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar14 != (longlong *)0x0)) {
                                    (**(code **)(*plVar14 + 0x270))
                                              (plVar14,*(undefined8 *)(*plVar14 + 0x278));
                                    pSVar16 = ChatPanel__DelaySet(__this,pUVar13,(MethodInfo *)0x0);
                                    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar16,0);
                                    pSVar6 = (__this->fields).curdialoglist;
                                    if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)
                                                  0x0) {
                                      System_Collections_Generic_List<lossItemInfo>__Add
                                                (pSVar6,pUVar13,
                                                 Method_System_Collections_Generic_List<GameObject>_Add__
                                                );
                                      pUVar4 = (__this->fields).dibuTransform;
                                      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                        if (DAT_1826cb600 == (code *)0x0) {
                                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                                          if (pcVar10 == (code *)0x0) {
                                            uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar17,0);
                                          }
                                          DAT_1826cb600 = pcVar10;
                                        }
                                        (*DAT_1826cb600)(pUVar4);
                                        pDVar5 = (__this->fields).curmodel;
                                        if ((pDVar5 != (DialogModel_o *)0x0) &&
                                           (pSVar7 = (pDVar5->fields).DialogPlayerSelects,
                                           pSVar7 != (
                                                  System_Collections_Generic_List_DialogPlayerSelect__o
                                                  *)0x0)) {
                                          pUVar4 = (__this->fields).selectParent;
                                          if ((pSVar7->fields)._size < 1) {
                                            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                              if (DAT_1826cabe8 == (code *)0x0) {
                                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                if (pcVar10 == (code *)0x0) {
                                                  uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                }
                                                DAT_1826cabe8 = pcVar10;
                                              }
                                              lVar11 = (*DAT_1826cabe8)(pUVar4);
                                              if (lVar11 != 0) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                }
                                                lVar11 = (*DAT_1826cda70)(lVar11);
                                                if (lVar11 != 0) {
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar11,0);
                                                  return;
                                                }
                                              }
                                            }
                                          }
                                          else if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                            if (DAT_1826cabe8 == (code *)0x0) {
                                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                              if (pcVar10 == (code *)0x0) {
                                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar17,0);
                                              }
                                              DAT_1826cabe8 = pcVar10;
                                            }
                                            lVar11 = (*DAT_1826cabe8)(pUVar4);
                                            if (lVar11 != 0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar10 == (code *)0x0) {
                                                  uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                }
                                                DAT_1826cda70 = pcVar10;
                                              }
                                              lVar11 = (*DAT_1826cda70)(lVar11);
                                              if (lVar11 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                }
                                                (*DAT_1826ccce0)(lVar11);
                                                while (pUVar4 = (__this->fields).selectParent,
                                                      pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                                  if (DAT_1826ca918 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826ca918 = pcVar10;
                                                  }
                                                  iVar9 = (*DAT_1826ca918)(pUVar4);
                                                  if (iVar9 <= iVar18) {
                                                    ChatPanel__SetPlayerSelectFunction
                                                              (__this,(MethodInfo *)0x0);
                                                    return;
                                                  }
                                                  pUVar4 = (__this->fields).selectParent;
                                                  if (pUVar4 == (UnityEngine_Transform_o *)0x0)
                                                  break;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826cac48 = pcVar10;
                                                  }
                                                  lVar11 = (*DAT_1826cac48)(pUVar4);
                                                  if (lVar11 == 0) break;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar11 = (*DAT_1826cda70)(lVar11);
                                                  if (lVar11 == 0) break;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar17,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar11);
                                                  iVar18 = iVar18 + 1;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel$$DelaySet @ 181d3c2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ChatPanel__DelaySet(ChatPanel_o *__this,UnityEngine_GameObject_o *dialogprefab,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a2 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(ChatPanel_<DelaySet>d__21_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)dialogprefab;
  return pSVar1;
}


// ==== ChatPanel$$StartDialog @ 181d3c390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__StartDialog(ChatPanel_o *__this,DialogConf_o *conf,int32_t index,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_DialogModel__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  DialogModel_o *pDVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar7;
  int iVar8;
  UnityEngine_GameObject_o *pUVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *__this_01;
  System_String_o *pSVar13;
  System_Collections_IEnumerator_o *pSVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar16 = 0;
  if (DAT_1826d584b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584b = '\x01';
  }
  if ((conf != (DialogConf_o *)0x0) &&
     (pSVar2 = (conf->fields).DialogModels,
     pSVar2 != (System_Collections_Generic_List_DialogModel__o *)0x0)) {
    uVar1 = (pSVar2->fields)._size;
    if ((int)uVar1 <= index) {
      return;
    }
    if (uVar1 <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    (__this->fields).curmodel = ((pSVar2->fields)._items)->m_Items[index];
    (__this->fields).curdialogIndex = index;
    (__this->fields).curConf = conf;
    pUVar9 = (__this->fields).chatPrefab1;
    pUVar3 = (__this->fields).Content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar9 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar9,pUVar3);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar9,1);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pUVar9);
      if ((lVar11 != 0) &&
         (lVar11 = UnityEngine_Transform__Find(lVar11,STR_mask_Image_26eefa0), lVar11 != 0)) {
        lVar11 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
        pDVar4 = (__this->fields).curmodel;
        if ((pDVar4 != (DialogModel_o *)0x0) && (lVar11 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar11,(pDVar4->fields).NPCHead);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(pUVar9);
          if ((lVar11 != 0) &&
             (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_message_26ef4e0), lVar11 != 0)) {
            plVar12 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pDVar4 = (__this->fields).curmodel;
            if (((pDVar4 != (DialogModel_o *)0x0) && (__this_01 != (LanguageTools_o *)0x0)) &&
               (pSVar13 = LanguageTools__GetDialogLanguage
                                    (__this_01,(pDVar4->fields).NPCContent,(MethodInfo *)0x0),
               plVar12 != (longlong *)0x0)) {
              (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar13,*(undefined8 *)(*plVar12 + 0x5e8));
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar10;
              }
              lVar11 = (*DAT_1826cbf40)(pUVar9);
              if (((lVar11 != 0) &&
                  (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_message_26ef4e0,0),
                  lVar11 != 0)) &&
                 (plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,
                                       Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                      ), plVar12 != (longlong *)0x0)) {
                (**(code **)(*plVar12 + 0x270))(plVar12,*(undefined8 *)(*plVar12 + 0x278));
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar11 = (*DAT_1826cbf40)(pUVar9);
                if (((lVar11 != 0) &&
                    (lVar11 = UnityEngine_Transform__Find(lVar11,STR_dhk_26ee580,0), lVar11 != 0))
                   && (plVar12 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar11,
                                            Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                           ), plVar12 != (longlong *)0x0)) {
                  (**(code **)(*plVar12 + 0x270))(plVar12,*(undefined8 *)(*plVar12 + 0x278));
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_00 = (pFVar5->fields).m_AudioManager,
                     __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                    FrameWork_AudioManager__PlaySound
                              (__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
                    pSVar14 = ChatPanel__DelaySet(__this,pUVar9,(MethodInfo *)0x0);
                    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar14,0);
                    pSVar6 = (__this->fields).curdialoglist;
                    if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                      System_Collections_Generic_List<lossItemInfo>__Add
                                (pSVar6,pUVar9,
                                 Method_System_Collections_Generic_List<GameObject>_Add__);
                      pUVar3 = (__this->fields).dibuTransform;
                      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cb600 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                          if (pcVar10 == (code *)0x0) {
                            uVar15 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826cb600 = pcVar10;
                        }
                        (*DAT_1826cb600)(pUVar3);
                        pDVar4 = (__this->fields).curmodel;
                        if ((pDVar4 != (DialogModel_o *)0x0) &&
                           (pSVar7 = (pDVar4->fields).DialogPlayerSelects,
                           pSVar7 != (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0))
                        {
                          pUVar3 = (__this->fields).selectParent;
                          if ((pSVar7->fields)._size < 1) {
                            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cabe8 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()"
                                                               );
                                if (pcVar10 == (code *)0x0) {
                                  uVar15 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar15,0);
                                }
                                DAT_1826cabe8 = pcVar10;
                              }
                              lVar11 = (*DAT_1826cabe8)(pUVar3);
                              if (lVar11 != 0) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar15,0);
                                  }
                                  DAT_1826cda70 = pcVar10;
                                }
                                lVar11 = (*DAT_1826cda70)(lVar11);
                                if (lVar11 != 0) {
                                  UnityEngine_GameObject__SetActive(lVar11,0,0);
                                  return;
                                }
                              }
                            }
                          }
                          else if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cabe8 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                              if (pcVar10 == (code *)0x0) {
                                uVar15 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar15,0);
                              }
                              DAT_1826cabe8 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cabe8)(pUVar3);
                            if (lVar11 != 0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar10 == (code *)0x0) {
                                  uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar15,0);
                                }
                                DAT_1826cda70 = pcVar10;
                              }
                              lVar11 = (*DAT_1826cda70)(lVar11);
                              if (lVar11 != 0) {
                                UnityEngine_GameObject__SetActive(lVar11,1,0);
                                while (pUVar3 = (__this->fields).selectParent,
                                      pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                  if (DAT_1826ca918 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                    if (pcVar10 == (code *)0x0) {
                                      uVar15 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar15,0);
                                    }
                                    DAT_1826ca918 = pcVar10;
                                  }
                                  iVar8 = (*DAT_1826ca918)(pUVar3);
                                  if (iVar8 <= iVar16) {
                                    ChatPanel__SetPlayerSelectFunction(__this,(MethodInfo *)0x0);
                                    return;
                                  }
                                  pUVar3 = (__this->fields).selectParent;
                                  if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
                                  if (DAT_1826cac48 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                    if (pcVar10 == (code *)0x0) {
                                      uVar15 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar15,0);
                                    }
                                    DAT_1826cac48 = pcVar10;
                                  }
                                  lVar11 = (*DAT_1826cac48)(pUVar3);
                                  if (lVar11 == 0) break;
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar10 == (code *)0x0) {
                                      uVar15 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar15,0);
                                    }
                                    DAT_1826cda70 = pcVar10;
                                  }
                                  lVar11 = (*DAT_1826cda70)(lVar11);
                                  if (lVar11 == 0) break;
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar10 == (code *)0x0) {
                                      uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar15,0);
                                    }
                                    DAT_1826ccce0 = pcVar10;
                                  }
                                  (*DAT_1826ccce0)(lVar11);
                                  iVar16 = iVar16 + 1;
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


// ==== ChatPanel$$Update @ 181d3cb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__Update(ChatPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  DialogModel_o *pDVar2;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar3;
  System_Collections_Generic_List_DialogEventModel__o *pSVar4;
  DialogEventModel_o *pDVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  DialogConf_o *pDVar7;
  NPCConf_o *pNVar8;
  char cVar9;
  System_Object_array *objs;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 local_res8 [2];
  
  if (DAT_1826d5837 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5837 = '\x01';
  }
  pDVar2 = (__this->fields).curmodel;
  if (pDVar2 == (DialogModel_o *)0x0) {
    return;
  }
  if ((__this->fields).isClick == false) {
    return;
  }
  pSVar3 = (pDVar2->fields).DialogPlayerSelects;
  if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) goto LAB_181d3cde7;
  if ((pSVar3->fields)._size == 0) {
    if ((__this->fields).isExit == false) {
      cVar9 = UnityEngine_Input__GetKeyDown(0x20);
      if ((cVar9 != '\0') || (cVar9 = UnityEngine_Input__GetMouseButtonDown(0,0), cVar9 != '\0')) {
        pDVar2 = (__this->fields).curmodel;
        if ((pDVar2 == (DialogModel_o *)0x0) ||
           (pSVar4 = (pDVar2->fields).DialogEventModels,
           pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0))
        goto LAB_181d3cde7;
        if (0 < (pSVar4->fields)._size) {
          pDVar5 = ((pSVar4->fields)._items)->m_Items[0];
          if (pDVar5 == (DialogEventModel_o *)0x0) goto LAB_181d3cde7;
          if ((pDVar5->fields).DialogEvent == 1) {
            (__this->fields).isExit = true;
            goto LAB_181d3cc8d;
          }
        }
        piVar1 = &(__this->fields).curdialogIndex;
        *piVar1 = *piVar1 + 1;
        ChatPanel__StartDialog
                  (__this,(__this->fields).curConf,(__this->fields).curdialogIndex,(MethodInfo *)0x0
                  );
      }
      goto LAB_181d3cc8d;
    }
  }
  else {
LAB_181d3cc8d:
    if ((__this->fields).isExit == false) {
      return;
    }
  }
  cVar9 = UnityEngine_Input__GetKeyDown(0x20);
  if ((cVar9 == '\0') && (cVar9 = UnityEngine_Input__GetMouseButtonDown(0,0), cVar9 == '\0')) {
    return;
  }
  (__this->fields).isExit = false;
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar6->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res8[0] = 1;
    pIVar10 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res8);
    if (objs != (System_Object_array *)0x0) {
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)objs->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[0] = pIVar10;
      pDVar7 = (__this->fields).NextConf;
      if ((pDVar7 != (DialogConf_o *)0x0) &&
         (lVar11 = FUN_18011e180(pDVar7,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[1] = (Il2CppObject *)pDVar7;
      pNVar8 = (__this->fields).NextNPCConf;
      if ((pNVar8 != (NPCConf_o *)0x0) &&
         (lVar11 = FUN_18011e180(pNVar8,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[2] = (Il2CppObject *)pNVar8;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,3,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d3cde7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel$$SetPlayerSelectFunction @ 181d3ce40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__SetPlayerSelectFunction(ChatPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  undefined8 *puVar3;
  DialogModel_o *pDVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *__this_00;
  System_String_o *pSVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong *plVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d580f == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ca4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580f = '\x01';
  }
  uVar13 = 0;
  pDVar4 = (__this->fields).curmodel;
  if (pDVar4 != (DialogModel_o *)0x0) {
    lVar14 = 0x20;
    while (pSVar1 = (pDVar4->fields).DialogPlayerSelects,
          pSVar1 != (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar13) {
        return;
      }
      lVar5 = FUN_18011e230(ChatPanel_<>c__DisplayClass24_0_TypeInfo);
      if (lVar5 == 0) break;
      *(ChatPanel_o **)(lVar5 + 0x20) = __this;
      pDVar4 = (__this->fields).curmodel;
      if ((pDVar4 == (DialogModel_o *)0x0) ||
         (pSVar1 = (pDVar4->fields).DialogPlayerSelects,
         pSVar1 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar13) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      *(undefined8 *)(lVar5 + 0x18) =
           *(undefined8 *)((longlong)((pSVar1->fields)._items)->m_Items + lVar14 + -0x20);
      pUVar2 = (__this->fields).selectParent;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cac48 = pcVar6;
      }
      lVar7 = (*DAT_1826cac48)(pUVar2,uVar13);
      if (lVar7 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(lVar7);
      *(longlong *)(lVar5 + 0x10) = lVar7;
      if (lVar7 == 0) break;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(lVar7);
      if (((lVar7 == 0) ||
          (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0), lVar7 == 0)) ||
         (plVar8 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar8 == (longlong *)0x0)) break;
      local_38 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
      uStack_30 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
      (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_38);
      lVar7 = *(longlong *)(lVar5 + 0x10);
      if (lVar7 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,1);
      lVar7 = *(longlong *)(lVar5 + 0x10);
      if (lVar7 == 0) break;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(lVar7);
      if ((lVar7 == 0) || (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788), lVar7 == 0))
      break;
      plVar8 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      if ((*(longlong *)(lVar5 + 0x18) == 0) || (__this_00 == (LanguageTools_o *)0x0)) break;
      pSVar9 = LanguageTools__GetDialogLanguage
                         (__this_00,*(System_String_o **)(*(longlong *)(lVar5 + 0x18) + 0x28),
                          (MethodInfo *)0x0);
      uVar10 = System_String__Concat(STR___270aa70,pSVar9,STR___270a6b0,0);
      if (plVar8 == (longlong *)0x0) break;
      (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar10,*(undefined8 *)(*plVar8 + 0x5e8));
      if ((*(longlong *)(lVar5 + 0x10) == 0) ||
         (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (*(longlong *)(lVar5 + 0x10),
                             Method_UnityEngine_GameObject_GetComponent<Image>__), lVar7 == 0))
      break;
      UnityEngine_Behaviour__set_enabled(lVar7,0,0);
      if ((*(longlong *)(lVar5 + 0x10) == 0) ||
         (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (*(longlong *)(lVar5 + 0x10),
                             Method_UnityEngine_GameObject_GetComponent<IPointerHandler>__),
         lVar7 == 0)) break;
      *(undefined8 *)(lVar7 + 0x18) = 0;
      *(undefined8 *)(lVar7 + 0x20) = 0;
      *(undefined8 *)(lVar7 + 0x28) = 0;
      lVar11 = FUN_18011e230(System_Action_TypeInfo);
      puVar3 = Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__0__;
      *(undefined8 *)(lVar11 + 0x10) =
           *Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__0__;
      *(undefined8 **)(lVar11 + 0x28) = puVar3;
      *(longlong *)(lVar11 + 0x20) = lVar5;
      plVar12 = (longlong *)System_Delegate__Combine(0,lVar11,0);
      plVar8 = (longlong *)0x0;
      if (plVar12 != (longlong *)0x0) {
        if ((System_Action_c *)*plVar12 == System_Action_TypeInfo) {
          plVar8 = plVar12;
        }
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar7 + 0x20) = plVar8;
      uVar10 = *(undefined8 *)(lVar7 + 0x28);
      lVar11 = FUN_18011e230(System_Action_TypeInfo);
      puVar3 = Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__1__;
      *(undefined8 *)(lVar11 + 0x10) =
           *Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__1__;
      *(undefined8 **)(lVar11 + 0x28) = puVar3;
      *(longlong *)(lVar11 + 0x20) = lVar5;
      plVar12 = (longlong *)System_Delegate__Combine(uVar10,lVar11,0);
      plVar8 = (longlong *)0x0;
      if (plVar12 != (longlong *)0x0) {
        if ((System_Action_c *)*plVar12 == System_Action_TypeInfo) {
          plVar8 = plVar12;
        }
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar7 + 0x28) = plVar8;
      uVar10 = *(undefined8 *)(lVar7 + 0x18);
      lVar11 = FUN_18011e230(System_Action_TypeInfo);
      puVar3 = Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__2__;
      *(undefined8 *)(lVar11 + 0x10) =
           *Method_ChatPanel_<>c__DisplayClass24_0_<SetPlayerSelectFunction>b__2__;
      *(undefined8 **)(lVar11 + 0x28) = puVar3;
      *(longlong *)(lVar11 + 0x20) = lVar5;
      plVar12 = (longlong *)System_Delegate__Combine(uVar10,lVar11);
      plVar8 = (longlong *)0x0;
      if (plVar12 != (longlong *)0x0) {
        if ((System_Action_c *)*plVar12 == System_Action_TypeInfo) {
          plVar8 = plVar12;
        }
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar7 + 0x18) = plVar8;
      uVar13 = uVar13 + 1;
      lVar14 = lVar14 + 8;
      pDVar4 = (__this->fields).curmodel;
      if (pDVar4 == (DialogModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel$$ParseDialogEvent @ 181d3d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__ParseDialogEvent(ChatPanel_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_TaskManager_o *pFVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  System_String_o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerConf_o *__this_01;
  char cVar9;
  int32_t iVar10;
  System_Object_array *pParam;
  longlong lVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  DialogConf_o *conf;
  int32_t local_res10 [2];
  
  if (DAT_1826d5824 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5824 = '\x01';
  }
  if (model == (DialogEventModel_o *)0x0) {
LAB_181d3d76f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (model->fields).DialogEvent;
  switch(iVar2) {
  case 0:
    piVar1 = &(__this->fields).curdialogIndex;
    *piVar1 = *piVar1 + 1;
    iVar10 = (__this->fields).curdialogIndex;
    goto LAB_181d3d459;
  case 1:
    (__this->fields).isExit = true;
    pUVar3 = (__this->fields).selectParent;
    if (((pUVar3 == (UnityEngine_Transform_o *)0x0) ||
        (lVar11 = UnityEngine_Transform__GetParent(pUVar3,0), lVar11 == 0)) ||
       (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar11,0),
       lVar11 == 0)) goto LAB_181d3d76f;
    UnityEngine_GameObject__SetActive(lVar11,0,0);
    break;
  case 2:
    conf = (model->fields).conf;
    (__this->fields).curConf = conf;
    (__this->fields).curdialogIndex = 0;
    iVar10 = 0;
    goto LAB_181d3d460;
  case 3:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar7->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10[0] = (model->fields).playerattributes;
      pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(pIVar12,(((pParam->obj).klass)->_1).element_class), lVar11 == 0))
        {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pParam->m_Items[0] = pIVar12;
        pSVar6 = (model->fields).Args;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar11 = FUN_18011e180(pSVar6,(((pParam->obj).klass)->_1).element_class), lVar11 == 0))
        {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((uint)pParam->max_length < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pParam->m_Items[1] = (Il2CppObject *)pSVar6;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_181d3d76f;
  case 4:
    break;
  case 5:
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar7->fields).m_TaskManager, pFVar4 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_181d3d76f;
    FrameWork_TaskManager__AddTaskToList(pFVar4,(model->fields).Args,(MethodInfo *)0x0);
    break;
  case 6:
    pSVar6 = (model->fields).Args;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar7->fields).m_TaskManager, pFVar4 == (FrameWork_TaskManager_o *)0x0)) ||
       (pSVar5 = (pFVar4->fields).holdtasklist,
       pSVar5 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d3d76f;
    cVar9 = System_Collections_Generic_List<Node>__Contains
                      (pSVar5,pSVar6,Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar9 == '\0') {
      pIVar12 = (Il2CppObject *)System_String__Concat(STR___________id___2732ec0,pSVar6,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(pIVar12,(MethodInfo *)0x0);
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar7->fields).m_TaskManager, pFVar4 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_181d3d76f;
      FrameWork_TaskManager__AddCompleteTaskToList(pFVar4,pSVar6,1,false,(MethodInfo *)0x0);
    }
    break;
  case 7:
    pSVar6 = (model->fields).Args;
    uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar10 = System_Number__ParseInt32(pSVar6,7,uVar13);
    (__this->fields).curdialogIndex = iVar10;
LAB_181d3d459:
    conf = (__this->fields).curConf;
LAB_181d3d460:
    ChatPanel__StartDialog(__this,conf,iVar10,(MethodInfo *)0x0);
    break;
  default:
    if (((iVar2 == 0x16) && (pSVar6 = (model->fields).Args, pSVar6 != (System_String_o *)0x0)) &&
       ((pSVar6->fields).m_stringLength != 0)) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_01 = (pFVar8->fields).PlayerConf;
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar10 = System_Number__ParseInt32(pSVar6,7);
        if (__this_01 != (PlayerConf_o *)0x0) {
          PlayerConf__AddUnLabelList(__this_01,iVar10,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_181d3d76f;
    }
  }
  return;
}


// ==== ChatPanel$$.ctor @ 181d3d7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel___ctor(ChatPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d587d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587d = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).curdialoglist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ChatPanel$$<ShowPanel>b__20_0 @ 181d3d880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel__<ShowPanel>b__20_0(ChatPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826d582d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10cbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582d = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar2 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(lVar2,1);
    (__this->fields).isClick = true;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel.<>c__DisplayClass24_0$$<SetPlayerSelectFunction>b__0 @ 181d3d990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel_<>c__DisplayClass24_0__<SetPlayerSelectFunction>b__0
               (ChatPanel___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5885 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52084 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5885 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).t;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar3,1);
        pUVar2 = (__this->fields).t;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar2);
          if (lVar3 != 0) {
            lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
            if (lVar3 != 0) {
              plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
              if (plVar5 != (longlong *)0x0) {
                local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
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


// ==== ChatPanel.<>c__DisplayClass24_0$$<SetPlayerSelectFunction>b__1 @ 181d3db50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel_<>c__DisplayClass24_0__<SetPlayerSelectFunction>b__1
               (ChatPanel___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5862 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5208c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5862 = '\x01';
  }
  pUVar1 = (__this->fields).t;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (lVar2 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2,0);
      pUVar1 = (__this->fields).t;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          lVar2 = UnityEngine_Transform__Find(lVar2,STR_Text_2712788,0);
          if (lVar2 != 0) {
            plVar4 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar4 != (longlong *)0x0) {
              local_28 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
              uStack_20 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
              (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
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


// ==== ChatPanel.<>c__DisplayClass24_0$$<SetPlayerSelectFunction>b__2 @ 181d3dce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel_<>c__DisplayClass24_0__<SetPlayerSelectFunction>b__2
               (ChatPanel___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  ChatPanel_o *pCVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  System_Collections_Generic_List_DialogEventModel__o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  LanguageTools_o *__this_00;
  System_String_o *pSVar11;
  System_Collections_IEnumerator_o *pSVar12;
  undefined8 uVar13;
  DialogPlayerSelect_o *pDVar14;
  uint uVar15;
  
  if (DAT_1826d5871 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52094 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5871 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(pFVar2,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pCVar3 = (__this->fields).__4__this;
    if (pCVar3 != (ChatPanel_o *)0x0) {
      pUVar7 = (pCVar3->fields).chatPrefab2;
      pUVar4 = (pCVar3->fields).Content;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar7 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(pUVar7,pUVar4);
      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(pUVar7,1);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar7);
        if ((lVar9 != 0) &&
           (lVar9 = UnityEngine_Transform__Find(lVar9,STR_dhk_message_26ef4e0), lVar9 != 0)) {
          plVar10 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pDVar14 = (__this->fields).m;
          if (((pDVar14 != (DialogPlayerSelect_o *)0x0) && (__this_00 != (LanguageTools_o *)0x0)) &&
             (pSVar11 = LanguageTools__GetDialogLanguage
                                  (__this_00,(pDVar14->fields).Content,(MethodInfo *)0x0),
             plVar10 != (longlong *)0x0)) {
            (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar11,*(undefined8 *)(*plVar10 + 0x5e8));
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cbf40 = pcVar8;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar7);
            if (((lVar9 != 0) &&
                (lVar9 = UnityEngine_Transform__Find(lVar9,STR_dhk_message_26ef4e0,0), lVar9 != 0))
               && (plVar10 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar9,
                                        Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                       ), plVar10 != (longlong *)0x0)) {
              (**(code **)(*plVar10 + 0x270))(plVar10,*(undefined8 *)(*plVar10 + 0x278));
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar7);
              if (((lVar9 != 0) &&
                  (lVar9 = UnityEngine_Transform__Find(lVar9,STR_dhk_26ee580,0), lVar9 != 0)) &&
                 (plVar10 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,
                                       Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                      ), plVar10 != (longlong *)0x0)) {
                (**(code **)(*plVar10 + 0x270))(plVar10,*(undefined8 *)(*plVar10 + 0x278));
                pCVar3 = (__this->fields).__4__this;
                if (pCVar3 != (ChatPanel_o *)0x0) {
                  pSVar12 = ChatPanel__DelaySet(pCVar3,pUVar7,(MethodInfo *)0x0);
                  UnityEngine_MonoBehaviour__StartCoroutine(pCVar3,pSVar12);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar2 = (pFVar1->fields).m_AudioManager,
                     pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
                    FrameWork_AudioManager__PlaySound
                              (pFVar2,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
                    pCVar3 = (__this->fields).__4__this;
                    if ((pCVar3 != (ChatPanel_o *)0x0) &&
                       (pSVar5 = (pCVar3->fields).curdialoglist,
                       pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                      System_Collections_Generic_List<lossItemInfo>__Add
                                (pSVar5,pUVar7,
                                 Method_System_Collections_Generic_List<GameObject>_Add__);
                      pCVar3 = (__this->fields).__4__this;
                      if ((pCVar3 != (ChatPanel_o *)0x0) &&
                         (pUVar4 = (pCVar3->fields).dibuTransform,
                         pUVar4 != (UnityEngine_Transform_o *)0x0)) {
                        if (DAT_1826cb600 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()"
                                                        );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cb600 = pcVar8;
                        }
                        (*DAT_1826cb600)(pUVar4);
                        uVar15 = 0;
                        pDVar14 = (__this->fields).m;
                        if (pDVar14 != (DialogPlayerSelect_o *)0x0) {
                          lVar9 = 0x20;
                          while (pSVar6 = (pDVar14->fields).DialogEventModels,
                                pSVar6 != (System_Collections_Generic_List_DialogEventModel__o *)0x0
                                ) {
                            if ((pSVar6->fields)._size <= (int)uVar15) {
                              return;
                            }
                            pCVar3 = (__this->fields).__4__this;
                            if ((pDVar14 == (DialogPlayerSelect_o *)0x0) ||
                               (pSVar6 = (pDVar14->fields).DialogEventModels,
                               pSVar6 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)
                               ) break;
                            if ((uint)(pSVar6->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            if (pCVar3 == (ChatPanel_o *)0x0) break;
                            ChatPanel__ParseDialogEvent
                                      (pCVar3,*(DialogEventModel_o **)
                                               ((longlong)((pSVar6->fields)._items)->m_Items +
                                               lVar9 + -0x20),(MethodInfo *)0x0);
                            uVar15 = uVar15 + 1;
                            lVar9 = lVar9 + 8;
                            pDVar14 = (__this->fields).m;
                            if (pDVar14 == (DialogPlayerSelect_o *)0x0) break;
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


// ==== ChatPanel.<DelaySet>d__21$$MoveNext @ 181d3e1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChatPanel_<DelaySet>d__21__MoveNext(ChatPanel__DelaySet_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  ChatPanel_o *pCVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  float extraout_var;
  longlong lVar6;
  float extraout_var_00;
  float extraout_var_01;
  float extraout_var_02;
  code *pcVar7;
  longlong lVar8;
  float extraout_var_03;
  undefined8 uVar9;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5816 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5816 = '\x01';
  }
  pCVar2 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
LAB_181d3e468:
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pUVar5 = (__this->fields).dialogprefab;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar5,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      pUVar5 = (__this->fields).dialogprefab;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar5);
        if (((lVar8 != 0) &&
            (lVar8 = UnityEngine_Transform__Find(lVar8,STR_dhk_26ee580,0), lVar8 != 0)) &&
           (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<RectTransform>__),
           lVar8 != 0)) {
          UnityEngine_RectTransform__get_sizeDelta(lVar8,0);
          local_res8 = CONCAT44(extraout_var_03 + DAT_1823665fc,DAT_182366818);
          if (lVar6 != 0) {
            UnityEngine_RectTransform__set_sizeDelta(lVar6,local_res8,0);
            (__this->fields).__1__state = 2;
            goto LAB_181d3e468;
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pCVar2 != (ChatPanel_o *)0x0) &&
        (pUVar3 = (pCVar2->fields).rect, pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0)) &&
       (pUVar4 = (pUVar3->fields).m_Content, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
      UnityEngine_RectTransform__get_sizeDelta(pUVar4,0);
      pUVar3 = (pCVar2->fields).rect;
      if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
         (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
         lVar6 != 0)) {
        UnityEngine_RectTransform__get_sizeDelta(lVar6,0);
        if (extraout_var < extraout_var_00) {
          return false;
        }
        pUVar3 = (pCVar2->fields).rect;
        if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (pUVar4 = (pUVar3->fields).m_Content, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
          UnityEngine_RectTransform__get_sizeDelta(pUVar4,0);
          pUVar3 = (pCVar2->fields).rect;
          if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
             (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__),
             lVar6 != 0)) {
            UnityEngine_RectTransform__get_sizeDelta(lVar6,0);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res8 = (ulonglong)(uint)(extraout_var_01 - extraout_var_02) << 0x20;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar4,local_res8,0);
            return false;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatPanel.<DelaySet>d__21$$System.Collections.IEnumerator.Reset @ 181d3e4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatPanel_<DelaySet>d__21__System_Collections_IEnumerator_Reset
               (ChatPanel__DelaySet_d__21_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d5825 == '\0') {
    FUN_18011c880(0x9eb9);
    DAT_1826d5825 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_ChatPanel_<DelaySet>d__21_System_Collections_IEnumerator_Reset__);
}


