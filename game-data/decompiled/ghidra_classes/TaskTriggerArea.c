// ==== TaskTriggerArea$$OnTriggerExit @ 18080fd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerArea__OnTriggerExit
               (TaskTriggerArea_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined1 local_res10 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4868 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4868 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(other);
    if (lVar5 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc968 = pcVar4;
      }
      iVar2 = (*DAT_1826cc968)(lVar5);
      uVar7 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccac0 = pcVar4;
      }
      iVar3 = (*DAT_1826ccac0)(uVar7);
      if (iVar2 != iVar3) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10[0] = 0;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
        if (pParam != (System_Object_array *)0x0) {
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pParam->m_Items[0] = pIVar6;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x7d6,pParam,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskTriggerArea$$CheckTrigger @ 18080ff90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerArea__CheckTrigger
               (TaskTriggerArea_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Collider_o *other;
  undefined8 uVar7;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c4840 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4840 = '\x01';
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(go);
    if (lVar6 != 0) {
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_58);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(__this);
      if (lVar6 != 0) {
        local_48 = 0;
        uStack_40 = uStack_40 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar6,&local_48);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (DAT_182366598 < (float)((uint)((float)local_58 - (float)local_48) & DAT_1823676f0)) {
          return;
        }
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(go);
        if (lVar6 != 0) {
          local_48 = 0;
          uStack_40 = uStack_40 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(lVar6,&local_48);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            local_58 = 0;
            local_50 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(lVar6,&local_58);
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DAT_182366598 < (float)((uint)((float)uStack_40 - local_50) & DAT_1823676f0)) {
              return;
            }
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
            if (lVar6 != 0) {
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              if (DAT_1826d2ff8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d2ff8 = pcVar5;
              }
              (*DAT_1826d2ff8)(lVar6,&local_48);
              local_28 = (float)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (float)uStack_40;
              uStack_1c = uStack_40._4_4_;
              local_18 = local_38;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(go);
              if (lVar6 != 0) {
                local_58 = 0;
                local_50 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(lVar6,&local_58);
                local_48 = local_58;
                uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
                if (DAT_1826ce558 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ce558 = pcVar5;
                }
                cVar4 = (*DAT_1826ce558)(&local_28,&local_48);
                if (cVar4 != '\0') {
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pUVar3 = (pFVar2->fields).PlayerPrefab,
                     pUVar3 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1808103e2;
                  other = (UnityEngine_Collider_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
                  TaskTriggerArea__OnTriggerEnter(__this,other,(MethodInfo *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808103e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskTriggerArea$$OnTriggerEnter @ 1808104f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerArea__OnTriggerEnter
               (TaskTriggerArea_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_String_o *pSVar7;
  PlayerConf_o *pPVar8;
  undefined8 *puVar9;
  System_String_array *pSVar10;
  FrameWork_MessageManager_o *__this_00;
  char cVar11;
  int iVar12;
  int iVar13;
  int32_t iVar14;
  code *pcVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong *plVar20;
  System_Object_array *pParam;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  System_Collections_Generic_List_string__o *pSVar23;
  uint uVar24;
  uint uVar25;
  undefined1 local_res10 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4837 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4837 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    lVar16 = (*DAT_1826cda70)(other);
    if (lVar16 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar15 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cc968 = pcVar15;
      }
      iVar12 = (*DAT_1826cc968)(lVar16);
      uVar22 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar15 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826ccac0 = pcVar15;
      }
      iVar13 = (*DAT_1826ccac0)(uVar22);
      if (iVar12 != iVar13) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        if ((pFVar2->fields)._ismovingfurniture != false) {
          return;
        }
        if ((pFVar2->fields)._istakeoutstate != false) {
          return;
        }
        if ((pFVar2->fields)._isvolunteer != false) {
          return;
        }
        pFVar3 = (pFVar1->fields).m_UIManager;
        if (((pFVar3 != (FrameWork_UIManager_o *)0x0) &&
            (pUVar4 = (pFVar3->fields).panelCanvasTransform,
            pUVar4 != (UnityEngine_Transform_o *)0x0)) &&
           (lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar4,0), lVar16 != 0)) {
          cVar11 = UnityEngine_GameObject__get_activeSelf(lVar16,0);
          if (cVar11 == '\0') {
            return;
          }
          pSVar23 = (__this->fields).ReceiveTaskid;
          if (pSVar23 != (System_Collections_Generic_List_string__o *)0x0) {
            iVar12 = (pSVar23->fields)._size;
            if ((0 < iVar12) && (uVar24 = iVar12 - 1, -1 < (int)uVar24)) {
              lVar16 = (longlong)(int)uVar24 * 8 + 0x20;
              do {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar1->fields).m_TaskManager,
                   pFVar5 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180810ff0;
                pSVar23 = (pFVar5->fields).completetasklist;
                pSVar6 = (__this->fields).ReceiveTaskid;
                if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180810ff0;
                if ((uint)(pSVar6->fields)._size <= uVar24) goto LAB_18081113b;
                if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180810ff0;
                cVar11 = System_Collections_Generic_List<Node>__Contains
                                   (pSVar23,*(undefined8 *)
                                             ((longlong)((pSVar6->fields)._items)->m_Items +
                                             lVar16 + -0x20),
                                    Method_System_Collections_Generic_List<string>_Contains__);
                if (cVar11 != '\0') {
                  pSVar23 = (__this->fields).ReceiveTaskid;
                  if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0)
                  goto LAB_180810ff0;
                  System_Collections_Generic_List<SerieData>__RemoveAt
                            (pSVar23,uVar24,
                             Method_System_Collections_Generic_List<string>_RemoveAt__);
                }
                lVar16 = lVar16 + -8;
                uVar24 = uVar24 - 1;
              } while (-1 < (int)uVar24);
            }
            pSVar23 = (__this->fields).ReceiveTaskid;
            if (pSVar23 != (System_Collections_Generic_List_string__o *)0x0) {
              if ((pSVar23->fields)._size < 1) {
                pSVar23 = (__this->fields).CompleteTaskid;
                if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180810ff0;
                if ((pSVar23->fields)._size < 1) {
                  return;
                }
              }
              pSVar23 = (__this->fields).CheckCondition;
              if (pSVar23 != (System_Collections_Generic_List_string__o *)0x0) {
                if ((pSVar23->fields)._size < 1) {
LAB_1808108d8:
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                    pFVar2 = (pFVar1->fields).m_PlayerManager;
                    pSVar7 = (__this->fields).CheckDaysCondition;
                    if ((pSVar7 == (System_String_o *)0x0) || ((pSVar7->fields).m_stringLength == 0)
                       ) {
LAB_180810a87:
                      uVar24 = 0;
                      pSVar7 = (__this->fields).CheckHoutCondition;
                      if ((pSVar7 == (System_String_o *)0x0) ||
                         ((pSVar7->fields).m_stringLength == 0)) {
LAB_180810bfe:
                        pSVar23 = (__this->fields).ReceiveTaskid;
                        if (pSVar23 != (System_Collections_Generic_List_string__o *)0x0) {
                          iVar12 = (pSVar23->fields)._size;
                          if ((0 < iVar12) && (uVar24 = iVar12 - 1, -1 < (int)uVar24)) {
                            lVar16 = (longlong)(int)uVar24 * 8 + 0x20;
LAB_180810c30:
                            pSVar23 = (__this->fields).ReceiveTaskid;
                            if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0)
                            goto LAB_180810ff0;
                            if ((uint)(pSVar23->fields)._size <= uVar24) {
LAB_18081113b:
                    /* WARNING: Subroutine does not return */
                              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                            }
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                               (pFVar5 = (pFVar1->fields).m_TaskManager,
                               pFVar5 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180810ff0;
                            pSVar6 = (pFVar5->fields).holdtasklist;
                            lVar18 = *(longlong *)
                                      ((longlong)((pSVar23->fields)._items)->m_Items +
                                      lVar16 + -0x20);
                            if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0)
                            goto LAB_180810ff0;
                            if (lVar18 == 0) {
                              iVar12 = (pSVar6->fields)._size;
                              if (0 < iVar12) {
                                pSVar10 = (pSVar6->fields)._items;
                                uVar25 = 0;
                                if (pSVar10 != (System_String_array *)0x0) {
                                  do {
                                    if ((uint)pSVar10->max_length <= uVar25) {
                                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar22,0);
                                    }
                                    if (pSVar10->m_Items[(int)uVar25] == (System_String_o *)0x0)
                                    goto LAB_180810dd8;
                                    uVar25 = uVar25 + 1;
                                  } while ((int)uVar25 < iVar12);
                                  goto LAB_180810df3;
                                }
                                goto LAB_180810ff0;
                              }
                            }
                            else {
                              puVar9 = *(undefined8 **)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (
                                            Method_System_Collections_Generic_List<string>_Contains__
                                            + 0x18) + 0xc0) + 0x88);
                              plVar20 = (longlong *)(*(code *)*puVar9)(puVar9);
                              uVar25 = 0;
                              if (0 < (pSVar6->fields)._size) {
                                do {
                                  pSVar10 = (pSVar6->fields)._items;
                                  if (pSVar10 == (System_String_array *)0x0) goto LAB_180810ff0;
                                  if ((uint)pSVar10->max_length <= uVar25) {
                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  if (plVar20 == (longlong *)0x0) goto LAB_180810ff0;
                                  cVar11 = (**(code **)(*plVar20 + 0x1b0))
                                                     (plVar20,pSVar10->m_Items[(int)uVar25],lVar18);
                                  if (cVar11 != '\0') goto LAB_180810dd8;
                                  uVar25 = uVar25 + 1;
                                } while ((int)uVar25 < (pSVar6->fields)._size);
                              }
                            }
                            goto LAB_180810df3;
                          }
LAB_180810e00:
                          pSVar23 = (__this->fields).ReceiveTaskid;
                          if (pSVar23 != (System_Collections_Generic_List_string__o *)0x0) {
                            if ((pSVar23->fields)._size < 1) {
                              pSVar23 = (__this->fields).CompleteTaskid;
                              if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0)
                              goto LAB_180810ff0;
                              if ((pSVar23->fields)._size < 1) {
                                return;
                              }
                            }
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                              __this_00 = (pFVar1->fields).m_MessageManager;
                              pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
                              local_res10[0] = 1;
                              pIVar21 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                              if (pParam != (System_Object_array *)0x0) {
                                if ((pIVar21 != (Il2CppObject *)0x0) &&
                                   (lVar16 = FUN_18011e180(pIVar21,(((pParam->obj).klass)->_1).
                                                                   element_class), lVar16 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pParam->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pParam->m_Items[0] = pIVar21;
                                pSVar23 = (__this->fields).ReceiveTaskid;
                                if ((pSVar23 != (System_Collections_Generic_List_string__o *)0x0) &&
                                   (lVar16 = FUN_18011e180(pSVar23,(((pParam->obj).klass)->_1).
                                                                   element_class), lVar16 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((uint)pParam->max_length < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pParam->m_Items[1] = (Il2CppObject *)pSVar23;
                                pSVar23 = (__this->fields).CompleteTaskid;
                                if ((pSVar23 != (System_Collections_Generic_List_string__o *)0x0) &&
                                   (lVar16 = FUN_18011e180(pSVar23,(((pParam->obj).klass)->_1).
                                                                   element_class), lVar16 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((uint)pParam->max_length < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pParam->m_Items[2] = (Il2CppObject *)pSVar23;
                                local_res10[0] = (__this->fields).isTrigger;
                                pIVar21 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                                if ((pIVar21 != (Il2CppObject *)0x0) &&
                                   (lVar16 = FUN_18011e180(pIVar21,(((pParam->obj).klass)->_1).
                                                                   element_class), lVar16 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((uint)pParam->max_length < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pParam->m_Items[3] = pIVar21;
                                local_48._0_4_ = (__this->fields).GuidePos.fields.x;
                                local_48._4_4_ = (__this->fields).GuidePos.fields.y;
                                local_40 = CONCAT44(local_40._4_4_,
                                                    (__this->fields).GuidePos.fields.z);
                                pIVar21 = (Il2CppObject *)
                                          FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_48);
                                if ((pIVar21 != (Il2CppObject *)0x0) &&
                                   (lVar16 = FUN_18011e180(pIVar21,(((pParam->obj).klass)->_1).
                                                                   element_class), lVar16 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((uint)pParam->max_length < 5) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pParam->m_Items[4] = pIVar21;
                                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__DelayDispatchMessage
                                            (__this_00,0x7d6,pParam,(MethodInfo *)0x0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        lVar16 = FUN_18010dcc0(char___TypeInfo,1);
                        if (lVar16 != 0) {
                          if (*(int *)(lVar16 + 0x18) == 0) {
                            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          *(undefined2 *)(lVar16 + 0x20) = 0x7c;
                          lVar16 = System_String__SplitInternal(pSVar7,lVar16,0x7fffffff,0,0);
                          if (lVar16 != 0) {
                            while( true ) {
                              if ((int)*(uint *)(lVar16 + 0x18) <= (int)uVar24) {
                                return;
                              }
                              if (*(uint *)(lVar16 + 0x18) <= uVar24) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              lVar18 = *(longlong *)(lVar16 + 0x20 + (longlong)(int)uVar24 * 8);
                              lVar17 = FUN_18010dcc0(char___TypeInfo,1);
                              if (lVar17 == 0) break;
                              if (*(int *)(lVar17 + 0x18) == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              *(undefined2 *)(lVar17 + 0x20) = 0x2c;
                              if (((lVar18 == 0) ||
                                  (lVar18 = System_String__SplitInternal
                                                      (lVar18,lVar17,0x7fffffff,0,0), lVar18 == 0))
                                 || (pFVar2 == (FrameWork_PlayerManager_o *)0x0)) break;
                              if (*(int *)(lVar18 + 0x18) == 1) {
                                pPVar8 = (pFVar2->fields).PlayerConf;
                                if (pPVar8 == (PlayerConf_o *)0x0) break;
                                iVar12 = (pPVar8->fields).hour;
                                uVar22 = *(undefined8 *)(lVar18 + 0x20);
                                uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                iVar13 = System_Number__ParseInt32(uVar22,7,uVar19);
                                if (iVar13 <= iVar12) goto LAB_180810bfe;
                              }
                              else {
                                pPVar8 = (pFVar2->fields).PlayerConf;
                                if (pPVar8 == (PlayerConf_o *)0x0) break;
                                iVar12 = (pPVar8->fields).hour;
                                if (*(int *)(lVar18 + 0x18) == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                uVar22 = *(undefined8 *)(lVar18 + 0x20);
                                uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                iVar13 = System_Number__ParseInt32(uVar22,7,uVar19);
                                if (iVar13 <= iVar12) {
                                  pPVar8 = (pFVar2->fields).PlayerConf;
                                  if (pPVar8 == (PlayerConf_o *)0x0) break;
                                  iVar12 = (pPVar8->fields).hour;
                                  if (*(uint *)(lVar18 + 0x18) < 2) {
                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  uVar22 = *(undefined8 *)(lVar18 + 0x28);
                                  uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0)
                                  ;
                                  iVar13 = System_Number__ParseInt32(uVar22,7,uVar19);
                                  if (iVar12 <= iVar13) goto LAB_180810bfe;
                                }
                              }
                              uVar24 = uVar24 + 1;
                            }
                          }
                        }
                      }
                    }
                    else {
                      lVar16 = FUN_18010dcc0(char___TypeInfo,1);
                      if (lVar16 != 0) {
                        if (*(int *)(lVar16 + 0x18) == 0) {
                          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar22,0);
                        }
                        *(undefined2 *)(lVar16 + 0x20) = 0x7c;
                        lVar16 = System_String__SplitInternal(pSVar7,lVar16,0x7fffffff,0,0);
                        uVar24 = 0;
                        if (lVar16 != 0) {
                          while( true ) {
                            if ((int)*(uint *)(lVar16 + 0x18) <= (int)uVar24) {
                              return;
                            }
                            if (*(uint *)(lVar16 + 0x18) <= uVar24) {
                              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            lVar18 = *(longlong *)(lVar16 + 0x20 + (longlong)(int)uVar24 * 8);
                            lVar17 = FUN_18010dcc0(char___TypeInfo,1);
                            if (lVar17 == 0) break;
                            if (*(int *)(lVar17 + 0x18) == 0) {
                              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            *(undefined2 *)(lVar17 + 0x20) = 0x2c;
                            if (((lVar18 == 0) ||
                                (lVar18 = System_String__SplitInternal(lVar18,lVar17,0x7fffffff,0,0)
                                , lVar18 == 0)) || (pFVar2 == (FrameWork_PlayerManager_o *)0x0))
                            break;
                            pPVar8 = (pFVar2->fields).PlayerConf;
                            if (*(int *)(lVar18 + 0x18) == 1) {
                              if (pPVar8 == (PlayerConf_o *)0x0) break;
                              iVar14 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                              if (*(int *)(lVar18 + 0x18) == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              uVar22 = *(undefined8 *)(lVar18 + 0x20);
                              uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              iVar12 = System_Number__ParseInt32(uVar22,7,uVar19);
                              if (iVar12 <= iVar14) goto LAB_180810a87;
                            }
                            else {
                              if (pPVar8 == (PlayerConf_o *)0x0) break;
                              iVar14 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                              if (*(int *)(lVar18 + 0x18) == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              uVar22 = *(undefined8 *)(lVar18 + 0x20);
                              uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              iVar12 = System_Number__ParseInt32(uVar22,7,uVar19);
                              if (iVar12 <= iVar14) {
                                pPVar8 = (pFVar2->fields).PlayerConf;
                                if (pPVar8 == (PlayerConf_o *)0x0) break;
                                iVar14 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                                if (*(uint *)(lVar18 + 0x18) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                uVar22 = *(undefined8 *)(lVar18 + 0x28);
                                uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                iVar12 = System_Number__ParseInt32(uVar22,7,uVar19);
                                if (iVar14 <= iVar12) goto LAB_180810a87;
                              }
                            }
                            uVar24 = uVar24 + 1;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  uVar24 = 0;
                  lVar16 = 0x20;
                  while( true ) {
                    if ((pSVar23->fields)._size <= (int)uVar24) goto LAB_1808108d8;
                    if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0) break;
                    if ((uint)(pSVar23->fields)._size <= uVar24) goto LAB_18081113b;
                    lVar18 = *(longlong *)
                              ((longlong)((pSVar23->fields)._items)->m_Items + lVar16 + -0x20);
                    lVar17 = FUN_18010dcc0(char___TypeInfo,1);
                    if (lVar17 == 0) break;
                    if (*(int *)(lVar17 + 0x18) == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    *(undefined2 *)(lVar17 + 0x20) = 0x7c;
                    if (lVar18 == 0) break;
                    lVar18 = System_String__SplitInternal(lVar18,lVar17,0x7fffffff,0,0);
                    uVar25 = 0;
                    if (lVar18 == 0) break;
                    while( true ) {
                      if ((int)*(uint *)(lVar18 + 0x18) <= (int)uVar25) {
                        return;
                      }
                      if (*(uint *)(lVar18 + 0x18) <= uVar25) {
                        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar22,0);
                      }
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((__this->fields).taskcondition == 0) {
                        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar5 = (pFVar1->fields).m_TaskManager,
                           pFVar5 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180810ff0;
                        pSVar23 = (pFVar5->fields).holdtasklist;
                      }
                      else {
                        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar5 = (pFVar1->fields).m_TaskManager,
                           pFVar5 == (FrameWork_TaskManager_o *)0x0)) goto LAB_180810ff0;
                        pSVar23 = (pFVar5->fields).completetasklist;
                      }
                      if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0)
                      goto LAB_180810ff0;
                      cVar11 = System_Collections_Generic_List<Node>__Contains
                                         (pSVar23,*(undefined8 *)
                                                   (lVar18 + 0x20 + (longlong)(int)uVar25 * 8),
                                          Method_System_Collections_Generic_List<string>_Contains__)
                      ;
                      if (cVar11 != '\0') break;
                      uVar25 = uVar25 + 1;
                    }
                    uVar24 = uVar24 + 1;
                    lVar16 = lVar16 + 8;
                    pSVar23 = (__this->fields).CheckCondition;
                    if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180810ff0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180810dd8:
  pSVar23 = (__this->fields).ReceiveTaskid;
  if (pSVar23 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180810ff0;
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar23,uVar24,Method_System_Collections_Generic_List<string>_RemoveAt__);
LAB_180810df3:
  lVar16 = lVar16 + -8;
  uVar24 = uVar24 - 1;
  if ((int)uVar24 < 0) goto LAB_180810e00;
  goto LAB_180810c30;
}


// ==== TaskTriggerArea$$.ctor @ 1808111d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerArea___ctor(TaskTriggerArea_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  undefined8 *puVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4812 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4812 = '\x01';
  }
  (__this->fields).taskcondition = 1;
  pSVar2 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).CheckCondition = pSVar2;
  pSVar2 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).ReceiveTaskid = pSVar2;
  pSVar2 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).CompleteTaskid = pSVar2;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar3;
  (__this->fields).GuidePos.fields.x = (float)(int)uVar1;
  (__this->fields).GuidePos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).GuidePos.fields.z = *(float *)(puVar3 + 1);
  UnityEngine_Component___ctor(__this,0);
  return;
}


