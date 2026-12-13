// ==== DialogPanel_C$$OnWillShowPanel @ 180dd47f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__OnWillShowPanel(DialogPanel_C_o *__this,MethodInfo *method)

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
  if (DAT_1826c71fd == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c71fd = '\x01';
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


// ==== DialogPanel_C$$HidePanel @ 180dd4ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__HidePanel(DialogPanel_C_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  PlayerTopUI_o *pPVar2;
  char cVar3;
  
  if (DAT_1826c7208 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a60 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7208 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_180dd4bbe:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Back_26daeb0,(MethodInfo *)0x0);
  DialogPanel_C__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  pPVar2 = (__this->fields).topui;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pPVar2,0,0);
  if (cVar3 != '\0') {
    pPVar2 = (__this->fields).topui;
    if (pPVar2 == (PlayerTopUI_o *)0x0) goto LAB_180dd4bbe;
    PlayerTopUI__ReShow(pPVar2,(MethodInfo *)0x0);
  }
  return;
}


// ==== DialogPanel_C$$ShowPanel @ 180dd4bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__ShowPanel(DialogPanel_C_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  DialogConf_o *pDVar5;
  NPCConf_o *pNVar6;
  PlayerTopUI_o *pPVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerMoveController_o *pPVar9;
  DG_Tweening_Tween_o *pDVar10;
  UnityEngine_GameObject_o *pUVar11;
  ResTools_o *__this_02;
  bool bVar12;
  intptr_t *piVar13;
  char cVar14;
  int32_t iVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  NPCConf_o *pNVar19;
  code *pcVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  System_String_o *name;
  System_Action_Sprite__o *action;
  Il2CppObject *pIVar24;
  PlayerTopUI_o *pPVar25;
  DialogConf_o *conf;
  ulonglong local_res20;
  ulonglong local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c720d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c720d = '\x01';
  }
  pSVar16 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,pSVar16,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar4->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20 = local_res20 & 0xffffffffffffff00;
    pIVar17 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res20);
    if (pSVar16 != (System_Object_array *)0x0) {
      if (pIVar17 != (Il2CppObject *)0x0) {
        lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class);
        if (lVar18 == 0) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
      }
      if ((int)pSVar16->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar16->m_Items[0] = pIVar17;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1392,pSVar16,(MethodInfo *)0x0);
        (__this->fields).isShowTriggerUI = false;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar4->fields).m_AudioManager,
           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound
                    (__this_01,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
          if (objs != (System_Object_array *)0x0) {
            uVar2 = (uint)objs->max_length;
            if (uVar2 == 0) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pDVar5 = (DialogConf_o *)objs->m_Items[0];
            if (pDVar5 == (DialogConf_o *)0x0) {
              conf = (DialogConf_o *)0x0;
            }
            else {
              bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
              if (((((Il2CppClass *)pDVar5->klass)->_2).typeHierarchyDepth < bVar1) ||
                 ((((Il2CppClass *)pDVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)DialogConf_TypeInfo)) {
                bVar12 = false;
              }
              else {
                bVar12 = true;
              }
              conf = (DialogConf_o *)0x0;
              if (bVar12) {
                conf = pDVar5;
              }
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (((iVar3 = (pFVar4->fields).CurLanguage, iVar3 != 2 && (iVar3 != 1)) ||
                (conf != (DialogConf_o *)0x0)))) {
              if (uVar2 < 2) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pNVar6 = (NPCConf_o *)objs->m_Items[1];
              if (pNVar6 == (NPCConf_o *)0x0) {
                pNVar19 = (NPCConf_o *)0x0;
              }
              else {
                bVar1 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
                if (((pNVar6->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((pNVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)NPCConf_TypeInfo)) {
                  bVar12 = false;
                }
                else {
                  bVar12 = true;
                }
                pNVar19 = (NPCConf_o *)0x0;
                if (bVar12) {
                  pNVar19 = pNVar6;
                }
              }
              (__this->fields)._npcConf = pNVar19;
              if ((uint)objs->max_length < 3) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pPVar7 = (PlayerTopUI_o *)objs->m_Items[2];
              if (pPVar7 == (PlayerTopUI_o *)0x0) {
                (__this->fields).topui = (PlayerTopUI_o *)0x0;
              }
              else {
                bVar1 = (PlayerTopUI_TypeInfo->_2).typeHierarchyDepth;
                if (((pPVar7->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((pPVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)PlayerTopUI_TypeInfo)) {
                  bVar12 = false;
                }
                else {
                  bVar12 = true;
                }
                pPVar25 = (PlayerTopUI_o *)0x0;
                if (bVar12) {
                  pPVar25 = pPVar7;
                }
                (__this->fields).topui = pPVar25;
                if (pPVar25 != (PlayerTopUI_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar20 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cda70 = pcVar20;
                  }
                  lVar18 = (*DAT_1826cda70)(pPVar25);
                  if (lVar18 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar18,0);
                    if (conf != (DialogConf_o *)0x0) {
                      iVar15 = 0;
                      if (((conf->fields).dialogUIType & 0xfffffffdU) == 0) {
                        iVar15 = (conf->fields).RelationshipsID;
                      }
                      (__this->fields).RelationshipsID = iVar15;
                      uVar2 = (uint)objs->max_length;
                      if (3 < (int)uVar2) {
                        if (uVar2 < 4) {
                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        pIVar17 = objs->m_Items[3];
                        pIVar24 = (Il2CppObject *)0x0;
                        if ((pIVar17 != (Il2CppObject *)0x0) &&
                           (pIVar17->klass == (Il2CppClass *)UnityEngine_GameObject_TypeInfo)) {
                          pIVar24 = pIVar17;
                        }
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar14 = UnityEngine_Object__op_Inequality(pIVar24,0);
                        if (cVar14 != '\0') {
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                              (pFVar8 = (pFVar4->fields).m_PlayerManager,
                              pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                             (pPVar9 = (pFVar8->fields).PlayerMove,
                             pPVar9 == (PlayerMoveController_o *)0x0)) goto LAB_180dd549f;
                          pDVar10 = (pPVar9->fields).tween;
                          if ((pDVar10 != (DG_Tweening_Tween_o *)0x0) &&
                             ((pDVar10->fields)._active_k__BackingField != false)) {
                            DG_Tweening_TweenExtensions__Kill(pDVar10,0,0);
                          }
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                              (pFVar8 = (pFVar4->fields).m_PlayerManager,
                              pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                             (pUVar11 = (pFVar8->fields).PlayerPrefab,
                             pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180dd549f;
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cbf40 = pcVar20;
                          }
                          lVar18 = (*DAT_1826cbf40)(pUVar11);
                          if (pIVar24 == (Il2CppObject *)0x0) goto LAB_180dd549f;
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cbf40 = pcVar20;
                          }
                          lVar21 = (*DAT_1826cbf40)(pIVar24);
                          if (lVar21 == 0) goto LAB_180dd549f;
                          local_88 = 0;
                          local_80 = 0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cade8 = pcVar20;
                          }
                          (*DAT_1826cade8)(lVar21,&local_88);
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                              (pFVar8 = (pFVar4->fields).m_PlayerManager,
                              pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                             (pUVar11 = (pFVar8->fields).PlayerPrefab,
                             pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180dd549f;
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cbf40 = pcVar20;
                          }
                          lVar21 = (*DAT_1826cbf40)(pUVar11);
                          if (lVar21 == 0) goto LAB_180dd549f;
                          local_78 = 0;
                          local_70 = 0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cade8 = pcVar20;
                          }
                          (*DAT_1826cade8)(lVar21,&local_78);
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cbf40 = pcVar20;
                          }
                          lVar21 = (*DAT_1826cbf40)(pIVar24);
                          if (lVar21 == 0) goto LAB_180dd549f;
                          local_68 = 0;
                          local_60 = 0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cade8 = pcVar20;
                          }
                          (*DAT_1826cade8)(lVar21,&local_68);
                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          puVar22 = (undefined8 *)UnityEngine_Vector3__get_up(&local_48,0);
                          if (lVar18 == 0) goto LAB_180dd549f;
                          local_58 = *puVar22;
                          local_50 = *(undefined4 *)(puVar22 + 1);
                          local_88 = CONCAT44(local_78._4_4_,(int)local_88);
                          local_80 = local_60;
                          if (DAT_1826caf10 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826caf10 = pcVar20;
                          }
                          (*DAT_1826caf10)(lVar18,&local_88);
                        }
                      }
                      (__this->fields).isAllowQuit = (conf->fields).isAllowQuit;
                      lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                         (__this,
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         );
                      pPVar7 = (__this->fields).topui;
                      if (pPVar7 != (PlayerTopUI_o *)0x0) {
                        lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                           (pPVar7,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           );
                        if (lVar21 != 0) {
                          local_res20 = 0;
                          if (DAT_1826cec70 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar20 == (code *)0x0) {
                              uVar23 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cec70 = pcVar20;
                          }
                          (*DAT_1826cec70)(lVar21,&local_res20);
                          if (lVar18 != 0) {
                            local_88 = local_res20;
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar20 == (code *)0x0) {
                                uVar23 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar23,0);
                              }
                              DAT_1826ced28 = pcVar20;
                            }
                            (*DAT_1826ced28)(lVar18,&local_88);
                            (__this->fields).curConf = conf;
                            DialogPanel_C__SetPlayerSelectFunction(__this,conf,0,(MethodInfo *)0x0);
                            DialogPanel_C__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
                            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                              __this_02 = (pFVar4->fields).m_ResTools;
                              pPVar7 = (__this->fields).topui;
                              if (pPVar7 != (PlayerTopUI_o *)0x0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826cdc30 = pcVar20;
                                }
                                lVar18 = (*DAT_1826cdc30)(pPVar7);
                                if (lVar18 != 0) {
                                  lVar18 = UnityEngine_Transform__Find(lVar18,STR_Image_2704190,0);
                                  if (lVar18 != 0) {
                                    lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar18,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                    if ((lVar18 != 0) && (*(longlong *)(lVar18 + 200) != 0)) {
                                      uVar23 = UnityEngine_Object__get_name
                                                         (*(longlong *)(lVar18 + 200),0);
                                      name = (System_String_o *)
                                             System_String__Concat(uVar23,STR_B_26f4c50,0);
                                      action = (System_Action_Sprite__o *)
                                               FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                      piVar13 = Method_DialogPanel_C_<ShowPanel>b__12_0__;
                                      (action->fields).super.super.method_ptr =
                                           *Method_DialogPanel_C_<ShowPanel>b__12_0__;
                                      (action->fields).super.super.method = (intptr_t)piVar13;
                                      (action->fields).super.super.m_target = (Il2CppObject *)__this
                                      ;
                                      if (__this_02 != (ResTools_o *)0x0) {
                                        ResTools__LoadSprite
                                                  (__this_02,name,action,(MethodInfo *)0x0);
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
LAB_180dd549f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_C$$SetPlayerSelectFunction @ 180dd55d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__SetPlayerSelectFunction
               (DialogPanel_C_o *__this,DialogConf_o *conf,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_DialogModel__o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  System_Collections_Generic_List_DialogPlayerSelect__o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FriendInfo_o *pFVar9;
  FrameWork_DataManager_o *__this_00;
  BuffSystem_o *pBVar10;
  PlayerConf_o *pPVar11;
  FrameWork_TaskManager_o *pFVar12;
  System_Collections_Generic_List_string__o *pSVar13;
  undefined8 *puVar14;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  bool bVar19;
  char cVar20;
  int iVar21;
  int32_t iVar22;
  int iVar23;
  int32_t iVar24;
  int iVar25;
  int iVar26;
  LanguageTools_o *pLVar27;
  System_String_o *pSVar28;
  longlong lVar29;
  code *pcVar30;
  undefined8 uVar31;
  longlong lVar32;
  longlong *plVar33;
  System_Object_array *pSVar34;
  longlong lVar35;
  WorkStartConfig_o *pWVar36;
  System_String_o *pSVar37;
  System_String_o *pSVar38;
  longlong *plVar39;
  undefined8 uVar40;
  Il2CppObject *pIVar41;
  NPCFriendShip_o *pNVar42;
  PlayerDeBuffInfo_o *pPVar43;
  uint16_t *puVar44;
  uint uVar45;
  DialogModel_o *pDVar46;
  uint16_t *puVar47;
  System_String_o *pSVar48;
  System_String_o *pSVar49;
  longlong lVar50;
  float fVar51;
  int local_res10;
  int local_84;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  DialogModel_o *local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c7224 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7224 = '\x01';
  }
  if (conf == (DialogConf_o *)0x0) {
LAB_180dd7f9d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (conf->fields).DialogModels;
  if (pSVar1 == (System_Collections_Generic_List_DialogModel__o *)0x0) goto LAB_180dd7f9d;
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_180dd8625:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pDVar46 = ((pSVar1->fields)._items)->m_Items[index];
  pUVar2 = (__this->fields).MainTxt;
  local_68 = pDVar46;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
  if (pDVar46 == (DialogModel_o *)0x0) goto LAB_180dd7f9d;
  if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180dd7f9d;
  pSVar28 = LanguageTools__GetDialogLanguage(pLVar27,(pDVar46->fields).NPCContent,(MethodInfo *)0x0)
  ;
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180dd7f9d;
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
            (pUVar2,pSVar28,(pUVar2->klass->vtable)._75_set_text.method);
  pSVar3 = (pDVar46->fields).DialogPlayerSelects;
  if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) goto LAB_180dd7f9d;
  if ((pSVar3->fields)._size < 1) {
    return;
  }
  iVar23 = 0;
  local_res10 = 0;
  uVar45 = 0;
  lVar50 = 0;
LAB_180dd570c:
  iVar25 = 0;
  pSVar3 = (pDVar46->fields).DialogPlayerSelects;
  local_70 = lVar50;
  if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) {
LAB_180dd7fa3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar3->fields)._size <= (int)uVar45) {
    return;
  }
  lVar29 = FUN_18011e230(DialogPanel_C_<>c__DisplayClass13_0_TypeInfo);
  local_78 = lVar29;
  if (lVar29 == 0) goto LAB_180dd7f9d;
  *(DialogPanel_C_o **)(lVar29 + 0x20) = __this;
  pSVar3 = (pDVar46->fields).DialogPlayerSelects;
  if (pSVar3 == (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0) goto LAB_180dd7f9d;
  if ((uint)(pSVar3->fields)._size <= uVar45) goto LAB_180dd8625;
  *(DialogPlayerSelect_o **)(lVar29 + 0x10) = ((pSVar3->fields)._items)->m_Items[lVar50];
  pUVar4 = (__this->fields).Options;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_180dd7f9d;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar30 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar30 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cac48 = pcVar30;
  }
  lVar50 = (*DAT_1826cac48)(pUVar4,iVar23);
  if (lVar50 == 0) goto LAB_180dd7f9d;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar30 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar30 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cda70 = pcVar30;
  }
  lVar50 = (*DAT_1826cda70)(lVar50);
  local_80 = lVar50;
  if (lVar50 == 0) goto LAB_180dd7f9d;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar30 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826ccce0 = pcVar30;
  }
  (*DAT_1826ccce0)(lVar50,0);
  uVar31 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar50,Method_UnityEngine_GameObject_GetComponent<Button>__);
  *(undefined8 *)(lVar29 + 0x18) = uVar31;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar30 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cbf40 = pcVar30;
  }
  lVar32 = (*DAT_1826cbf40)(lVar50);
  if (lVar32 == 0) goto LAB_180dd7f9d;
  lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
  if (lVar32 == 0) goto LAB_180dd7f9d;
  plVar33 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar32);
  if (*(longlong *)(lVar29 + 0x10) == 0) goto LAB_180dd7f9d;
  pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
  uVar31 = System_String__Concat(STR___270aa70,pSVar28,STR___270a6b0,0);
  if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
  (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
  if (*(longlong *)(lVar29 + 0x18) == 0) goto LAB_180dd7f9d;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (*(longlong *)(lVar29 + 0x18),
                       Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
  (**(code **)(*plVar33 + 0x2c0))(plVar33,1,*(undefined8 *)(*plVar33 + 0x2c8));
  lVar32 = UnityEngine_GameObject__get_transform(lVar50,0);
  if (lVar32 == 0) goto LAB_180dd7f9d;
  lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
  if (lVar32 == 0) goto LAB_180dd7f9d;
  plVar33 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
  local_58 = CONCAT44(_UNK_182367634,_DAT_182367630);
  uStack_50 = CONCAT44(_UNK_18236763c,_UNK_182367638);
  (**(code **)(*plVar33 + 0x2a0))(plVar33,&local_58,*(undefined8 *)(*plVar33 + 0x2a8));
  lVar32 = *(longlong *)(lVar29 + 0x10);
  if (lVar32 == 0) goto LAB_180dd7f9d;
  iVar21 = *(int *)(lVar32 + 0x10);
  if (iVar21 == 1) {
    uVar31 = *(undefined8 *)(lVar32 + 0x18);
    uVar40 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar26 = System_Number__ParseInt32(uVar31,7,uVar40);
    iVar21 = (__this->fields).RelationshipsID;
    if ((iVar21 != 0) && (iVar26 != 0)) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
      pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
      if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180dd7f9d;
      pNVar42 = PlayerDataSystem__GetNPCShipInfo(pPVar7,iVar21,(MethodInfo *)0x0);
      iVar22 = iVar25;
      if (pNVar42 != (NPCFriendShip_o *)0x0) {
        iVar22 = (pNVar42->fields).friendship;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
      pBVar10 = (pFVar6->fields).PlayerBuffSystem;
      if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180dd7f9d;
      pPVar43 = BuffSystem__isHoldDebuff(pBVar10,0xc,(MethodInfo *)0x0);
      if (pPVar43 != (PlayerDeBuffInfo_o *)0x0) {
        iVar21 = (pPVar43->fields).parameter + iVar22;
        iVar22 = iVar25;
        if (-1 < iVar21) {
          iVar22 = iVar21;
        }
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
      pBVar10 = (pFVar6->fields).PlayerBuffSystem;
      if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180dd7f9d;
      pPVar43 = BuffSystem__isHoldDebuff(pBVar10,0xd,(MethodInfo *)0x0);
      if (pPVar43 != (PlayerDeBuffInfo_o *)0x0) {
        iVar21 = (pPVar43->fields).parameter + iVar22;
        iVar22 = iVar25;
        if (-1 < iVar21) {
          iVar22 = iVar21;
        }
      }
      if (iVar22 < iVar26) {
        if (*(longlong *)(lVar29 + 0x18) != 0) {
          plVar33 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (*(longlong *)(lVar29 + 0x18),
                               Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar33 != (longlong *)0x0) {
            (**(code **)(*plVar33 + 0x2c0))(plVar33,0);
            lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
            if (lVar50 != 0) {
              lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
              if (lVar50 != 0) {
                plVar33 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar50,Method_UnityEngine_Component_GetComponent<Text>__);
                plVar39 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                if (plVar39 != (longlong *)0x0) {
                  if ((STR___270aa70 != 0) && (lVar50 = FUN_18011e180(), lVar50 == 0)) {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  if ((int)plVar39[3] == 0) {
                    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  plVar39[4] = STR___270aa70;
                  if (*(longlong *)(lVar29 + 0x10) != 0) {
                    pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                       lVar50 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    if (*(uint *)(plVar39 + 3) < 2) {
                      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    plVar39[5] = (longlong)pSVar28;
                    if ((STR____26dc058 != 0) &&
                       (lVar50 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar39 + 0x40)),
                       lVar50 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    if (*(uint *)(plVar39 + 3) < 3) {
                      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    plVar39[6] = STR____26dc058;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar34 != (System_Object_array *)0x0) {
                      if ((STR______26dc818 != (Il2CppObject *)0x0) &&
                         (lVar50 = FUN_18011e180(STR______26dc818,
                                                 (((pSVar34->obj).klass)->_1).element_class),
                         lVar50 == 0)) {
                        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      if ((int)pSVar34->max_length == 0) {
                        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      pSVar34->m_Items[0] = STR______26dc818;
                      if (pLVar27 != (LanguageTools_o *)0x0) {
                        pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                        if ((pSVar28 != (System_String_o *)0x0) &&
                           (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 4) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[7] = (longlong)pSVar28;
                        if ((STR___26dba48 != 0) &&
                           (lVar50 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 5) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[8] = STR___26dba48;
                        if (*(longlong *)(lVar29 + 0x10) != 0) {
                          lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x18);
                          if ((lVar50 != 0) &&
                             (lVar32 = FUN_18011e180(lVar50,*(undefined8 *)(*plVar39 + 0x40)),
                             lVar32 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if (*(uint *)(plVar39 + 3) < 6) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          plVar39[9] = lVar50;
                          if ((STR___27058c8 != 0) &&
                             (lVar50 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar39 + 0x40))
                             , lVar50 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if (*(uint *)(plVar39 + 3) < 7) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          plVar39[10] = STR___27058c8;
                          uVar31 = System_String__Concat(plVar39,0);
                          if (plVar33 != (longlong *)0x0) {
                            (**(code **)(*plVar33 + 0x5e0))
                                      (plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
                            lVar50 = local_80;
                            lVar32 = UnityEngine_GameObject__get_transform(local_80,0);
                            if (lVar32 != 0) {
                              lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
                              if (lVar32 != 0) {
                                plVar33 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar32,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if (plVar33 != (longlong *)0x0) {
                                  local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                                  uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                                  (**(code **)(*plVar33 + 0x2a0))(plVar33);
                                  if (*(longlong *)(lVar29 + 0x10) != 0) {
                                    cVar20 = *(char *)(*(longlong *)(lVar29 + 0x10) + 0x20);
joined_r0x000180dd7f77:
                                    if (cVar20 == '\0') goto LAB_180dd6b0c;
                                    goto LAB_180dd6a85;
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
        goto LAB_180dd7f9d;
      }
    }
  }
  else if (iVar21 == 2) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
    pFVar12 = (pFVar5->fields).m_TaskManager;
    if (pFVar12 == (FrameWork_TaskManager_o *)0x0) goto LAB_180dd7f9d;
    pSVar13 = (pFVar12->fields).holdtasklist;
    if (pSVar13 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180dd7f9d;
    cVar20 = System_Collections_Generic_List<Node>__Contains
                       (pSVar13,*(undefined8 *)(lVar32 + 0x18),
                        Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar20 == '\0') {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        pFVar12 = (pFVar5->fields).m_TaskManager;
        if (pFVar12 != (FrameWork_TaskManager_o *)0x0) {
          pSVar13 = (pFVar12->fields).signaltasklist;
          if ((*(longlong *)(lVar29 + 0x10) != 0) &&
             (pSVar13 != (System_Collections_Generic_List_string__o *)0x0)) {
            cVar20 = System_Collections_Generic_List<Node>__Contains
                               (pSVar13,*(undefined8 *)(*(longlong *)(lVar29 + 0x10) + 0x18),
                                Method_System_Collections_Generic_List<string>_Contains__);
            if (cVar20 != '\0') goto LAB_180dd6a85;
            if (*(longlong *)(lVar29 + 0x18) != 0) {
              plVar33 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (*(longlong *)(lVar29 + 0x18),
                                   Method_UnityEngine_Component_GetComponent<Image>__);
              if (plVar33 != (longlong *)0x0) {
                (**(code **)(*plVar33 + 0x2c0))(plVar33,0);
                lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
                if (lVar50 != 0) {
                  lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
                  if (lVar50 != 0) {
                    plVar33 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar50,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar39 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                    if (plVar39 != (longlong *)0x0) {
                      if ((STR___270aa70 != 0) && (lVar50 = FUN_18011e180(), lVar50 == 0)) {
                        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      if ((int)plVar39[3] == 0) {
                        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      plVar39[4] = STR___270aa70;
                      if (*(longlong *)(lVar29 + 0x10) != 0) {
                        pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
                        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
                        if ((pSVar28 != (System_String_o *)0x0) &&
                           (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 2) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[5] = (longlong)pSVar28;
                        if ((STR____26dc058 != 0) &&
                           (lVar50 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 3) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[6] = STR____26dc058;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar34 != (System_Object_array *)0x0) {
                          if ((STR_______id_26dcb58 != (Il2CppObject *)0x0) &&
                             (lVar50 = FUN_18011e180(STR_______id_26dcb58,
                                                     (((pSVar34->obj).klass)->_1).element_class),
                             lVar50 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if ((int)pSVar34->max_length == 0) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          pSVar34->m_Items[0] = STR_______id_26dcb58;
                          if (pLVar27 != (LanguageTools_o *)0x0) {
                            pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                            if ((pSVar28 != (System_String_o *)0x0) &&
                               (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                               lVar50 == 0)) {
                              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            if (*(uint *)(plVar39 + 3) < 4) {
                              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            plVar39[7] = (longlong)pSVar28;
                            if (*(longlong *)(lVar29 + 0x10) != 0) {
                              lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x18);
                              if ((lVar50 != 0) &&
                                 (lVar32 = FUN_18011e180(lVar50,*(undefined8 *)(*plVar39 + 0x40)),
                                 lVar32 == 0)) {
                                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              if (*(uint *)(plVar39 + 3) < 5) {
                                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              plVar39[8] = lVar50;
                              if ((STR___27058c8 != 0) &&
                                 (lVar50 = FUN_18011e180(STR___27058c8,
                                                         *(undefined8 *)(*plVar39 + 0x40)),
                                 lVar50 == 0)) {
                                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              if (*(uint *)(plVar39 + 3) < 6) {
                                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              plVar39[9] = STR___27058c8;
                              uVar31 = System_String__Concat(plVar39,0);
                              if (plVar33 != (longlong *)0x0) {
                                (**(code **)(*plVar33 + 0x5e0))
                                          (plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
                                lVar50 = local_80;
                                lVar32 = UnityEngine_GameObject__get_transform(local_80,0);
                                if (lVar32 != 0) {
                                  lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
                                  if (lVar32 != 0) {
                                    plVar33 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar32,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    if (plVar33 != (longlong *)0x0) {
                                      local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                                      uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                                      (**(code **)(*plVar33 + 0x2a0))(plVar33);
                                      if (*(longlong *)(lVar29 + 0x10) != 0) {
                                        cVar20 = *(char *)(*(longlong *)(lVar29 + 0x10) + 0x20);
                                        goto joined_r0x000180dd7f77;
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
      goto LAB_180dd7f9d;
    }
  }
  else {
    if (iVar21 == 3) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        pFVar12 = (pFVar5->fields).m_TaskManager;
        if (pFVar12 != (FrameWork_TaskManager_o *)0x0) {
          pSVar13 = (pFVar12->fields).completetasklist;
          if (pSVar13 != (System_Collections_Generic_List_string__o *)0x0) {
            cVar20 = System_Collections_Generic_List<Node>__Contains
                               (pSVar13,*(undefined8 *)(lVar32 + 0x18),
                                Method_System_Collections_Generic_List<string>_Contains__);
            if (cVar20 != '\0') goto LAB_180dd6a85;
            if (*(longlong *)(lVar29 + 0x18) != 0) {
              plVar33 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (*(longlong *)(lVar29 + 0x18),
                                   Method_UnityEngine_Component_GetComponent<Image>__);
              if (plVar33 != (longlong *)0x0) {
                (**(code **)(*plVar33 + 0x2c0))(plVar33,0);
                lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
                if (lVar50 != 0) {
                  lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
                  if (lVar50 != 0) {
                    plVar33 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar50,Method_UnityEngine_Component_GetComponent<Text>__);
                    plVar39 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                    if (plVar39 != (longlong *)0x0) {
                      if ((STR___270aa70 != 0) && (lVar50 = FUN_18011e180(), lVar50 == 0)) {
                        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      if ((int)plVar39[3] == 0) {
                        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      plVar39[4] = STR___270aa70;
                      if (*(longlong *)(lVar29 + 0x10) != 0) {
                        pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
                        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
                        if ((pSVar28 != (System_String_o *)0x0) &&
                           (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 2) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[5] = (longlong)pSVar28;
                        if ((STR____26dc058 != 0) &&
                           (lVar50 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 3) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[6] = STR____26dc058;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar34 != (System_Object_array *)0x0) {
                          if ((STR_______id_2702f90 != (Il2CppObject *)0x0) &&
                             (lVar50 = FUN_18011e180(STR_______id_2702f90,
                                                     (((pSVar34->obj).klass)->_1).element_class),
                             lVar50 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if ((int)pSVar34->max_length == 0) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          pSVar34->m_Items[0] = STR_______id_2702f90;
                          if (pLVar27 != (LanguageTools_o *)0x0) {
                            pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                            if ((pSVar28 != (System_String_o *)0x0) &&
                               (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                               lVar50 == 0)) {
                              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            if (*(uint *)(plVar39 + 3) < 4) {
                              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            plVar39[7] = (longlong)pSVar28;
                            if ((STR___26dba48 != 0) &&
                               (lVar50 = FUN_18011e180(STR___26dba48,
                                                       *(undefined8 *)(*plVar39 + 0x40)),
                               lVar50 == 0)) {
                              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            if (*(uint *)(plVar39 + 3) < 5) {
                              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar31,0);
                            }
                            plVar39[8] = STR___26dba48;
                            if (*(longlong *)(lVar29 + 0x10) != 0) {
                              lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x18);
                              if ((lVar50 != 0) &&
                                 (lVar32 = FUN_18011e180(lVar50,*(undefined8 *)(*plVar39 + 0x40)),
                                 lVar32 == 0)) {
                                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              if (*(uint *)(plVar39 + 3) < 6) {
                                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              plVar39[9] = lVar50;
                              if ((STR___27058c8 != 0) &&
                                 (lVar50 = FUN_18011e180(STR___27058c8,
                                                         *(undefined8 *)(*plVar39 + 0x40)),
                                 lVar50 == 0)) {
                                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
                              if (*(uint *)(plVar39 + 3) < 7) {
                                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar31,0);
                              }
LAB_180dd7622:
                              plVar39[10] = STR___27058c8;
                              uVar31 = System_String__Concat(plVar39,0);
                              if (plVar33 != (longlong *)0x0) {
                                (**(code **)(*plVar33 + 0x5e0))
                                          (plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
                                lVar50 = local_80;
LAB_180dd7654:
                                lVar32 = UnityEngine_GameObject__get_transform(lVar50,0);
                                if (lVar32 != 0) {
                                  lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
                                  if (lVar32 != 0) {
                                    plVar33 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar32,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    if (plVar33 != (longlong *)0x0) {
                                      local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                                      uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                                      (**(code **)(*plVar33 + 0x2a0))(plVar33);
                                      lVar32 = *(longlong *)(lVar29 + 0x10);
                                      if (lVar32 != 0) {
LAB_180dd76cc:
                                        if (*(char *)(lVar32 + 0x20) != '\0') goto LAB_180dd6a85;
                                        goto LAB_180dd6b0c;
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
      goto LAB_180dd7f9d;
    }
    if (iVar21 == 4) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      pSVar28 = string_TypeInfo->static_fields->Empty;
      uVar31 = *(undefined8 *)(lVar32 + 0x18);
      uVar40 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar23 = System_Number__ParseInt32(uVar31,7,uVar40);
      pSVar18 = STR____27064b0;
      pSVar17 = STR____2706408;
      pSVar16 = STR____27063f0;
      pSVar15 = STR____2704640;
      pSVar48 = STR___26dc930;
      pSVar38 = STR______26dc288;
      pSVar37 = STR___26db078;
      local_84 = iVar23;
      if (*(longlong *)(lVar29 + 0x10) == 0) goto LAB_180dd7f9d;
      pSVar49 = string_TypeInfo->static_fields->Empty;
      switch(*(undefined4 *)(*(longlong *)(lVar29 + 0x10) + 0x14)) {
      case 0:
        if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_180dd7f9d;
        fVar51 = (pPVar11->fields)._money;
        pSVar28 = STR____26db100;
        pSVar48 = STR__270fd88;
        break;
      case 1:
        if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_180dd7f9d;
        fVar51 = (pPVar11->fields)._stamina;
        pSVar28 = STR_____2713bf0;
        break;
      default:
        goto switchD_180dd6a46_caseD_2;
      case 3:
        if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
          iVar25 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar6,(MethodInfo *)0x0);
          pSVar28 = pSVar16;
          goto joined_r0x000180dd6c0e;
        }
        goto LAB_180dd7f9d;
      case 4:
        if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
          iVar25 = FrameWork_PlayerManager__get_physiqueLevel(pFVar6,(MethodInfo *)0x0);
          pSVar28 = pSVar18;
          goto joined_r0x000180dd6c0e;
        }
        goto LAB_180dd7f9d;
      case 5:
        if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
          iVar25 = FrameWork_PlayerManager__get_mentalityLevel(pFVar6,(MethodInfo *)0x0);
          pSVar28 = pSVar17;
          goto joined_r0x000180dd6c0e;
        }
        goto LAB_180dd7f9d;
      case 6:
        if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
          iVar25 = FrameWork_PlayerManager__get_agilityLevel(pFVar6,(MethodInfo *)0x0);
          pSVar28 = pSVar15;
joined_r0x000180dd6c0e:
          pSVar49 = pSVar37;
          if (iVar25 < iVar23) goto switchD_180dd6a46_caseD_2;
          goto LAB_180dd6a85;
        }
        goto LAB_180dd7f9d;
      case 0xb:
        if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_180dd7f9d;
        fVar51 = (pPVar11->fields)._food;
        pSVar28 = STR_______2710080;
        break;
      case 0xc:
        if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_180dd7f9d;
        fVar51 = (pPVar11->fields)._hygiene;
        pSVar28 = STR______2704708;
        break;
      case 0xd:
        if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
        goto LAB_180dd7f9d;
        fVar51 = PlayerConf__get_Clean(pPVar11,(MethodInfo *)0x0);
        pSVar28 = pSVar38;
        break;
      case 0xe:
        if ((pFVar6 != (FrameWork_PlayerManager_o *)0x0) &&
           (pPVar11 = (pFVar6->fields).PlayerConf, pPVar11 != (PlayerConf_o *)0x0)) {
          pSVar28 = STR____2703ce0;
          pSVar49 = STR___26dc930;
          if ((float)iVar23 <= (pPVar11->fields)._healthy) goto LAB_180dd6a85;
          goto switchD_180dd6a46_caseD_2;
        }
        goto LAB_180dd7f9d;
      }
      pSVar49 = pSVar48;
      if (fVar51 < (float)iVar23) {
switchD_180dd6a46_caseD_2:
        if (*(longlong *)(lVar29 + 0x18) == 0) goto LAB_180dd7f9d;
        plVar33 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (*(longlong *)(lVar29 + 0x18),
                             Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
        (**(code **)(*plVar33 + 0x2c0))(plVar33,0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar34 == (System_Object_array *)0x0) goto LAB_180dd7f9d;
        if ((pSVar28 != (System_String_o *)0x0) &&
           (lVar29 = FUN_18011e180(pSVar28,(((pSVar34->obj).klass)->_1).element_class), lVar29 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar34->m_Items[0] = (Il2CppObject *)pSVar28;
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180dd7f9d;
        pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
        if (pSVar49 == STR___26db078) {
LAB_180dd6fe5:
          lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
          if (lVar50 == 0) goto LAB_180dd7f9d;
          lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
          if (lVar50 == 0) goto LAB_180dd7f9d;
          plVar33 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar50,Method_UnityEngine_Component_GetComponent<Text>__);
          plVar39 = (longlong *)FUN_18010dcc0(string___TypeInfo);
          if (plVar39 == (longlong *)0x0) goto LAB_180dd7f9d;
          if ((STR___270aa70 != 0) && (lVar50 = FUN_18011e180(), lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((int)plVar39[3] == 0) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          plVar39[4] = STR___270aa70;
          if (*(longlong *)(local_78 + 0x10) == 0) goto LAB_180dd7f9d;
          pSVar37 = *(System_String_o **)(*(longlong *)(local_78 + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar37 = Tools__SBCToDBC(pSVar37,(MethodInfo *)0x0);
          if ((pSVar37 != (System_String_o *)0x0) &&
             (lVar50 = FUN_18011e180(pSVar37,*(undefined8 *)(*plVar39 + 0x40)), lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if (*(uint *)(plVar39 + 3) < 2) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          plVar39[5] = (longlong)pSVar37;
          if ((STR___270a6b0 != 0) &&
             (lVar50 = FUN_18011e180(STR___270a6b0,*(undefined8 *)(*plVar39 + 0x40)), lVar50 == 0))
          {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if (*(uint *)(plVar39 + 3) < 3) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          plVar39[6] = STR___270a6b0;
          if ((pSVar28 != (System_String_o *)0x0) &&
             (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)), lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if (*(uint *)(plVar39 + 3) < 4) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          plVar39[7] = (longlong)pSVar28;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar34 == (System_Object_array *)0x0) goto LAB_180dd7f9d;
          if ((STR__0___26dacf8 != (Il2CppObject *)0x0) &&
             (lVar50 = FUN_18011e180(STR__0___26dacf8,(((pSVar34->obj).klass)->_1).element_class),
             lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((int)pSVar34->max_length == 0) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar34->m_Items[0] = STR__0___26dacf8;
          pIVar41 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_84);
          if ((pIVar41 != (Il2CppObject *)0x0) &&
             (lVar50 = FUN_18011e180(pIVar41,(((pSVar34->obj).klass)->_1).element_class),
             lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((uint)pSVar34->max_length < 2) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar34->m_Items[1] = pIVar41;
          if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180dd7f9d;
          pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
          if ((pSVar28 != (System_String_o *)0x0) &&
             (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)), lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if (*(uint *)(plVar39 + 3) < 5) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          plVar39[8] = (longlong)pSVar28;
          uVar31 = System_String__Concat(plVar39,0);
          if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
          (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
        }
        else {
          if (((pSVar49 != (System_String_o *)0x0) && (STR___26db078 != (System_String_o *)0x0)) &&
             (iVar25 = (pSVar49->fields).m_stringLength,
             iVar25 == (STR___26db078->fields).m_stringLength)) {
            puVar44 = &(pSVar49->fields).m_firstChar;
            puVar47 = &(STR___26db078->fields).m_firstChar;
            for (; 0xb < iVar25; iVar25 = iVar25 + -0xc) {
              if (((*(longlong *)puVar44 != *(longlong *)puVar47) ||
                  (*(longlong *)(puVar44 + 4) != *(longlong *)(puVar47 + 4))) ||
                 (*(longlong *)(puVar44 + 8) != *(longlong *)(puVar47 + 8))) {
                bVar19 = false;
                goto LAB_180dd6e58;
              }
              puVar44 = puVar44 + 0xc;
              puVar47 = puVar47 + 0xc;
            }
            if (0 < iVar25) {
              lVar29 = (longlong)puVar47 - (longlong)puVar44;
              do {
                if (*(int *)puVar44 != *(int *)(lVar29 + (longlong)puVar44)) break;
                puVar44 = puVar44 + 2;
                iVar25 = iVar25 + -2;
              } while (0 < iVar25);
            }
            bVar19 = iVar25 < 1;
LAB_180dd6e58:
            if (bVar19) goto LAB_180dd6fe5;
          }
          lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
          if (lVar50 == 0) goto LAB_180dd7f9d;
          lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
          if (lVar50 == 0) goto LAB_180dd7f9d;
          plVar33 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar50);
          if (*(longlong *)(local_78 + 0x10) == 0) goto LAB_180dd7f9d;
          pSVar37 = *(System_String_o **)(*(longlong *)(local_78 + 0x10) + 0x28);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar37 = Tools__SBCToDBC(pSVar37,(MethodInfo *)0x0);
          local_84 = iVar23;
          uVar31 = FUN_18011de60(int_TypeInfo,&local_84);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar34 == (System_Object_array *)0x0) goto LAB_180dd7f9d;
          if ((pSVar49 != (System_String_o *)0x0) &&
             (lVar50 = FUN_18011e180(pSVar49,(((pSVar34->obj).klass)->_1).element_class),
             lVar50 == 0)) {
            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          if ((int)pSVar34->max_length == 0) {
            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar31,0);
          }
          pSVar34->m_Items[0] = (Il2CppObject *)pSVar49;
          if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180dd7f9d;
          pSVar38 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
          uVar31 = System_String__Format(STR___0__1__2___26db9e0,pSVar28,uVar31,pSVar38,0);
          uVar31 = System_String__Concat(STR___270aa70,pSVar37,STR___270a6b0,uVar31,0);
          if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
          (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
        }
        lVar50 = local_80;
        lVar29 = UnityEngine_GameObject__get_transform(local_80,0);
        if (lVar29 == 0) goto LAB_180dd7f9d;
        lVar29 = UnityEngine_Transform__Find(lVar29,STR_Text_2712788,0);
        if (lVar29 == 0) goto LAB_180dd7f9d;
        plVar33 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar33 == (longlong *)0x0) goto LAB_180dd7f9d;
        local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
        uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
        (**(code **)(*plVar33 + 0x2a0))(plVar33);
        if (*(longlong *)(local_78 + 0x10) == 0) goto LAB_180dd7f9d;
        cVar20 = *(char *)(*(longlong *)(local_78 + 0x10) + 0x20);
        lVar29 = local_78;
joined_r0x000180dd72f9:
        if (cVar20 != '\0') goto LAB_180dd6a85;
        goto LAB_180dd6b08;
      }
    }
    else {
      if (iVar21 == 5) {
        iVar25 = System_Int32__Parse(*(undefined8 *)(lVar32 + 0x18),0);
        if ((iVar25 == 6) || (iVar25 == 7)) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
          pBVar10 = (pFVar6->fields).PlayerBuffSystem;
          if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180dd7f9d;
          cVar20 = (pBVar10->fields)._iscuresick;
joined_r0x000180dd669e:
          if (cVar20 == '\0') goto LAB_180dd66a0;
        }
        else {
          if ((iVar25 == 8) || (iVar25 == 9)) {
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
              pFVar6 = (pFVar5->fields).m_PlayerManager;
              if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
                pBVar10 = (pFVar6->fields).PlayerBuffSystem;
                if (pBVar10 != (BuffSystem_o *)0x0) {
                  cVar20 = (pBVar10->fields)._iscureinjured;
                  goto joined_r0x000180dd669e;
                }
              }
            }
            goto LAB_180dd7f9d;
          }
          if (iVar25 == 0x2a) {
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
              pFVar6 = (pFVar5->fields).m_PlayerManager;
              if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
                pBVar10 = (pFVar6->fields).PlayerBuffSystem;
                if (pBVar10 != (BuffSystem_o *)0x0) {
                  cVar20 = (pBVar10->fields)._iscureliji;
                  goto joined_r0x000180dd669e;
                }
              }
            }
            goto LAB_180dd7f9d;
          }
LAB_180dd66a0:
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
          pBVar10 = (pFVar6->fields).PlayerBuffSystem;
          if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180dd7f9d;
          bVar19 = BuffSystem__CheckisHoldDebuff(pBVar10,iVar25,(MethodInfo *)0x0);
          if (bVar19) goto LAB_180dd6a85;
        }
        if (*(longlong *)(lVar29 + 0x18) != 0) {
          plVar33 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (*(longlong *)(lVar29 + 0x18),
                               Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar33 != (longlong *)0x0) {
            (**(code **)(*plVar33 + 0x2c0))(plVar33,0);
            lVar50 = UnityEngine_GameObject__get_transform(lVar50,0);
            if (lVar50 != 0) {
              lVar50 = UnityEngine_Transform__Find(lVar50,STR_Text_2712788);
              if (lVar50 != 0) {
                plVar33 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar50,Method_UnityEngine_Component_GetComponent<Text>__);
                plVar39 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                if (plVar39 != (longlong *)0x0) {
                  if ((STR___270aa70 != 0) && (lVar50 = FUN_18011e180(), lVar50 == 0)) {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  if ((int)plVar39[3] == 0) {
                    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  plVar39[4] = STR___270aa70;
                  if (*(longlong *)(lVar29 + 0x10) != 0) {
                    pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                       lVar50 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    if (*(uint *)(plVar39 + 3) < 2) {
                      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    plVar39[5] = (longlong)pSVar28;
                    if ((STR____26dc058 != 0) &&
                       (lVar50 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar39 + 0x40)),
                       lVar50 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    if (*(uint *)(plVar39 + 3) < 3) {
                      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    plVar39[6] = STR____26dc058;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar34 != (System_Object_array *)0x0) {
                      if ((STR______debuffid_26dc2a0 != (Il2CppObject *)0x0) &&
                         (lVar50 = FUN_18011e180(STR______debuffid_26dc2a0,
                                                 (((pSVar34->obj).klass)->_1).element_class),
                         lVar50 == 0)) {
                        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      if ((int)pSVar34->max_length == 0) {
                        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      pSVar34->m_Items[0] = STR______debuffid_26dc2a0;
                      if (pLVar27 != (LanguageTools_o *)0x0) {
                        pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                        if ((pSVar28 != (System_String_o *)0x0) &&
                           (lVar50 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 4) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[7] = (longlong)pSVar28;
                        if ((STR___26dba48 != 0) &&
                           (lVar50 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar39 + 0x40)),
                           lVar50 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        if (*(uint *)(plVar39 + 3) < 5) {
                          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        plVar39[8] = STR___26dba48;
                        if (*(longlong *)(lVar29 + 0x10) != 0) {
                          lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x18);
                          if ((lVar50 != 0) &&
                             (lVar32 = FUN_18011e180(lVar50,*(undefined8 *)(*plVar39 + 0x40)),
                             lVar32 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if (*(uint *)(plVar39 + 3) < 6) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          plVar39[9] = lVar50;
                          if ((STR___27058c8 != 0) &&
                             (lVar50 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar39 + 0x40))
                             , lVar50 == 0)) {
                            uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          if (*(uint *)(plVar39 + 3) < 7) {
                            uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar31,0);
                          }
                          goto LAB_180dd7622;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_180dd7f9d;
      }
      if (iVar21 == 9) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
            pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
            if (pPVar7 != (PlayerDataSystem_o *)0x0) {
              pPVar8 = (pPVar7->fields).model;
              if (pPVar8 != (PlayerDataModel_o *)0x0) {
                pFVar9 = (pPVar8->fields).curFriend;
                if (pFVar9 != (FriendInfo_o *)0x0) {
                  iVar25 = (pFVar9->fields).npcid;
                  iVar21 = System_Int32__Parse(*(undefined8 *)(lVar32 + 0x18),0);
                  if (iVar25 == iVar21) goto LAB_180dd6a85;
                }
                plVar33 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                if (plVar33 != (longlong *)0x0) {
                  if ((STR___270aa70 != 0) && (lVar32 = FUN_18011e180(STR___270aa70), lVar32 == 0))
                  {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  if ((int)plVar33[3] == 0) {
                    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  plVar33[4] = STR___270aa70;
                  if (*(longlong *)(lVar29 + 0x10) != 0) {
                    pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar32 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar33 + 0x40)),
                       lVar32 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    FUN_180002480(plVar33,1,pSVar28);
                    if ((STR____26dc058 != 0) &&
                       (lVar32 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar33 + 0x40)),
                       lVar32 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    FUN_180002480(plVar33,2,STR____26dc058);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar34 != (System_Object_array *)0x0) {
                      if ((STR________26dc5e8 != 0) &&
                         (lVar32 = FUN_18011e180(STR________26dc5e8,
                                                 (((pSVar34->obj).klass)->_1).element_class),
                         lVar32 == 0)) {
                        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar31,0);
                      }
                      FUN_180002480(pSVar34,0);
                      if (pLVar27 != (LanguageTools_o *)0x0) {
                        pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                        if ((pSVar28 != (System_String_o *)0x0) &&
                           (lVar32 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar33 + 0x40)),
                           lVar32 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        FUN_180002480(plVar33,3,pSVar28);
                        if ((STR___27058c8 != 0) &&
                           (lVar32 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar33 + 0x40)),
                           lVar32 == 0)) {
                          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar31,0);
                        }
                        FUN_180002480(plVar33,4,STR___27058c8);
                        uVar31 = System_String__Concat(plVar33,0);
                        if (*(longlong *)(lVar29 + 0x18) != 0) {
                          plVar33 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (*(longlong *)(lVar29 + 0x18),
                                               Method_UnityEngine_Component_GetComponent<Image>__);
                          if (plVar33 != (longlong *)0x0) {
                            (**(code **)(*plVar33 + 0x2c0))
                                      (plVar33,0,*(undefined8 *)(*plVar33 + 0x2c8));
                            lVar32 = UnityEngine_GameObject__get_transform(lVar50,0);
                            if (lVar32 != 0) {
                              lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0);
                              if (lVar32 != 0) {
                                plVar33 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar32,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if (plVar33 != (longlong *)0x0) {
                                  (**(code **)(*plVar33 + 0x5e0))
                                            (plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
                                  goto LAB_180dd7654;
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
        goto LAB_180dd7f9d;
      }
      if (iVar21 == 0xb) {
        lVar32 = *(longlong *)(lVar32 + 0x18);
        lVar35 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar35 == 0) goto LAB_180dd7f9d;
        if (*(int *)(lVar35 + 0x18) == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        *(undefined2 *)(lVar35 + 0x20) = 0x23;
        if (lVar32 == 0) goto LAB_180dd7f9d;
        lVar32 = System_String__SplitInternal(lVar32);
        if (lVar32 == 0) goto LAB_180dd7f9d;
        if (*(int *)(lVar32 + 0x18) != 2) {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
          goto LAB_180dd6b0c;
        }
        uVar31 = FUN_180002450(lVar32,0);
        iVar22 = System_Int32__Parse(uVar31,0);
        uVar31 = FUN_180002450(lVar32,1);
        iVar23 = System_Int32__Parse(uVar31,0);
        if (iVar23 == 0) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
          pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
          if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180dd7f9d;
          bVar19 = PlayerDataSystem__isHoldId(pPVar7,iVar22,(MethodInfo *)0x0);
          iVar24 = 0x14;
          if (!bVar19) {
            iVar24 = -1;
          }
          iVar23 = 1;
        }
        else {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180dd7f9d;
          pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
          if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180dd7f9d;
          iVar24 = PlayerDataSystem__GetSmallGameProficiency(pPVar7,iVar22,(MethodInfo *)0x0);
        }
        if (iVar23 <= iVar24) goto LAB_180dd6a85;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180dd7f9d;
        __this_00 = (pFVar5->fields).m_DataManager;
        if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_180dd7f9d;
        pWVar36 = FrameWork_DataManager__GetWorkStartConfig(__this_00,iVar22,(MethodInfo *)0x0);
        if (*(longlong *)(lVar29 + 0x10) == 0) goto LAB_180dd7f9d;
        pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pWVar36 == (WorkStartConfig_o *)0x0) goto LAB_180dd7f9d;
        pSVar37 = (pWVar36->fields).workName;
        if (pSVar34 == (System_Object_array *)0x0) goto LAB_180dd7f9d;
        if ((pSVar37 != (System_String_o *)0x0) &&
           (lVar50 = FUN_18011e180(pSVar37,(((pSVar34->obj).klass)->_1).element_class), lVar50 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        FUN_180002480(pSVar34,0);
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180dd7f9d;
        pSVar37 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
        local_84 = iVar23;
        uVar31 = FUN_18011de60(int_TypeInfo,&local_84);
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar34 == (System_Object_array *)0x0) goto LAB_180dd7f9d;
        if ((STR___26db078 != (System_String_o *)0x0) &&
           (lVar50 = FUN_18011e180(STR___26db078,(((pSVar34->obj).klass)->_1).element_class),
           lVar50 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        FUN_180002480(pSVar34,0);
        if (pLVar27 != (LanguageTools_o *)0x0) {
          pSVar38 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
          uVar31 = System_String__Format(STR___0__1__2___26db9e0,pSVar37,uVar31,pSVar38,0);
          uVar31 = System_String__Concat(STR___270aa70,pSVar28,STR___270a6b0,uVar31,0);
          lVar29 = local_78;
          if ((*(longlong *)(local_78 + 0x18) != 0) &&
             (plVar33 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (*(longlong *)(local_78 + 0x18),
                                   Method_UnityEngine_Component_GetComponent<Text>__),
             plVar33 != (longlong *)0x0)) {
            (**(code **)(*plVar33 + 0x2c0))(plVar33,0,*(undefined8 *)(*plVar33 + 0x2c8));
            lVar50 = local_80;
            plVar33 = (longlong *)
                      UnityEngine_GameObject__GetComponent<Renderer>
                                (local_80,Method_UnityEngine_GameObject_GetComponent<Text>__);
            if (plVar33 != (longlong *)0x0) {
              (**(code **)(*plVar33 + 0x5e0))(plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
              plVar33 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar50,Method_UnityEngine_GameObject_GetComponent<Text>__);
              if (plVar33 != (longlong *)0x0) {
                local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                (**(code **)(*plVar33 + 0x2a0))(plVar33);
                if (*(longlong *)(lVar29 + 0x10) != 0) {
                  cVar20 = *(char *)(*(longlong *)(lVar29 + 0x10) + 0x20);
                  goto joined_r0x000180dd72f9;
                }
              }
            }
          }
        }
        goto LAB_180dd7fa3;
      }
      if (iVar21 == 10) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
          pFVar9 = (pPVar8->fields).curFriend;
          if (pFVar9 != (FriendInfo_o *)0x0) {
            iVar25 = (pFVar9->fields).continusDays;
            iVar21 = System_Int32__Parse(*(undefined8 *)(lVar32 + 0x18),0);
            if (iVar21 <= iVar25) goto LAB_180dd6a85;
          }
          plVar33 = (longlong *)FUN_18010dcc0(string___TypeInfo);
          if (plVar33 != (longlong *)0x0) {
            if ((STR___270aa70 != 0) && (lVar32 = FUN_18011e180(STR___270aa70), lVar32 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            FUN_180002480(plVar33,0,STR___270aa70);
            if (*(longlong *)(lVar29 + 0x10) != 0) {
              pSVar28 = *(System_String_o **)(*(longlong *)(lVar29 + 0x10) + 0x28);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
              if ((pSVar28 != (System_String_o *)0x0) &&
                 (lVar32 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar33 + 0x40)), lVar32 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              FUN_180002480(plVar33,1,pSVar28);
              if ((STR____26dc058 != 0) &&
                 (lVar32 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar33 + 0x40)),
                 lVar32 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              FUN_180002480(plVar33,2,STR____26dc058);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar34 != (System_Object_array *)0x0) {
                if ((STR______26dbfe8 != 0) &&
                   (lVar32 = FUN_18011e180(STR______26dbfe8,
                                           (((pSVar34->obj).klass)->_1).element_class), lVar32 == 0)
                   ) {
                  uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                FUN_180002480(pSVar34,0);
                if (pLVar27 != (LanguageTools_o *)0x0) {
                  pSVar28 = LanguageTools__GetLanguage(pLVar27,pSVar34,(MethodInfo *)0x0);
                  if ((pSVar28 != (System_String_o *)0x0) &&
                     (lVar32 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar33 + 0x40)), lVar32 == 0)
                     ) {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  FUN_180002480(plVar33,3,pSVar28);
                  if ((STR___26dba48 != 0) &&
                     (lVar32 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar33 + 0x40)),
                     lVar32 == 0)) {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  FUN_180002480(plVar33,4,STR___26dba48);
                  if (*(longlong *)(lVar29 + 0x10) != 0) {
                    lVar32 = *(longlong *)(*(longlong *)(lVar29 + 0x10) + 0x18);
                    if ((lVar32 != 0) &&
                       (lVar35 = FUN_18011e180(lVar32,*(undefined8 *)(*plVar33 + 0x40)), lVar35 == 0
                       )) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    FUN_180002480(plVar33,5,lVar32);
                    if ((STR___27058c8 != 0) &&
                       (lVar32 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar33 + 0x40)),
                       lVar32 == 0)) {
                      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar31,0);
                    }
                    FUN_180002480(plVar33,6,STR___27058c8);
                    uVar31 = System_String__Concat(plVar33,0);
LAB_180dd5d96:
                    if ((*(longlong *)(lVar29 + 0x18) != 0) &&
                       (plVar33 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (*(longlong *)(lVar29 + 0x18),
                                             Method_UnityEngine_Component_GetComponent<Image>__),
                       plVar33 != (longlong *)0x0)) {
                      (**(code **)(*plVar33 + 0x2c0))(plVar33,0,*(undefined8 *)(*plVar33 + 0x2c8));
                      lVar32 = UnityEngine_GameObject__get_transform(lVar50,0);
                      if ((lVar32 != 0) &&
                         ((lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0),
                          lVar32 != 0 &&
                          (plVar33 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar32,
                                                Method_UnityEngine_Component_GetComponent<Text>__),
                          plVar33 != (longlong *)0x0)))) {
                        (**(code **)(*plVar33 + 0x5e0))
                                  (plVar33,uVar31,*(undefined8 *)(*plVar33 + 0x5e8));
                        lVar32 = UnityEngine_GameObject__get_transform(lVar50,0);
                        if ((lVar32 != 0) &&
                           ((lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0),
                            lVar32 != 0 &&
                            (plVar33 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar32,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                            , plVar33 != (longlong *)0x0)))) {
                          local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                          uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                          (**(code **)(*plVar33 + 0x2a0))(plVar33);
                          lVar32 = *(longlong *)(lVar29 + 0x10);
                          if (lVar32 != 0) goto LAB_180dd76cc;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_180dd7fa3;
      }
      if (iVar21 == 0xd) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
          pFVar9 = (pPVar8->fields).curFriend;
          if (((pFVar9 == (FriendInfo_o *)0x0) || ((pFVar9->fields).continusDays < 0x1e)) ||
             ((pFVar9->fields).isLousu != false)) {
            pSVar28 = *(System_String_o **)(lVar32 + 0x28);
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar28 = Tools__SBCToDBC(pSVar28,(MethodInfo *)0x0);
            uVar31 = System_String__Concat(STR___270aa70,pSVar28,STR___270a6b0,0);
            goto LAB_180dd5d96;
          }
          goto LAB_180dd6a85;
        }
        goto LAB_180dd7fa3;
      }
    }
  }
LAB_180dd6a85:
  UnityEngine_GameObject__SetActive(lVar50,1,0);
  local_res10 = local_res10 + 1;
  if ((*(longlong *)(lVar29 + 0x18) == 0) ||
     (lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x18) + 0xf8), lVar50 == 0)) goto LAB_180dd7fa3;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar50,0);
  if (*(longlong *)(lVar29 + 0x18) == 0) goto LAB_180dd7fa3;
  lVar50 = *(longlong *)(*(longlong *)(lVar29 + 0x18) + 0xf8);
  lVar32 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar14 = Method_DialogPanel_C_<>c__DisplayClass13_0_<SetPlayerSelectFunction>b__0__;
  *(undefined8 *)(lVar32 + 0x10) =
       *Method_DialogPanel_C_<>c__DisplayClass13_0_<SetPlayerSelectFunction>b__0__;
  *(undefined8 **)(lVar32 + 0x28) = puVar14;
  *(longlong *)(lVar32 + 0x20) = lVar29;
  if (lVar50 == 0) goto LAB_180dd7fa3;
  UnityEngine_Events_UnityEvent__AddListener(lVar50);
LAB_180dd6b08:
  iVar23 = local_res10;
LAB_180dd6b0c:
  uVar45 = uVar45 + 1;
  lVar50 = local_70 + 1;
  pDVar46 = local_68;
  goto LAB_180dd570c;
}


// ==== DialogPanel_C$$ParseDialogEvent @ 180dd8670

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__ParseDialogEvent
               (DialogPanel_C_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  float *pfVar1;
  PlayerConf_o *pPVar2;
  FrameWork_CameraManager_o *__this_00;
  PlayerDataModel_o *pPVar3;
  PlayerMoveController_o *__this_01;
  PlayerTopUI_o *pPVar4;
  uint8_t uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int32_t iVar11;
  uint uVar12;
  TransitionPanel_o *pTVar13;
  FrameWork_SceneManager_o *pFVar14;
  FrameWork_RankLabelModel_o *pFVar15;
  System_Object_array *pSVar16;
  FoodConfig_o *method_00;
  FrameWork_TimerCallback_o *__this_02;
  FrameWork_AudioManager_o *pFVar17;
  FrameWork_MessageManager_o *pFVar18;
  ET_ETAsyncTaskMethodBuilder_o __this_03;
  undefined8 *puVar19;
  ET_ETTask_o *pEVar20;
  ET_ETAsyncTaskMethodBuilder_o EVar21;
  System_Runtime_Serialization_StreamingContext_o *__this_04;
  System_Runtime_Serialization_SerializationEntry_o *pSVar22;
  Il2CppObject *pIVar23;
  PotPosition_o *__this_05;
  Il2CppObject *pIVar24;
  npcBriefConfig_o *pnVar25;
  FrameWork_TaskManager_o *pFVar26;
  HomeSystem_o *pHVar27;
  longlong lVar28;
  NPCConf_o *pNVar29;
  DialogConf_o *pDVar30;
  undefined8 uVar31;
  FrameWork_PlayerManager_o *pFVar32;
  PlayerDataSystem_o *pPVar33;
  LanguageTools_o *pLVar34;
  ItemToolConfig_o *pIVar35;
  GameMainPanel_o *__this_06;
  ItemGarbageConfig_o *item;
  FrameWork_knapsackManager_o *pFVar36;
  undefined8 uVar37;
  FrameWork_GameManager_o *pFVar38;
  FrameWork_DataManager_o *pFVar39;
  GameAchievement_o *pGVar40;
  System_String_o *pSVar41;
  SteamTool_o *pSVar42;
  FrameWork_UIManager_o *pFVar43;
  System_Object_array *pSVar44;
  undefined8 uVar45;
  FrameWork_GameTimeManager_o *__this_07;
  MethodInfo *pMVar46;
  MethodInfo *pMVar47;
  MethodInfo *pMVar48;
  float fVar49;
  float fVar50;
  uint local_res10 [4];
  uint local_res20;
  undefined1 local_f8 [16];
  float local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  int32_t local_d4;
  int32_t local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  FrameWork_UIManager__LoadPanel_d__16_Fields local_b8 [2];
  
  if (DAT_1826c723b == '\0') {
    FUN_18011c880(0x334e);
    DAT_1826c723b = '\x01';
  }
  pMVar48 = (MethodInfo *)0x0;
  local_d4 = 0;
  local_d0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_dc = 0;
  local_res20 = 0;
  local_b8[0].__1__state = 0;
  local_b8[0]._4_4_ = 0;
  local_b8[0].__t__builder.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
  local_b8[0].__4__this = (FrameWork_UIManager_o *)0x0;
  local_c8 = local_f8;
  local_c0 = 0xffffffff;
  if (model == (DialogEventModel_o *)0x0) goto LAB_180ddcee3;
  switch((model->fields).DialogEvent) {
  case 1:
    cVar6 = EzySlice_Triangle__get_hasTangent(__this);
    if (cVar6 != '\0') {
      return;
    }
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar32);
    bVar7 = FrameWork_PlayerManager__get_isTakeOutState(pFVar32,(MethodInfo *)0x0);
    if (bVar7) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
      FUN_1800021e0(pFVar43);
      iVar10 = 0x72;
    }
    else {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar14 = FrameWork_GameManager__GetSceneManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar14);
      FrameWork_SceneManager__CheckStallTrigger(pFVar14,(MethodInfo *)0x0);
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      bVar7 = FrameWork_PlayerManager__get_isMovingFurniture(pFVar32,(MethodInfo *)0x0);
      if (!bVar7) {
LAB_180ddaadf:
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
        return;
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
      FUN_1800021e0(pFVar43);
      iVar10 = 0x18;
    }
    goto LAB_180dd8867;
  case 3:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    FUN_1800021e0(model);
    iVar10 = Steamworks_SteamIPAddress_t__GetIPType(model);
    if (iVar10 == 9) {
      FUN_1800021e0(model);
      iVar10 = Steamworks_SteamIPAddress_t__GetIPType(model);
      if ((iVar10 == 9) && (iVar10 = FUN_18006f4c0(__this), iVar10 == 0)) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR__________id________________________26daaf0,(MethodInfo *)0x0);
        return;
      }
      iVar10 = FUN_18006f4c0(__this);
      if (iVar10 == 31000) {
        uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
        FUN_1800021e0(pFVar38);
        pMVar48 = (MethodInfo *)0x0;
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        EVar21.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar32);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar20,pMVar48);
        FUN_1800021e0(pIVar24);
        cVar6 = FUN_18000ab20(pIVar24,31000,
                              Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__);
        if (cVar6 == '\0') {
          FUN_1800021e0(pIVar24);
          FUN_18000ab60(pIVar24);
        }
        else {
          FUN_1800021e0(pIVar24);
          iVar10 = FUN_18000aba0(pIVar24,31000,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          if (0 < iVar10) {
            return;
          }
          FUN_1800021e0(pIVar24);
          iVar10 = FUN_18000aba0(pIVar24,31000,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          local_e0 = iVar10;
          FUN_1800021e0(pIVar24);
          FUN_180002d40(iVar10,1);
LAB_180dd8baa:
          FUN_18000aa30(pIVar24);
        }
      }
      else {
        iVar10 = FUN_18006f4c0(__this);
        if (iVar10 == 0x7788) {
          uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
          FUN_1800021e0(pFVar38);
          pMVar48 = (MethodInfo *)0x0;
          pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar32);
          EVar21.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar32);
          FUN_1800021e0(EVar21.fields.tcs);
          pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
          FUN_1800021e0(pEVar20);
          pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar20,pMVar48)
          ;
          FUN_1800021e0(pIVar24);
          cVar6 = FUN_18000ab20(pIVar24,0x7788,
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                               );
          if (cVar6 != '\0') {
            FUN_1800021e0(pIVar24);
            iVar10 = FUN_18000aba0(pIVar24,0x7788,
                                   Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__
                                  );
            if (0 < iVar10) {
              return;
            }
            FUN_1800021e0(pIVar24);
            iVar10 = FUN_18000aba0(pIVar24,0x7788,
                                   Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__
                                  );
            local_e0 = iVar10;
            FUN_1800021e0(pIVar24);
            FUN_180002d40(iVar10,1);
            goto LAB_180dd8baa;
          }
          FUN_1800021e0(pIVar24);
          FUN_18000ab60(pIVar24);
        }
      }
      uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
      iVar11 = FUN_18006f4c0(__this);
      FUN_1800021e0(pPVar33);
      iVar11 = PlayerDataSystem__GetNPCPersionShip(pPVar33,iVar11,(MethodInfo *)0x0);
      uVar31 = FUN_18015bbf0(char___TypeInfo,1);
      FUN_1800021e0(uVar31);
      FUN_1800024f0(uVar31,0,0x23);
      FUN_1800021e0(uVar45);
      lVar28 = System_String__Split(uVar45,uVar31,0);
      FUN_1800021e0(lVar28);
      if (*(int *)(lVar28 + 0x18) == 2) {
        FUN_1800021e0(lVar28);
        uVar45 = FUN_180002450(lVar28,1);
        iVar10 = System_Int32__Parse(uVar45,0);
        if (iVar10 <= iVar11) {
          return;
        }
        FUN_1800021e0(lVar28);
        FUN_180002450(lVar28,0);
        FUN_1800021e0(lVar28);
        uVar45 = FUN_180002450(lVar28,0);
        local_d8 = System_Int32__Parse(uVar45,0);
        iVar8 = FUN_180002d40(local_d8);
        if (iVar10 < iVar8) {
          local_d8 = FUN_180002d60(iVar10);
          uVar45 = FUN_181269160(&local_d8);
        }
      }
    }
    uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
    FUN_1800021e0(model);
    local_res10[0] = Steamworks_SteamIPAddress_t__GetIPType(model);
    uVar31 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar31);
    FUN_180002480(pSVar44,0,uVar31);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,1,uVar45);
    local_e8 = (float)FUN_18006f4c0(__this);
    uVar45 = il2cpp_value_box(int_TypeInfo,&local_e8);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,2,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xbb9,pSVar44,(MethodInfo *)0x0);
    uVar45 = FUN_180012c60(__this);
    FUN_1800021e0(uVar45);
    uVar45 = FUN_180003b90(uVar45);
    cVar6 = System_String__op_Equality(uVar45);
    if ((cVar6 != '\0') && (cVar6 = EzySlice_Triangle__get_hasTangent(__this), cVar6 == '\0')) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
      FUN_1800021e0(pFVar43);
      FrameWork_UIManager__ShowPanel(pFVar43,0x5d,false,pSVar44,(MethodInfo *)0x0);
      FUN_18006f4e0(__this,1);
    }
    break;
  case 5:
    FUN_1800021e0(model);
    pSVar41 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar26);
    FrameWork_TaskManager__AddTaskToList(pFVar26,pSVar41,(MethodInfo *)0x0);
    break;
  case 6:
    FUN_1800021e0(model);
    pSVar41 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar26);
    FrameWork_TaskManager__AddCompleteTaskToList(pFVar26,pSVar41,1,false,(MethodInfo *)0x0);
    break;
  case 8:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    local_res10[0] = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(model);
    uVar45 = il2cpp_value_box(DebuffEnum_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xbbb,pSVar44,(MethodInfo *)0x0);
    break;
  case 9:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    local_res10[0] = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(model);
    uVar45 = il2cpp_value_box(DebuffEnum_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xbbc,pSVar44,(MethodInfo *)0x0);
    break;
  case 10:
    iVar10 = (model->fields).panelName;
    if (iVar10 == 0x16) {
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar38 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar32 = (pFVar38->fields).m_PlayerManager, pFVar32 == (FrameWork_PlayerManager_o *)0x0)
          ) || (pPVar2 = (pFVar32->fields).PlayerConf, pPVar2 == (PlayerConf_o *)0x0))
      goto LAB_180ddcee3;
      pfVar1 = &(pPVar2->fields)._money;
      if (*pfVar1 <= DAT_1823663b4 && DAT_1823663b4 != *pfVar1) {
        pFVar43 = (pFVar38->fields).m_UIManager;
        if (pFVar43 != (FrameWork_UIManager_o *)0x0) {
          pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar43,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          uVar45 = FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar44 != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar28 = FUN_18011e180(STR________2706ae8,(((pSVar44->obj).klass)->_1).element_class
                                      ), lVar28 == 0)) {
              uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar45,0);
            }
            if ((int)pSVar44->max_length == 0) {
              uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar45,0);
            }
            pSVar44->m_Items[0] = STR________2706ae8;
            if (pLVar34 != (LanguageTools_o *)0x0) {
              pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar44,(MethodInfo *)0x0);
              FUN_1800021e0(uVar45);
              FUN_180002260(uVar45,pSVar41);
              FUN_180002480(uVar45,0,pSVar41);
              local_res10[0] = 2;
              uVar31 = il2cpp_value_box(int_TypeInfo,local_res10);
              FUN_1800021e0(uVar45);
              FUN_180002260(uVar45,uVar31);
              FUN_180002480(uVar45,1,uVar31);
              FUN_1800021e0(pTVar13);
              FUN_180002d20(10,pTVar13,uVar45);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    FUN_18006f4e0(__this);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar14 = FrameWork_GameManager__GetSceneManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar14);
    FrameWork_SceneManager__CheckStallTrigger(pFVar14,(MethodInfo *)0x0);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar17 = FrameWork_GameManager__GetAudioManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar17);
    FrameWork_AudioManager__PlaySound(pFVar17,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (iVar10 == 0x90) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
      FUN_1800021e0(pPVar33);
      bVar7 = PlayerDataSystem__isHoldId(pPVar33,0x15,(MethodInfo *)0x0);
      if (!bVar7) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,STR___________26dac08);
        goto LAB_180dd943e;
      }
    }
    else if (iVar10 == 0xb4) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar32);
      FUN_1800021e0(uVar45);
      iVar8 = FUN_180003b70(uVar45);
      if (0x12 < iVar8) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
        FUN_1800021e0(pFVar43);
        FrameWork_UIManager__ShowPanel(pFVar43,7,false,pSVar44,(MethodInfo *)0x0);
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar16);
        FUN_180002260(pSVar16,STR______19_______26dc968);
        goto LAB_180dd943e;
      }
    }
    else if (iVar10 == 0x8f) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pFVar15 = (FrameWork_RankLabelModel_o *)FUN_18000bcc0(pFVar32);
      FUN_1800021e0(pFVar15);
      uVar5 = FrameWork_RankLabelModel__get_needPhoneLevel(pFVar15,(MethodInfo *)0x0);
      if (uVar5 != 0) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        pFVar15 = (FrameWork_RankLabelModel_o *)FUN_18000bcc0(pFVar32);
        FUN_1800021e0(pFVar15);
        uVar5 = FrameWork_RankLabelModel__get_needComputer(pFVar15,(MethodInfo *)0x0);
        if (uVar5 != 0) {
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar43);
          FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
          pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar16);
          FUN_180002260(pSVar16,STR___________26dac00);
          FUN_180002480(pSVar16,0);
          FUN_1800021e0(pLVar34);
          pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar16,(MethodInfo *)0x0);
          FUN_1800021e0(pSVar44);
          FUN_180002260(pSVar44,pSVar41);
          FUN_180002480(pSVar44,0,pSVar41);
          if ((((DialogPanel_C_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogPanel_C_<>c_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar45 = il2cpp_class_get_static_field_data(DialogPanel_C_<>c_TypeInfo);
          pSVar41 = (System_String_o *)il2cpp_field_get_type(uVar45);
          if (pSVar41 == (System_String_o *)0x0) {
            if ((((DialogPanel_C_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DialogPanel_C_<>c_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            uVar45 = il2cpp_class_get_static_field_data(DialogPanel_C_<>c_TypeInfo);
            il2cpp_assembly_get_image(uVar45);
            pSVar41 = (System_String_o *)
                      thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            FrameWork_TimerCallback___ctor();
            uVar45 = il2cpp_class_get_static_field_data(DialogPanel_C_<>c_TypeInfo);
            FUN_18000bc70(uVar45,pSVar41);
          }
          FUN_1800021e0(pSVar44);
          FUN_180002260(pSVar44,pSVar41);
          uVar45 = 1;
          goto LAB_180dd9479;
        }
      }
    }
    else {
      if (iVar10 == 0x79) {
        FUN_1800021e0(model);
        uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
        cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar45);
        if (cVar6 != '\0') {
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar32);
          pHVar27 = (HomeSystem_o *)FUN_180002420(pFVar32);
          FUN_1800021e0(pHVar27);
          bVar7 = HomeSystem__isEquipJiaJuByType(pHVar27,4,(MethodInfo *)0x0);
          if (!bVar7) {
            uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
            FUN_1800021e0(pFVar38);
            pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar43);
            FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
            uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
            FUN_1800021e0(pFVar38);
            pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
            pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            FUN_1800021e0(pSVar16);
            FUN_180002260(pSVar16,STR___________2702b90);
            goto LAB_180dd943e;
          }
        }
      }
      else if (((iVar10 != 0xd1) && (iVar10 != 0xa9)) && (iVar10 != 0xbc)) goto LAB_180dd9926;
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pHVar27 = (HomeSystem_o *)FUN_180002420(pFVar32);
      FUN_1800021e0(pHVar27);
      bVar7 = HomeSystem__CheckHomeElectIsShow(pHVar27,(MethodInfo *)0x0);
      if (!bVar7) goto LAB_180dd9b91;
    }
LAB_180dd9926:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar45);
    if (cVar6 != '\0') {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_1800028a0(Method_System_Array_Empty<object>__);
      FUN_1800021e0(pFVar43);
      goto LAB_180dd8867;
    }
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0);
    FUN_1800021e0(pFVar43);
    bVar7 = false;
    goto LAB_180dd886a;
  case 0xb:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    local_e8 = (float)System_Int32__Parse(uVar45,0);
    uVar45 = il2cpp_value_box(int_TypeInfo,&local_e8);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0,uVar45);
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
    uVar45 = il2cpp_value_box(bool_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,1,uVar45);
    local_e4 = 0;
    uVar45 = il2cpp_value_box(float_TypeInfo,&local_e4);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,2,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xbba,pSVar44,(MethodInfo *)0x0);
    break;
  case 0xc:
    switch((model->fields).currentType) {
    case 0:
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR______TriggerEventType_Action1_isErro_26dbc40,(MethodInfo *)0x0);
      break;
    case 1:
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar38 == (FrameWork_GameManager_o *)0x0) {
LAB_180ddcf8f:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar38->fields).m_UIManager;
      pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_180ddcf8f;
      if ((STR__________________________26dbe78 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(STR__________________________26dbe78,
                                 (((pSVar16->obj).klass)->_1).element_class), lVar28 == 0)) {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar16->m_Items[0] = STR__________________________26dbe78;
      if ((pLVar34 == (LanguageTools_o *)0x0) ||
         (pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar16,(MethodInfo *)0x0),
         pSVar44 == (System_Object_array *)0x0)) goto LAB_180ddcf8f;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = FUN_18011e180(pSVar41,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar44->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[0] = (Il2CppObject *)pSVar41;
      if ((STR_jjt_02_26dc1f0 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(STR_jjt_02_26dc1f0,(((pSVar44->obj).klass)->_1).element_class),
         lVar28 == 0)) {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 2) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[1] = STR_jjt_02_26dc1f0;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 3) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[2] = pIVar24;
      if (pFVar43 == (FrameWork_UIManager_o *)0x0) goto LAB_180ddcf8f;
      bVar7 = false;
      iVar10 = 0x44;
      goto LAB_180dd886a;
    case 3:
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar38 == (FrameWork_GameManager_o *)0x0) {
LAB_180ddd015:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar38->fields).m_UIManager;
      pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar41 = (model->fields).Args;
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_180ddd015;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = FUN_18011e180(pSVar41,(((pSVar16->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar16->m_Items[0] = (Il2CppObject *)pSVar41;
      if ((pLVar34 == (LanguageTools_o *)0x0) ||
         (pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar16,(MethodInfo *)0x0),
         pSVar44 == (System_Object_array *)0x0)) goto LAB_180ddd015;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = FUN_18011e180(pSVar41,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar44->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[0] = (Il2CppObject *)pSVar41;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar44->obj).klass)->_1).element_class),
         lVar28 == 0)) {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 2) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 3) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[2] = pIVar24;
      if (pFVar43 == (FrameWork_UIManager_o *)0x0) goto LAB_180ddd015;
      goto LAB_180dda0fe;
    case 4:
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar38 == (FrameWork_GameManager_o *)0x0) {
LAB_180ddd09b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar43 = (pFVar38->fields).m_UIManager;
      pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar41 = (model->fields).Args;
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_180ddd09b;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = FUN_18011e180(pSVar41,(((pSVar16->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar16->m_Items[0] = (Il2CppObject *)pSVar41;
      if ((pLVar34 == (LanguageTools_o *)0x0) ||
         (pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar16,(MethodInfo *)0x0),
         pSVar44 == (System_Object_array *)0x0)) goto LAB_180ddd09b;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = FUN_18011e180(pSVar41,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((int)pSVar44->max_length == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[0] = (Il2CppObject *)pSVar41;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(STR_jjt_05_26dadb8,(((pSVar44->obj).klass)->_1).element_class),
         lVar28 == 0)) {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 2) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[1] = STR_jjt_05_26dadb8;
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar24 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar24 != (Il2CppObject *)0x0) &&
         (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0))
      {
        uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      if ((uint)pSVar44->max_length < 3) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      pSVar44->m_Items[2] = pIVar24;
      if (pFVar43 == (FrameWork_UIManager_o *)0x0) goto LAB_180ddd09b;
LAB_180dda0fe:
      bVar7 = false;
      iVar10 = 0x44;
      goto LAB_180dd886a;
    case 5:
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar38 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar38->fields).m_CameraManager,
         __this_00 == (FrameWork_CameraManager_o *)0x0)) goto LAB_180ddcee3;
      FrameWork_CameraManager__GuideDaMaOver(__this_00,(MethodInfo *)0x0);
      break;
    case 6:
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar32 = (pFVar38->fields).m_PlayerManager, pFVar32 != (FrameWork_PlayerManager_o *)0x0
           )) && (pPVar33 = (pFVar32->fields).GetPlayerDataSystem,
                 pPVar33 != (PlayerDataSystem_o *)0x0)) &&
         (pPVar3 = (pPVar33->fields).model, pPVar3 != (PlayerDataModel_o *)0x0)) {
        (pPVar3->fields).Noumbrellafortheday = true;
        pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar32 = (pFVar38->fields).m_PlayerManager,
            pFVar32 != (FrameWork_PlayerManager_o *)0x0)) &&
           (__this_01 = (pFVar32->fields).PlayerMove, __this_01 != (PlayerMoveController_o *)0x0)) {
          PlayerMoveController__CheckMainPlayerRainState(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_180ddcee3;
    }
    break;
  case 0xd:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar17 = FrameWork_GameManager__GetAudioManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar17);
    FrameWork_AudioManager__PlaySound(pFVar17,STR_Combo3_2702ba8,(MethodInfo *)0x0);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    local_res10[0] = System_Int32__Parse(uVar45,0);
    uVar45 = il2cpp_value_box(int_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xfa8,pSVar44,(MethodInfo *)0x0);
    break;
  case 0xe:
    pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar14 = (pFVar38->fields).m_SceneManager, pFVar14 != (FrameWork_SceneManager_o *)0x0)) {
      FrameWork_SceneManager__CheckStallTrigger(pFVar14,(MethodInfo *)0x0);
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar43 = (pFVar38->fields).m_UIManager, pFVar43 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_180ddcee3;
  case 0xf:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    local_res10[0] = System_Int32__Parse(uVar45,0);
    uVar45 = il2cpp_value_box(int_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,0,uVar45);
    FUN_1800021e0(pFVar18);
    FrameWork_MessageManager__DispatchMessage(pFVar18,0xfb0,pSVar44,(MethodInfo *)0x0);
    break;
  case 0x11:
    EVar21.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         thunk_FUN_18011e230(DialogPanel_C_<>c__DisplayClass14_0_TypeInfo);
    astar_Node___ctor((astar_Node_o *)EVar21.fields.tcs,(MethodInfo *)0x0);
    FUN_1800021e0(EVar21.fields.tcs);
    Steamworks_SteamLeaderboard_t___ctor(EVar21.fields.tcs,0);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar31 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar31);
    FUN_1800024f0(uVar31);
    FUN_1800021e0(uVar45);
    lVar28 = System_String__Split(uVar45);
    FUN_1800021e0(lVar28);
    uVar45 = FUN_180002450(lVar28);
    iVar11 = System_Int32__Parse(uVar45);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar39 = FrameWork_GameManager__GetDataManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar39);
    method_00 = FrameWork_DataManager__GetFoodConfig(pFVar39,iVar11,(MethodInfo *)0x0);
    FUN_1800021e0(EVar21.fields.tcs);
    Steamworks_SteamLeaderboard_t___ctor(EVar21.fields.tcs);
    FUN_1800021e0(EVar21.fields.tcs);
    pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,(MethodInfo *)method_00);
    FUN_1800021e0(pEVar20);
    iVar10 = Steamworks_SteamIPAddress_t__GetIPType(pEVar20);
    FUN_1800021e0(lVar28);
    if (1 < *(int *)(lVar28 + 0x18)) {
      FUN_1800021e0(lVar28);
      uVar45 = FUN_180002450(lVar28);
      method_00 = (FoodConfig_o *)0x0;
      iVar10 = System_Int32__Parse(uVar45);
    }
    FUN_1800021e0(EVar21.fields.tcs);
    pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,(MethodInfo *)method_00);
    if (pEVar20 == (ET_ETTask_o *)0x0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      method_00 = (FoodConfig_o *)0x0;
      Log__Error(STR___id_____________id____26dab48,(MethodInfo *)0x0);
    }
    else if (0 < iVar10) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pFVar17 = (FrameWork_AudioManager_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar32);
      FUN_1800021e0(pFVar17);
      fVar49 = FrameWork_AudioManager__get_musicVolum(pFVar17,(MethodInfo *)0x0);
      if (fVar49 < (float)iVar10) {
        FUN_18006f4e0(__this);
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        uVar45 = FUN_18000a930(pFVar43,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar31 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar44);
        FUN_180002260(pSVar44,STR________2706ae8);
        FUN_180002480(pSVar44,0);
        FUN_1800021e0(pLVar34);
        pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar44,(MethodInfo *)0x0);
        FUN_1800021e0(uVar31);
        FUN_180002260(uVar31,pSVar41);
        FUN_180002480(uVar31,0,pSVar41);
        local_res10[0] = 2;
        uVar37 = il2cpp_value_box(int_TypeInfo,local_res10);
        FUN_1800021e0(uVar31);
        FUN_180002260(uVar31,uVar37);
        FUN_180002480(uVar31,1,uVar37);
        FUN_1800021e0(uVar45);
        FUN_180002d20(10);
        goto LAB_180ddaadf;
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
      local_res10[0] = 0;
      uVar45 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
      FUN_1800021e0(pSVar44);
      FUN_180002260(pSVar44,uVar45);
      FUN_180002480(pSVar44,0,uVar45);
      local_e0 = -iVar10;
      uVar45 = FUN_181269160(&local_e0,0);
      FUN_1800021e0(pSVar44);
      FUN_180002260(pSVar44,uVar45);
      FUN_180002480(pSVar44,1,uVar45);
      FUN_1800021e0(pFVar18);
      method_00 = (FoodConfig_o *)0xbb9;
      FrameWork_MessageManager__DispatchMessage(pFVar18,0xbb9,pSVar44,(MethodInfo *)0x0);
    }
    iVar10 = 1;
    FUN_1800021e0(EVar21.fields.tcs);
    pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,(MethodInfo *)method_00);
    if (pEVar20 != (ET_ETTask_o *)0x0) {
      FUN_1800021e0(EVar21.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,(MethodInfo *)method_00);
      FUN_1800021e0(pEVar20);
      iVar10 = System_Xml_XmlTextReaderImpl_ParsingState__get_LineNo(pEVar20);
    }
    FUN_18006f4e0(__this,1);
    __this_02 = (FrameWork_TimerCallback_o *)
                thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    if (iVar10 == 5) {
      FUN_1800021e0(__this_02);
      pMVar48 = (MethodInfo *)0x0;
      FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
      FUN_1800021e0(EVar21.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
      FUN_1800021e0(pEVar20);
      iVar10 = TMPro_TMP_TextProcessingStack<object>__get_Count(pEVar20);
      if (iVar10 != 0) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
        local_res10[0] = 1;
        uVar45 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
        FUN_1800021e0(pSVar44);
        FUN_180002260(pSVar44);
        pMVar48 = (MethodInfo *)0x0;
        FUN_180002480(pSVar44,0,uVar45);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        uVar45 = FUN_180018230(pEVar20);
        uVar45 = FUN_181269160(uVar45,0);
        FUN_1800021e0(pSVar44);
        FUN_180002260(pSVar44,uVar45);
        FUN_180002480(pSVar44,1,uVar45);
        FUN_1800021e0(pFVar18);
        pMVar48 = (MethodInfo *)0xbb9;
        FrameWork_MessageManager__DispatchMessage(pFVar18,0xbb9,pSVar44,(MethodInfo *)0x0);
      }
      FUN_1800021e0(EVar21.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
      FUN_1800021e0(pEVar20);
      TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pEVar20);
      FUN_1800021e0(EVar21.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
      FUN_1800021e0(pEVar20);
      iVar10 = TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pEVar20);
      if (iVar10 < 1) {
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        iVar10 = TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pEVar20);
        if (-1 < iVar10) {
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pMVar48 = (MethodInfo *)0x0;
          pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar32);
          pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
          FUN_1800021e0(EVar21.fields.tcs);
          pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
          FUN_1800021e0(pEVar20);
          iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar20,pMVar48);
          FUN_1800021e0(pPVar33);
          PlayerDataSystem__GetFoodTired(pPVar33,iVar11,(MethodInfo *)0x0);
          fVar49 = (float)FUN_180002d90();
          local_dc = (int)fVar49;
          goto LAB_180ddaf7b;
        }
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pMVar48 = (MethodInfo *)0x0;
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        uVar12 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar20,pMVar48);
        FUN_1800021e0(pPVar33);
        pMVar48 = (MethodInfo *)(ulonglong)uVar12;
        PlayerDataSystem__GetFoodTired(pPVar33,uVar12,(MethodInfo *)0x0);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pEVar20);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        FUN_180002d90();
        FUN_180002d50();
      }
      else {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pMVar48 = (MethodInfo *)0x0;
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
        FUN_1800021e0(pEVar20);
        uVar12 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar20,pMVar48);
        FUN_1800021e0(pPVar33);
        pMVar48 = (MethodInfo *)(ulonglong)uVar12;
        iVar11 = PlayerDataSystem__GetFoodTired(pPVar33,uVar12,(MethodInfo *)0x0);
        if (iVar11 < 0x65) {
          FUN_1800021e0(EVar21.fields.tcs);
          pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
          FUN_1800021e0(pEVar20);
          TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pEVar20);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          FUN_180002d90();
          FUN_180002d80();
        }
        else {
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          FUN_180002d70(0xfffffffe);
        }
      }
      FUN_180002d90();
      local_dc = UnityEngine_Mathf__CeilToInt();
LAB_180ddaf7b:
      if (local_dc < -10) {
        local_dc = -10;
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pMVar48 = (MethodInfo *)0x0;
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      __this_03.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar32);
      FUN_1800021e0(__this_03.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_03,pMVar48);
      FUN_1800021e0(pEVar20);
      lVar28 = FUN_180003b80(pEVar20);
      if (lVar28 != 0) {
        FUN_1800021e0(lVar28);
        iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)lVar28,pMVar48);
        if (iVar11 == 0x7594) {
          FUN_1800021e0(EVar21.fields.tcs);
          pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
          FUN_1800021e0(pEVar20);
          iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar20,pMVar48);
          if (iVar11 == 0xc3b6) {
            local_dc = FUN_180002d40(local_dc);
          }
        }
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pMVar48 = (MethodInfo *)0x0;
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
      FUN_1800021e0(EVar21.fields.tcs);
      pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
      FUN_1800021e0(pEVar20);
      iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar20,pMVar48);
      FUN_1800021e0(pPVar33);
      PlayerDataSystem__ChangeFoodTired(pPVar33,iVar11,(MethodInfo *)0x0);
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar18 = FrameWork_GameManager__GetMessageManager(pFVar38,(MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
      local_res10[0] = 0xb;
      uVar45 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
      FUN_1800021e0(pSVar44);
      FUN_180002260(pSVar44,uVar45);
      FUN_180002480(pSVar44,0,uVar45);
      uVar45 = FUN_181269160(&local_dc,0);
      FUN_1800021e0(pSVar44);
      FUN_180002260(pSVar44,uVar45);
      FUN_180002480(pSVar44,1,uVar45);
      FUN_1800021e0(pFVar18);
      FrameWork_MessageManager__DispatchMessage(pFVar18,0xbb9,pSVar44,(MethodInfo *)0x0);
      return;
    }
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    pMVar48 = (MethodInfo *)0x2;
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
    FUN_1800021e0(EVar21.fields.tcs);
    pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,pEVar20);
    FUN_180002480(pSVar44,0,pEVar20);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,__this_02);
    FUN_180002480(pSVar44,1);
    FUN_1800021e0(pFVar43);
    iVar10 = 0x2b;
    bVar7 = false;
    goto LAB_180dd886a;
  case 0x12:
    pDVar30 = (model->fields).conf;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Equality(pDVar30);
    if (cVar6 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR________________26eb070,(MethodInfo *)0x0);
    }
    pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar38 == (FrameWork_GameManager_o *)0x0) {
LAB_180ddd121:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar43 = (pFVar38->fields).m_UIManager;
    pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
    local_res10[0] = 0;
    pIVar24 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res10);
    if (pSVar44 == (System_Object_array *)0x0) goto LAB_180ddd121;
    if ((pIVar24 != (Il2CppObject *)0x0) &&
       (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0)) {
      uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    if ((int)pSVar44->max_length == 0) {
      uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    pSVar44->m_Items[0] = pIVar24;
    pDVar30 = (model->fields).conf;
    if ((pDVar30 != (DialogConf_o *)0x0) &&
       (lVar28 = FUN_18011e180(pDVar30,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0)) {
      uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    if ((uint)pSVar44->max_length < 2) {
      uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    pSVar44->m_Items[1] = (Il2CppObject *)pDVar30;
    pNVar29 = (model->fields).npcconf;
    if ((pNVar29 != (NPCConf_o *)0x0) &&
       (lVar28 = FUN_18011e180(pNVar29,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0)) {
      uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    if ((uint)pSVar44->max_length < 3) {
      uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    pSVar44->m_Items[2] = (Il2CppObject *)pNVar29;
    pPVar4 = (__this->fields).topui;
    if ((pPVar4 != (PlayerTopUI_o *)0x0) &&
       (lVar28 = FUN_18011e180(pPVar4,(((pSVar44->obj).klass)->_1).element_class), lVar28 == 0)) {
      uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    if ((uint)pSVar44->max_length < 5) {
      uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar45,0);
    }
    pSVar44->m_Items[4] = (Il2CppObject *)pPVar4;
    if (pFVar43 == (FrameWork_UIManager_o *)0x0) goto LAB_180ddd121;
    goto LAB_180ddb30b;
  case 0x14:
    FUN_1800021e0(model);
    pSVar41 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar26);
    FrameWork_TaskManager__AddSignalToList(pFVar26,pSVar41,false,(MethodInfo *)0x0);
    break;
  case 0x15:
    FUN_1800021e0(model);
    pSVar41 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar26);
    FrameWork_TaskManager__RemoveSignalToList(pFVar26,pSVar41,(MethodInfo *)0x0);
    break;
  case 0x19:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar31 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar31);
    FUN_1800024f0(uVar31,0,0x23);
    FUN_1800021e0(uVar45);
    lVar28 = System_String__Split(uVar45,uVar31,0);
    FUN_1800021e0(lVar28);
    if (*(int *)(lVar28 + 0x18) == 2) {
      FUN_1800021e0(lVar28);
      uVar45 = FUN_180002450(lVar28,0);
      iVar10 = System_Int32__Parse(uVar45,0);
      local_e4 = iVar10;
      FUN_1800021e0(lVar28);
      pSVar41 = (System_String_o *)FUN_180002450(lVar28);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      fVar49 = Tools__GetFloatByString(pSVar41,(MethodInfo *)0x0);
      local_e8 = fVar49;
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pMVar46 = (MethodInfo *)0x0;
      pFVar36 = FrameWork_GameManager__GetKnapsackManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar36);
      pSVar41 = System_Runtime_Serialization_SerializationEntry__get_Name
                          ((System_Runtime_Serialization_SerializationEntry_o *)pFVar36,pMVar46);
      bVar7 = false;
      local_res10[0] = local_res10[0] & 0xffffff00;
      FUN_1800021e0(pSVar41);
      pMVar46 = Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_GetEnumerator__;
      puVar19 = (undefined8 *)FUN_18000e850(&local_b8[0].objs,pSVar41);
      local_b8[0]._0_8_ = *puVar19;
      local_b8[0].__t__builder.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           ((ET_ETAsyncTaskMethodBuilder_Fields *)(puVar19 + 1))->tcs;
      local_b8[0].__4__this = (FrameWork_UIManager_o *)puVar19[2];
      do {
        cVar6 = FUN_18000e880(local_b8,
                              Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_MoveNext__
                             );
        if (cVar6 == '\0') {
          FUN_1800020b0(&local_c8,0x13d3);
          FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                    ((FrameWork_UIManager__LoadPanel_d__16_o *)local_b8,
                     Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                     ,pMVar46);
          goto LAB_180ddb67a;
        }
        pMVar47 = 
        Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
        ;
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task
                            ((ET_ETAsyncTaskMethodBuilder_o)local_b8,
                             Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
                            );
        FUN_1800021e0(pEVar20);
        pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar20,pMVar47);
        FUN_1800021e0(pIVar24);
        iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar24,pMVar47);
      } while (iVar11 != iVar10);
      bVar7 = true;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
      if (fVar49 == 0.0) {
        FUN_1800021e0(pEVar20);
        fVar50 = PotPosition__get_CueBallToObjectDistance((PotPosition_o *)pEVar20,pMVar47);
      }
      else {
        fVar50 = fVar49;
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pMVar47 = (MethodInfo *)0x0;
      pFVar36 = FrameWork_GameManager__GetKnapsackManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar20);
      pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar20,pMVar47);
      FUN_1800021e0(pIVar24);
      iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar24,pMVar47);
      FUN_1800021e0(pFVar36);
      FrameWork_knapsackManager__RemoveGarbage(pFVar36,iVar11,fVar50,(MethodInfo *)0x0);
      FUN_1800020b0(&local_c8,0x13d3);
      FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                ((FrameWork_UIManager__LoadPanel_d__16_o *)local_b8,
                 Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                 ,pMVar46);
LAB_180ddb67a:
      cVar6 = FUN_1800020f0(&local_c8);
      if ((cVar6 == '\0') && (iVar8 = FUN_1800020e0(&local_c8), iVar8 == 0x13d3)) {
        FUN_1800020d0(&local_c8);
      }
      if (!bVar7) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pMVar46 = (MethodInfo *)0x0;
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        EVar21.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar32);
        FUN_1800021e0(EVar21.fields.tcs);
        pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar46);
        FUN_1800021e0(pEVar20);
        __this_04 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000a5c0(pEVar20);
        uVar12 = 0;
        FUN_1800021e0(__this_04);
        iVar11 = System_Runtime_Serialization_StreamingContext__get_State
                           (__this_04,
                            Method_System_Collections_Generic_List<ToolSaveData>_get_Count__);
        if (0 < iVar11) {
          do {
            FUN_1800021e0(__this_04);
            pMVar46 = (MethodInfo *)(ulonglong)uVar12;
            uVar45 = FUN_180002a10(__this_04,pMVar46,
                                   Method_System_Collections_Generic_List<ToolSaveData>_get_Item__);
            FUN_1800021e0(uVar45);
            iVar11 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)uVar45,pMVar46)
            ;
            if (iVar11 == iVar10) {
              uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
              FUN_1800021e0(pFVar38);
              pMVar48 = (MethodInfo *)0x0;
              pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar32);
              EVar21.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar32);
              FUN_1800021e0(EVar21.fields.tcs);
              pEVar20 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar21,pMVar48);
              FUN_1800021e0(pEVar20);
              uVar45 = FUN_18000a5c0(pEVar20);
              FUN_1800021e0(uVar45);
              FUN_18000aa70(uVar45,uVar12,
                            Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
              return;
            }
            uVar12 = FUN_180002d40(uVar12,1);
            FUN_1800021e0(__this_04);
            iVar11 = System_Runtime_Serialization_StreamingContext__get_State
                               (__this_04,
                                Method_System_Collections_Generic_List<ToolSaveData>_get_Count__);
          } while ((int)uVar12 < iVar11);
        }
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pMVar46 = (MethodInfo *)0x0;
        pFVar36 = FrameWork_GameManager__GetKnapsackManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar36);
        pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pFVar36,pMVar46);
        FUN_1800021e0(pIVar24);
        iVar11 = System_Runtime_Serialization_StreamingContext__get_State
                           ((System_Runtime_Serialization_StreamingContext_o *)pIVar24,
                            Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                           );
        if (0 < iVar11) {
          do {
            FUN_1800021e0(pIVar24);
            pMVar46 = pMVar48;
            pSVar22 = (System_Runtime_Serialization_SerializationEntry_o *)
                      FUN_180002a10(pIVar24,pMVar48,
                                    Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                   );
            FUN_1800021e0(pSVar22);
            pIVar23 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar22,pMVar46);
            FUN_1800021e0(pIVar23);
            iVar11 = WaitType_Wait_Car__get_Error
                               ((WaitType_Wait_Car_Fields)(int32_t)pIVar23,pMVar46);
            if (iVar11 == iVar10) {
              if (fVar49 == 0.0) {
                FUN_1800021e0(pIVar24);
                pMVar46 = pMVar48;
                __this_05 = (PotPosition_o *)
                            FUN_180002a10(pIVar24,pMVar48,
                                          Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                         );
                FUN_1800021e0(__this_05);
                fVar49 = PotPosition__get_CueBallToObjectDistance(__this_05,pMVar46);
              }
              uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
              FUN_1800021e0(pFVar38);
              pFVar36 = FrameWork_GameManager__GetKnapsackManager(pFVar38,(MethodInfo *)0x0);
              FUN_1800021e0(pIVar24);
              pSVar22 = (System_Runtime_Serialization_SerializationEntry_o *)
                        FUN_180002a10(pIVar24,pMVar48,
                                      Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                     );
              FUN_1800021e0(pSVar22);
              pIVar24 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar22,pMVar48);
              FUN_1800021e0(pIVar24);
              iVar11 = WaitType_Wait_Car__get_Error
                                 ((WaitType_Wait_Car_Fields)(int32_t)pIVar24,pMVar48);
              FUN_1800021e0(pFVar36);
              FrameWork_knapsackManager__RemoveItem(pFVar36,iVar11,fVar49,(MethodInfo *)0x0);
              return;
            }
            uVar12 = FUN_180002d40(pMVar48,1);
            pMVar48 = (MethodInfo *)(ulonglong)uVar12;
            FUN_1800021e0(pIVar24);
            iVar11 = System_Runtime_Serialization_StreamingContext__get_State
                               ((System_Runtime_Serialization_StreamingContext_o *)pIVar24,
                                Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                               );
          } while ((int)uVar12 < iVar11);
        }
      }
    }
    break;
  case 0x1c:
    FUN_1800021e0(model);
    lVar28 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(model);
    FUN_1800021e0(lVar28);
    if (*(longlong *)(lVar28 + 0x18) == 0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR________________26dba88,(MethodInfo *)0x0);
    }
    FUN_1800021e0(model);
    lVar28 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(model);
    FUN_1800021e0(lVar28);
    UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar28 + 0x18),0);
    FUN_1800021e0(model);
    uVar45 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(model);
    FUN_1800021e0(uVar45);
    uVar45 = FUN_180002450(uVar45);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    cVar6 = UnityEngine_Object__op_Equality(uVar45,0,0);
    if (cVar6 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR____________null______26dbe10,(MethodInfo *)0x0);
    }
    uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
    local_res10[0] = 1;
    uVar31 = il2cpp_value_box(DialogOpenModel_TypeInfo,local_res10);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar31);
    FUN_180002480(pSVar44,0,uVar31);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,1,uVar45);
    uVar45 = FUN_18000e750(__this);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,uVar45);
    FUN_180002480(pSVar44,2);
    FUN_1800021e0(pFVar43);
LAB_180ddb30b:
    iVar10 = 3;
    bVar7 = false;
    goto LAB_180dd886a;
  case 0x1f:
    pSVar41 = (model->fields).Args;
    uVar45 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar6 = System_Number__TryParseInt32(pSVar41,7,uVar45,&local_d4,0);
    if (cVar6 != '\0') {
      pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar32 = (pFVar38->fields).m_PlayerManager, pFVar32 != (FrameWork_PlayerManager_o *)0x0)
          ) && (pPVar33 = (pFVar32->fields).GetPlayerDataSystem,
               pPVar33 != (PlayerDataSystem_o *)0x0)) {
        bVar7 = PlayerDataSystem__AddFriend(pPVar33,local_d4,(MethodInfo *)0x0);
        if (!bVar7) {
          return;
        }
        pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar39 = (pFVar38->fields).m_DataManager, pFVar39 != (FrameWork_DataManager_o *)0x0)) {
          pnVar25 = FrameWork_DataManager__GetNpcInfo(pFVar39,local_d4,(MethodInfo *)0x0);
          if (pnVar25 == (npcBriefConfig_o *)0x0) {
            return;
          }
          if ((pnVar25->fields).relationship != 1) {
            pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar38 != (FrameWork_GameManager_o *)0x0) {
              pFVar43 = (pFVar38->fields).m_UIManager;
              pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              local_res10[0] = 0;
              pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
              if (pSVar44 != (System_Object_array *)0x0) {
                if ((pIVar24 != (Il2CppObject *)0x0) &&
                   (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class),
                   lVar28 == 0)) {
                  uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                if ((int)pSVar44->max_length == 0) {
                  uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                pSVar44->m_Items[0] = pIVar24;
                local_e4 = 7;
                pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_e4);
                if ((pIVar24 != (Il2CppObject *)0x0) &&
                   (lVar28 = FUN_18011e180(pIVar24,(((pSVar44->obj).klass)->_1).element_class),
                   lVar28 == 0)) {
                  uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                if ((uint)pSVar44->max_length < 2) {
                  uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                pSVar44->m_Items[1] = pIVar24;
                pSVar41 = (pnVar25->fields).npcName;
                if ((pSVar41 != (System_String_o *)0x0) &&
                   (lVar28 = FUN_18011e180(pSVar41,(((pSVar44->obj).klass)->_1).element_class),
                   lVar28 == 0)) {
                  uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                if ((uint)pSVar44->max_length < 3) {
                  uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar45,0);
                }
                pSVar44->m_Items[2] = (Il2CppObject *)pSVar41;
                if (pFVar43 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowCatchTopUI(pFVar43,0x68,true,pSVar44,(MethodInfo *)0x0);
                  return;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar38 != (FrameWork_GameManager_o *)0x0) {
            pFVar43 = (pFVar38->fields).m_UIManager;
            pSVar44 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar41 = (pnVar25->fields).npcName;
            if (pSVar44 != (System_Object_array *)0x0) {
              if ((pSVar41 != (System_String_o *)0x0) &&
                 (lVar28 = FUN_18011e180(pSVar41,(((pSVar44->obj).klass)->_1).element_class),
                 lVar28 == 0)) {
                uVar45 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar45,0);
              }
              if ((int)pSVar44->max_length == 0) {
                uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar45,0);
              }
              pSVar44->m_Items[0] = (Il2CppObject *)pSVar41;
              if (pFVar43 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowCatchTopUI(pFVar43,0xd9,true,pSVar44,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      goto LAB_180ddcee3;
    }
    pIVar24 = (Il2CppObject *)System_String__Concat(STR_NPCID________26dbbf8,(model->fields).Args,0)
    ;
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(pIVar24,(MethodInfo *)0x0);
    break;
  case 0x20:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar31 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar31);
    FUN_1800024f0(uVar31,0,0x23);
    FUN_1800021e0(uVar45);
    lVar28 = System_String__Split(uVar45,uVar31,0);
    FUN_1800021e0(lVar28);
    if (*(int *)(lVar28 + 0x18) == 2) {
      FUN_1800021e0(lVar28);
      uVar45 = FUN_180002450(lVar28,0);
      FUN_1800021e0(lVar28);
      uVar31 = FUN_180002450(lVar28);
      uVar9 = System_Int32__Parse(uVar31);
      uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
      FUN_1800021e0(pFVar38);
      pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar26);
      uVar31 = il2cpp_class_get_element_class(pFVar26);
      FUN_1800021e0(uVar31);
      cVar6 = FUN_1800025f0(uVar31,uVar45,
                            Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__)
      ;
      if (cVar6 == '\0') {
        uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
        FUN_1800021e0(pFVar38);
        pFVar26 = FrameWork_GameManager__GetTaskManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar26);
        uVar31 = il2cpp_class_get_element_class(pFVar26);
        FUN_1800021e0(uVar31);
        FUN_180002630(uVar31,uVar45,uVar9,
                      Method_System_Collections_Generic_Dictionary<string,_int>_Add__);
      }
    }
    else {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR____________26daa78,(MethodInfo *)0x0);
    }
    break;
  case 0x21:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    cVar6 = System_Int32__TryParse(uVar45);
    if (cVar6 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR___________________26daae8,(MethodInfo *)0x0);
    }
    else {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pHVar27 = (HomeSystem_o *)FUN_180002420(pFVar32);
      iVar11 = local_d0;
      FUN_1800021e0(pHVar27);
      HomeSystem__PlayFriendAction(pHVar27,iVar11,(MethodInfo *)0x0);
    }
    break;
  case 0x22:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar32);
    pHVar27 = (HomeSystem_o *)FUN_180002420(pFVar32);
    FUN_1800021e0(pHVar27);
    bVar7 = HomeSystem__CheckHomeElectIsShow(pHVar27,(MethodInfo *)0x0);
    if (bVar7) {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar32);
      pHVar27 = (HomeSystem_o *)FUN_180002420(pFVar32);
      FUN_1800021e0(pHVar27);
      HomeSystem__PlayRoomBathe(pHVar27,(MethodInfo *)0x0);
      return;
    }
LAB_180dd9b91:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar43);
    FrameWork_UIManager__ExitPanel(pFVar43,5,(MethodInfo *)0x0);
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar16);
    FUN_180002260(pSVar16,STR______________26dad20);
LAB_180dd943e:
    FUN_180002480(pSVar16,0);
    FUN_1800021e0(pLVar34);
    pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar16,(MethodInfo *)0x0);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,pSVar41);
    uVar45 = 0;
LAB_180dd9479:
    FUN_180002480(pSVar44,uVar45,pSVar41);
    FUN_1800021e0(pFVar43);
    bVar7 = true;
    iVar10 = 0xc;
    goto LAB_180dd886a;
  case 0x23:
    pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar38 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar32 = (pFVar38->fields).m_PlayerManager, pFVar32 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar33 = (pFVar32->fields).GetPlayerDataSystem, pPVar33 == (PlayerDataSystem_o *)0x0))
    goto LAB_180ddcee3;
    PlayerDataSystem__DisnectFriend(pPVar33,(MethodInfo *)0x0);
    break;
  case 0x28:
    pSVar41 = (model->fields).Args;
    lVar28 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar28 != 0) {
      if (*(int *)(lVar28 + 0x18) == 0) {
        uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar45,0);
      }
      *(undefined2 *)(lVar28 + 0x20) = 0x23;
      if ((pSVar41 != (System_String_o *)0x0) &&
         (lVar28 = System_String__SplitInternal(pSVar41,lVar28,0x7fffffff,0,0), lVar28 != 0)) {
        if (*(int *)(lVar28 + 0x18) == 0) {
          uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar45,0);
        }
        uVar45 = *(undefined8 *)(lVar28 + 0x20);
        uVar31 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar11 = System_Number__ParseInt32(uVar45,7,uVar31);
        if (*(uint *)(lVar28 + 0x18) < 2) {
          uVar45 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar45,0);
        }
        uVar45 = *(undefined8 *)(lVar28 + 0x28);
        uVar31 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__ParseInt32(uVar45,7,uVar31);
        pFVar38 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar38 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar32 = (pFVar38->fields).m_PlayerManager,
            pFVar32 != (FrameWork_PlayerManager_o *)0x0)) &&
           (pPVar33 = (pFVar32->fields).GetPlayerDataSystem, pPVar33 != (PlayerDataSystem_o *)0x0))
        {
          PlayerDataSystem__SetNpcStroyProgress(pPVar33,iVar11,uVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
LAB_180ddcee3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 0x2b:
    FUN_1800021e0(model);
    pNVar29 = (NPCConf_o *)il2cpp_class_get_element_class(model);
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    pDVar30 = DialogHelp__GetDialogConf(pNVar29,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    cVar6 = UnityEngine_Object__op_Equality(pDVar30,0,0);
    if (cVar6 != '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR________________________26dbbd8,(MethodInfo *)0x0);
      return;
    }
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(pFVar38);
    pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
    pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar44);
    FUN_180002260(pSVar44,pDVar30);
    FUN_180002480(pSVar44,0);
    FUN_1800021e0(pFVar43);
    iVar10 = 0xc3;
LAB_180dd8867:
    bVar7 = false;
LAB_180dd886a:
    FrameWork_UIManager__ShowPanel(pFVar43,iVar10,bVar7,pSVar44,(MethodInfo *)0x0);
    break;
  case 0x2c:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar31 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar31);
    FUN_1800024f0(uVar31);
    FUN_1800021e0(uVar45);
    uVar45 = System_String__Split(uVar45,uVar31);
    FUN_1800021e0(uVar45);
    uVar31 = FUN_180002450(uVar45,0);
    iVar10 = System_Int32__Parse(uVar31,0);
    if (iVar10 == 1) {
      FUN_1800021e0(uVar45);
      uVar31 = FUN_180002450(uVar45);
      fVar49 = (float)System_Single__Parse(uVar31);
      uVar31 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar31);
      FUN_1800021e0(pFVar38);
      pFVar39 = FrameWork_GameManager__GetDataManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(uVar45);
      uVar45 = FUN_180002450(uVar45,1);
      iVar11 = System_Int32__Parse(uVar45,0);
      FUN_1800021e0(pFVar39);
      item = FrameWork_DataManager__GetItemGarbageConfig(pFVar39,iVar11,(MethodInfo *)0x0);
      if (item == (ItemGarbageConfig_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR___id_________26db868,(MethodInfo *)0x0);
        return;
      }
      FUN_1800021e0(item);
      TMPro_FloatTween__GetDuration(item);
      FUN_180002d90();
      FUN_180002d90();
      fVar50 = (float)FUN_180002d90();
      fVar50 = (float)(int)fVar50 / DAT_182366888;
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar36 = FrameWork_GameManager__GetKnapsackManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar36);
      bVar7 = FrameWork_knapsackManager__AddGarbage(pFVar36,item,fVar49,fVar50,(MethodInfo *)0x0);
      if (bVar7) {
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        pMVar48 = (MethodInfo *)0x7;
        __this_06 = (GameMainPanel_o *)FUN_180003d80(pFVar43);
        FUN_1800021e0(item);
        local_res10[0] =
             WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)item,pMVar48);
        uVar31 = il2cpp_value_box(int_TypeInfo,local_res10);
        uVar45 = STR_item__26f53d8;
        goto LAB_180ddca02;
      }
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar43);
      uVar45 = FUN_18000a930(pFVar43,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      uVar31 = FUN_18015bbf0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar44);
      FUN_180002260(pSVar44,STR____________26dcb30);
    }
    else {
      FUN_1800021e0(uVar45);
      uVar31 = FUN_180002450(uVar45,0);
      iVar10 = System_Int32__Parse(uVar31,0);
      if (iVar10 == 2) {
        FUN_1800021e0(uVar45);
        uVar31 = FUN_180002450(uVar45,1);
        uVar12 = System_Int32__Parse(uVar31,0);
        FUN_1800021e0(uVar45);
        uVar45 = FUN_180002450(uVar45);
        iVar11 = System_Int32__Parse(uVar45);
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar39 = FrameWork_GameManager__GetDataManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar39);
        pIVar35 = FrameWork_DataManager__GetToolConfig(pFVar39,uVar12,(MethodInfo *)0x0);
        if (pIVar35 == (ItemToolConfig_o *)0x0) {
LAB_180ddc6d0:
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar32);
          pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
          FUN_1800021e0(pPVar33);
          bVar7 = PlayerDataSystem__AddTool(pPVar33,uVar12,iVar11,(MethodInfo *)0x0);
        }
        else {
          FUN_1800021e0(pIVar35);
          iVar10 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar35);
          if (iVar10 != 0x28) {
            FUN_1800021e0(pIVar35);
            iVar10 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar35);
            if (iVar10 != 0x32) goto LAB_180ddc6d0;
          }
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar32);
          pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
          FUN_1800021e0(pPVar33);
          bVar7 = PlayerDataSystem__AddFood(pPVar33,uVar12,iVar11,(MethodInfo *)0x0);
        }
        if (bVar7 != false) {
          uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
          FUN_1800021e0(pFVar38);
          pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar43);
          __this_06 = (GameMainPanel_o *)FUN_180003d80(pFVar43,7);
          local_res10[0] = uVar12;
          uVar31 = il2cpp_value_box(int_TypeInfo,local_res10);
          uVar45 = STR_tool__26dc698;
LAB_180ddca02:
          pSVar41 = (System_String_o *)System_String__Concat(uVar45,uVar31);
          FUN_1800021e0(__this_06);
          GameMainPanel__ShowPickUpToBag(__this_06,pSVar41,(MethodInfo *)0x0);
          return;
        }
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        uVar45 = FUN_18000a930(pFVar43,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar31 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar44);
        FUN_180002260(pSVar44,STR______________26dbde0);
      }
      else {
        FUN_1800021e0(uVar45);
        uVar31 = FUN_180002450(uVar45,0);
        iVar10 = System_Int32__Parse(uVar31,0);
        if (iVar10 != 3) {
          return;
        }
        FUN_1800021e0(uVar45);
        uVar31 = FUN_180002450(uVar45,1);
        iVar11 = System_Int32__Parse(uVar31,0);
        FUN_1800021e0(uVar45);
        uVar45 = FUN_180002450(uVar45);
        System_Int32__Parse(uVar45);
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar32 = FrameWork_GameManager__GetPlayerManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar32);
        pPVar33 = (PlayerDataSystem_o *)FUN_180002430(pFVar32);
        FUN_1800021e0(pPVar33);
        iVar11 = PlayerDataSystem__AddCloth(pPVar33,iVar11,true,100,(MethodInfo *)0x0);
        if (iVar11 != -1) {
          return;
        }
        uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
        FUN_1800021e0(pFVar38);
        pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar43);
        uVar45 = FUN_18000a930(pFVar43,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar31 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar34 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar44);
        FUN_180002260(pSVar44,STR______________26dae08);
      }
    }
    FUN_180002480(pSVar44,0);
    FUN_1800021e0(pLVar34);
    pSVar41 = LanguageTools__GetLanguage(pLVar34,pSVar44,(MethodInfo *)0x0);
    FUN_1800021e0(uVar31);
    FUN_180002260(uVar31,pSVar41);
    FUN_180002480(uVar31,0,pSVar41);
    local_res10[0] = 2;
    uVar37 = il2cpp_value_box(int_TypeInfo,local_res10);
    FUN_1800021e0(uVar31);
    FUN_180002260(uVar31,uVar37);
    FUN_180002480(uVar31,1,uVar37);
    FUN_1800021e0(uVar45);
    FUN_180002d20(10,uVar45,uVar31);
    break;
  case 0x2d:
    FUN_1800021e0(model);
    uVar45 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    cVar6 = System_Int32__TryParse(uVar45);
    if (cVar6 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR___steam_______26dcb48,(MethodInfo *)0x0);
    }
    else {
      uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
      FUN_1800021e0(pFVar38);
      pFVar39 = FrameWork_GameManager__GetDataManager(pFVar38,(MethodInfo *)0x0);
      uVar12 = local_res20;
      FUN_1800021e0(pFVar39);
      pGVar40 = FrameWork_DataManager__GetAchievementInfo(pFVar39,uVar12,(MethodInfo *)0x0);
      if (pGVar40 == (GameAchievement_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR___steam______11_26ee520,(MethodInfo *)0x0);
      }
      else {
        FUN_1800021e0(pGVar40);
        pSVar41 = (System_String_o *)il2cpp_class_get_declaring_type(pGVar40);
        cVar6 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(pSVar41);
        if (cVar6 == '\0') {
          uVar45 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
          uVar45 = il2cpp_assembly_get_image(uVar45);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          cVar6 = UnityEngine_Object__op_Equality(uVar45);
          if (cVar6 == '\0') {
            uVar45 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
            pSVar42 = (SteamTool_o *)il2cpp_assembly_get_image(uVar45);
            FUN_1800021e0(pSVar42);
            bVar7 = SteamTool__GetAchievement(pSVar42,pSVar41,(MethodInfo *)0x0);
            if (!bVar7) {
              uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
              FUN_1800021e0(pFVar38);
              pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
              pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
              local_res10[0] = local_res20;
              uVar45 = il2cpp_value_box(int_TypeInfo,local_res10);
              FUN_1800021e0(pSVar44);
              FUN_180002260(pSVar44,uVar45);
              FUN_180002480(pSVar44,0,uVar45);
              FUN_1800021e0(pFVar43);
              FrameWork_UIManager__ShowCatchTopUI(pFVar43,0xc4,true,pSVar44,(MethodInfo *)0x0);
              uVar45 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
              pSVar42 = (SteamTool_o *)il2cpp_assembly_get_image(uVar45);
              uVar12 = local_res20;
              if (pSVar42 != (SteamTool_o *)0x0) {
                FUN_1800021e0(pSVar42);
                SteamTool__SetAchievement(pSVar42,uVar12,(MethodInfo *)0x0);
              }
            }
          }
          else {
            uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar38 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar45);
            FUN_1800021e0(pFVar38);
            pFVar43 = FrameWork_GameManager__GetUIManager(pFVar38,(MethodInfo *)0x0);
            pSVar44 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            local_res10[0] = local_res20;
            uVar45 = il2cpp_value_box(int_TypeInfo,local_res10);
            FUN_1800021e0(pSVar44);
            FUN_180002260(pSVar44,uVar45);
            FUN_180002480(pSVar44,0,uVar45);
            FUN_1800021e0(pFVar43);
            FrameWork_UIManager__ShowCatchTopUI(pFVar43,0xc4,true,pSVar44,(MethodInfo *)0x0);
          }
        }
      }
    }
    break;
  case 0x2f:
    uVar45 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
    __this_07 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar45);
    FUN_1800021e0(__this_07);
    FrameWork_GameTimeManager__FriendToLiuSu(__this_07,(MethodInfo *)0x0);
  }
  return;
}


// ==== DialogPanel_C$$UpdateCameraFieldOfView @ 180ddd2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__UpdateCameraFieldOfView
               (DialogPanel_C_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c7230 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7230 = '\x01';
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


// ==== DialogPanel_C$$.ctor @ 180ddd3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C___ctor(DialogPanel_C_o *__this,MethodInfo *method)

{
  (__this->fields).isAllowQuit = true;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DialogPanel_C$$<ShowPanel>b__12_0 @ 180ddd410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C__<ShowPanel>b__12_0
               (DialogPanel_C_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7219 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7219 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).iconimage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== DialogPanel_C.<>c$$.cctor @ 180ddd4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C_<>c___cctor(MethodInfo *method)

{
  DialogPanel_C___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c722b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c722b = '\x01';
  }
  pDVar1 = (DialogPanel_C___c_o *)FUN_18011e230(DialogPanel_C_<>c_TypeInfo);
  DialogPanel_C_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DialogPanel_C.<>c$$<ParseDialogEvent>b__14_0 @ 180ddd550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C_<>c__<ParseDialogEvent>b__14_0(DialogPanel_C___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c721b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c721b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x8f,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_C.<>c__DisplayClass13_0$$<SetPlayerSelectFunction>b__0 @ 180ddd610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C_<>c__DisplayClass13_0__<SetPlayerSelectFunction>b__0
               (DialogPanel_C___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_DialogEventModel__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_UIManager_o *pFVar7;
  FrameWork_DataManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar8;
  DialogPanel_C_o *__this_02;
  int iVar9;
  int32_t foodid;
  undefined8 uVar10;
  TransitionPanel_o *pTVar11;
  longlong *plVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  FoodConfig_o *pFVar19;
  undefined8 uVar20;
  DialogPlayerSelect_o *pDVar21;
  uint uVar22;
  longlong lVar23;
  undefined4 local_res18 [2];
  
  if (DAT_1826c7226 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7226 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar22 = 0;
    pDVar21 = (__this->fields).m;
    if (pDVar21 != (DialogPlayerSelect_o *)0x0) {
      lVar23 = 0x20;
      lVar16 = 0x20;
      while (pSVar4 = (pDVar21->fields).DialogEventModels,
            pSVar4 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
        if ((pSVar4->fields)._size <= (int)uVar22) {
          pUVar8 = (__this->fields).itemBtn;
          if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
             (plVar12 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar8,Method_UnityEngine_Component_GetComponent<Image>__),
             plVar12 != (longlong *)0x0)) {
            (**(code **)(*plVar12 + 0x2c0))(plVar12,0,*(undefined8 *)(*plVar12 + 0x2c8));
            uVar22 = 0;
            pDVar21 = (__this->fields).m;
            if (pDVar21 != (DialogPlayerSelect_o *)0x0) goto LAB_180dddcc0;
          }
          break;
        }
        if ((pDVar21 == (DialogPlayerSelect_o *)0x0) ||
           (pSVar4 = (pDVar21->fields).DialogEventModels,
           pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
        if ((uint)(pSVar4->fields)._size <= uVar22) goto LAB_180dddd3c;
        lVar18 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar16 + -0x20);
        if (lVar18 == 0) break;
        if (*(int *)(lVar18 + 0x10) == 3) {
          if (*(int *)(lVar18 + 0x20) == 0) {
            uVar20 = *(undefined8 *)(lVar18 + 0x28);
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar9 = System_Number__ParseInt32(uVar20,7,uVar10);
            if (iVar9 < 0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) break;
              fVar2 = (pPVar6->fields)._money;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar9 = UnityEngine_Mathf__Abs(iVar9,0);
              if (fVar2 < (float)iVar9) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar3->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  pTVar11 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar23 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar14->obj).klass)->_1).element_class),
                       lVar23 == 0)) {
                      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar14->m_Items[0] = STR________2706ae8;
                    if ((pLVar13 != (LanguageTools_o *)0x0) &&
                       (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                       plVar12 != (longlong *)0x0)) {
                      if ((pSVar15 != (System_String_o *)0x0) &&
                         (lVar23 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar23 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((int)plVar12[3] == 0) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      plVar12[4] = (longlong)pSVar15;
                      local_res18[0] = 2;
                      lVar23 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar23 != 0) &&
                         (lVar16 = FUN_18011e180(lVar23,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar16 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (*(uint *)(plVar12 + 3) < 2) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
LAB_180ddd94b:
                      plVar12[5] = lVar23;
                      if (pTVar11 != (TransitionPanel_o *)0x0) {
                        (*(pTVar11->klass->vtable)._10_ShowPanel.methodPtr)(pTVar11,plVar12);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar7 = (pFVar3->fields).m_UIManager,
                           pFVar7 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__ExitPanel(pFVar7,5,(MethodInfo *)0x0);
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
        }
        else if (*(int *)(lVar18 + 0x10) == 0x11) {
          lVar18 = *(longlong *)(lVar18 + 0x28);
          lVar17 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar17 == 0) break;
          if (*(int *)(lVar17 + 0x18) == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          *(undefined2 *)(lVar17 + 0x20) = 0x23;
          if ((lVar18 == 0) ||
             (lVar18 = System_String__SplitInternal(lVar18,lVar17,0x7fffffff,0,0), lVar18 == 0))
          break;
          if (0 < *(int *)(lVar18 + 0x18)) {
            if (*(int *)(lVar18 + 0x18) == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            uVar20 = *(undefined8 *)(lVar18 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            foodid = System_Number__ParseInt32(uVar20,7);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (__this_01 = (pFVar3->fields).m_DataManager,
                __this_01 == (FrameWork_DataManager_o *)0x0)) ||
               (pFVar19 = FrameWork_DataManager__GetFoodConfig(__this_01,foodid,(MethodInfo *)0x0),
               pFVar19 == (FoodConfig_o *)0x0)) break;
            iVar9 = (pFVar19->fields).price;
            if (*(int *)(lVar18 + 0x18) == 2) {
              uVar20 = *(undefined8 *)(lVar18 + 0x28);
              uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar20,7,uVar10);
            }
            if (0 < iVar9) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) break;
              pfVar1 = &(pPVar6->fields)._money;
              if (*pfVar1 <= (float)iVar9 && (float)iVar9 != *pfVar1) {
                pFVar7 = (pFVar3->fields).m_UIManager;
                if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
                  pTVar11 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar12 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar14 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar23 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar14->obj).klass)->_1).element_class),
                       lVar23 == 0)) {
                      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar14->m_Items[0] = STR________2706ae8;
                    if ((pLVar13 != (LanguageTools_o *)0x0) &&
                       (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                       plVar12 != (longlong *)0x0)) {
                      if ((pSVar15 != (System_String_o *)0x0) &&
                         (lVar23 = FUN_18011e180(pSVar15,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar23 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((int)plVar12[3] == 0) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      plVar12[4] = (longlong)pSVar15;
                      local_res18[0] = 2;
                      lVar23 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar23 != 0) &&
                         (lVar16 = FUN_18011e180(lVar23,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar16 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (*(uint *)(plVar12 + 3) < 2) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      goto LAB_180ddd94b;
                    }
                  }
                }
                break;
              }
            }
          }
        }
        uVar22 = uVar22 + 1;
        lVar16 = lVar16 + 8;
        pDVar21 = (__this->fields).m;
        if (pDVar21 == (DialogPlayerSelect_o *)0x0) break;
      }
    }
  }
LAB_180dddd26:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180dddcc0:
  pSVar4 = (pDVar21->fields).DialogEventModels;
  if (pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) goto LAB_180dddd26;
  if ((pSVar4->fields)._size <= (int)uVar22) {
    return;
  }
  __this_02 = (__this->fields).__4__this;
  if ((pDVar21 == (DialogPlayerSelect_o *)0x0) ||
     (pSVar4 = (pDVar21->fields).DialogEventModels,
     pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) goto LAB_180dddd26;
  if ((uint)(pSVar4->fields)._size <= uVar22) {
LAB_180dddd3c:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (__this_02 == (DialogPanel_C_o *)0x0) goto LAB_180dddd26;
  DialogPanel_C__ParseDialogEvent
            (__this_02,
             *(DialogEventModel_o **)((longlong)((pSVar4->fields)._items)->m_Items + lVar23 + -0x20)
             ,(MethodInfo *)0x0);
  uVar22 = uVar22 + 1;
  lVar23 = lVar23 + 8;
  pDVar21 = (__this->fields).m;
  if (pDVar21 == (DialogPlayerSelect_o *)0x0) goto LAB_180dddd26;
  goto LAB_180dddcc0;
}


// ==== DialogPanel_C.<>c__DisplayClass14_0$$<ParseDialogEvent>b__1 @ 180ddde10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_C_<>c__DisplayClass14_0__<ParseDialogEvent>b__1
               (DialogPanel_C___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FoodConfig_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar9;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c71ff == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c71ff = '\x01';
  }
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) {
    return;
  }
  if ((pFVar2->fields).emotion != 0) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180dde393;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 2;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180dde393;
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    pFVar2 = (__this->fields).fc;
    if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180dde393;
    iVar1 = (pFVar2->fields).emotion;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180dde393;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pSVar8 = (pPVar7->fields).activeFoodList;
    pFVar2 = (__this->fields).fc;
    if ((pFVar2 != (FoodConfig_o *)0x0) && (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)
       ) {
      cVar10 = FUN_180002540(pSVar8,(pFVar2->fields).foodid);
      if (cVar10 != '\0') {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0 &&
             (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
        pSVar8 = (pPVar7->fields).activeFoodList;
        pFVar2 = (__this->fields).fc;
        if ((pFVar2 != (FoodConfig_o *)0x0) &&
           (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar8,(pFVar2->fields).foodid);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = pIVar12;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0x139d,pSVar11,(MethodInfo *)0x0);
                pFVar2 = (__this->fields).fc;
                if (pFVar2 != (FoodConfig_o *)0x0) {
                  if ((pFVar2->fields).CityCollect < 1) {
                    return;
                  }
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_UIManager;
                    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                    pFVar2 = (__this->fields).fc;
                    if (pFVar2 != (FoodConfig_o *)0x0) {
                      local_res8[0] = (pFVar2->fields).CityCollect;
                      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = pIVar12;
                        local_res8[0] = 1;
                        pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[1] = pIVar12;
                        pFVar2 = (__this->fields).fc;
                        if (pFVar2 != (FoodConfig_o *)0x0) {
                          pSVar9 = (pFVar2->fields).name;
                          if ((pSVar9 != (System_String_o *)0x0) &&
                             (lVar13 = FUN_18011e180(pSVar9,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar13 == 0)) {
                            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          if ((uint)pSVar11->max_length < 3) {
                            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          pSVar11->m_Items[2] = (Il2CppObject *)pSVar9;
                          pFVar2 = (__this->fields).fc;
                          if (pFVar2 != (FoodConfig_o *)0x0) {
                            local_res8[0] = (pFVar2->fields).foodid;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                               element_class), lVar13 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((uint)pSVar11->max_length < 4) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar11->m_Items[3] = pIVar12;
                            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowCatchTopUI
                                        (__this_00,0x68,true,pSVar11,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                pFVar4 = (pFVar3->fields).m_MessageManager;
                                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                local_res8[0] = 0xe;
                                pIVar12 = (Il2CppObject *)
                                          FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                                if (pSVar11 != (System_Object_array *)0x0) {
                                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                                     element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((int)pSVar11->max_length == 0) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[0] = pIVar12;
                                  if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(STR_10_2733058,
                                                             (((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((uint)pSVar11->max_length < 2) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[1] = STR_10_2733058;
                                  if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                    FrameWork_MessageManager__DelayDispatchMessage
                                              (pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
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
LAB_180dde393:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


