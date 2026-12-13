// ==== TriggerDialogWeek$$Awake @ 180429200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__Awake(TriggerDialogWeek_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_SpecialNodeBase__o *pSVar3;
  intptr_t *piVar4;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3056 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3056 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar4 = Method_TriggerDialogWeek_UpdateEveryDay__;
    (pCallback->fields).super.super.method_ptr = *Method_TriggerDialogWeek_UpdateEveryDay__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x13ab,pCallback,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
         (pSVar3 = (pFVar2->fields).SpecialNodeList,
         pSVar3 != (System_Collections_Generic_List_SpecialNodeBase__o *)0x0)) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,__this,Method_System_Collections_Generic_List<SpecialNodeBase>_Add__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerDialogWeek$$ExitStallTrigger @ 180429310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__ExitStallTrigger
               (TriggerDialogWeek_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  TriggerDialogWeek__OnTriggerExit(__this,other,(MethodInfo *)0x0);
  return;
}


// ==== TriggerDialogWeek$$CheckStallTrigger @ 180429320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__CheckStallTrigger
               (TriggerDialogWeek_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Collider_o *pUVar8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c3088 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3088 = '\x01';
  }
  uVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(uVar5,0);
  if (cVar4 != '\0') {
    return;
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(go);
    if (lVar7 != 0) {
      local_58 = 0;
      local_50 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar7,&local_58);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        local_48 = 0;
        uStack_40 = uStack_40 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar7,&local_48);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (DAT_182366598 < (float)((uint)((float)local_58 - (float)local_48) & DAT_1823676f0)) {
          return;
        }
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar7 = (*DAT_1826cbf40)(go);
        if (lVar7 != 0) {
          local_48 = 0;
          uStack_40 = uStack_40 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar7,&local_48);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 != 0) {
            local_58 = 0;
            local_50 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(lVar7,&local_58);
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (DAT_182366598 < (float)((uint)(local_48._4_4_ - local_58._4_4_) & DAT_1823676f0)) {
              return;
            }
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
            if (lVar7 != 0) {
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              if (DAT_1826d2ff8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826d2ff8 = pcVar6;
              }
              (*DAT_1826d2ff8)(lVar7,&local_48);
              local_28 = (float)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              local_18 = local_38;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar2 = (pFVar1->fields).m_PlayerManager,
                   pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0
                  )) && (lVar7 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar7 != 0)) {
                local_58 = 0;
                local_50 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cade8 = pcVar6;
                }
                (*DAT_1826cade8)(lVar7,&local_58);
                local_48 = local_58;
                uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
                if (DAT_1826ce558 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ce558 = pcVar6;
                }
                cVar4 = (*DAT_1826ce558)(&local_28,&local_48);
                if (cVar4 == '\0') {
                  return;
                }
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pUVar3 = (pFVar2->fields).PlayerPrefab,
                   pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                  pUVar8 = (UnityEngine_Collider_o *)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__)
                  ;
                  TriggerDialogWeek__OnTriggerExit(__this,pUVar8,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pUVar3 = (pFVar2->fields).PlayerPrefab,
                     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                    pUVar8 = (UnityEngine_Collider_o *)
                             UnityEngine_GameObject__GetComponent<Renderer>
                                       (pUVar3,
                                        Method_UnityEngine_GameObject_GetComponent<Collider>__);
                    TriggerDialogWeek__OnTriggerEnter(__this,pUVar8,(MethodInfo *)0x0);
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


// ==== TriggerDialogWeek$$OnDestroy @ 180429910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__OnDestroy(TriggerDialogWeek_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  PlayerTopUI_o *pPVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar5;
  System_Collections_Generic_List_SpecialNodeBase__o *pSVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  char cVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c305d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar9 != '\0') {
    return;
  }
  pPVar2 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Inequality(pPVar2,0,0);
  if (cVar9 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180429c8d;
    pFVar3 = (pFVar1->fields).m_PoolManager;
    pPVar2 = (__this->fields).TopUI;
    if (pPVar2 == (PlayerTopUI_o *)0x0) goto LAB_180429c8d;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pPVar2);
    if (pFVar3 == (FrameWork_PoolManager_o *)0x0) goto LAB_180429c8d;
    if (DAT_1826d5767 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5767 = '\x01';
    }
    pSVar4 = (pFVar3->fields).playertopuilist;
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_180429c8d;
    iVar10 = (pSVar4->fields)._size;
    if ((iVar10 == 0) ||
       (iVar10 = (*(code *)**(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_Stack<GameObject>_Contains__ +
                                 0x18) + 0xc0) + 0x18))((pSVar4->fields)._array,lVar12,iVar10 + -1),
       iVar10 == -1)) {
      if ((lVar12 == 0) ||
         (plVar13 = (longlong *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
         plVar13 == (longlong *)0x0)) goto LAB_180429c8d;
      (**(code **)(*plVar13 + 0x1e0))(plVar13,*(undefined8 *)(*plVar13 + 0x1e8));
      pSVar4 = (pFVar3->fields).playertopuilist;
      if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_180429c8d;
      System_Collections_Generic_Stack<Node>__Push
                (pSVar4,lVar12,Method_System_Collections_Generic_Stack<GameObject>_Push__);
    }
    (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar8 = Method_TriggerDialogWeek_UpdateEveryDay__;
    (pCallback->fields).super.super.method_ptr = *Method_TriggerDialogWeek_UpdateEveryDay__;
    (pCallback->fields).super.super.method = (intptr_t)piVar8;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x13ab,pCallback,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar1->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) &&
         (pSVar6 = (pFVar5->fields).SpecialNodeList,
         pSVar6 != (System_Collections_Generic_List_SpecialNodeBase__o *)0x0)) {
        cVar9 = System_Collections_Generic_List<Node>__Contains
                          (pSVar6,__this,
                           Method_System_Collections_Generic_List<SpecialNodeBase>_Contains__);
        lVar12 = Method_System_Collections_Generic_List<SpecialNodeBase>_Remove__;
        if (cVar9 != '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar5 = (pFVar1->fields).m_SceneManager, pFVar5 == (FrameWork_SceneManager_o *)0x0))
             || (pSVar6 = (pFVar5->fields).SpecialNodeList,
                pSVar6 == (System_Collections_Generic_List_SpecialNodeBase__o *)0x0))
          goto LAB_180429c8d;
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<SpecialNodeBase>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar10 = (*(code *)*puVar7)(pSVar6,__this,puVar7);
          if (-1 < iVar10) {
            puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar12 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar7)(pSVar6,iVar10,puVar7);
          }
        }
        return;
      }
    }
  }
LAB_180429c8d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerDialogWeek$$UpdateEveryDay @ 180429ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__UpdateEveryDay
               (TriggerDialogWeek_o *__this,System_Object_array *parms,MethodInfo *method)

{
  ulonglong uVar1;
  uint8_t *puVar2;
  float fVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  NPCConf_o *pNVar9;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar10;
  System_Collections_Generic_List_NPCConf__o *pSVar11;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  uVar16 = 0;
  if (DAT_1826c30cd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d40c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30cd = '\x01';
  }
  (__this->fields).pCDialogInfos = (System_Collections_Generic_List_NPCDialogInfo__o *)0x0;
  (__this->fields).PCConf = (NPCConf_o *)0x0;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_18042a09a;
  uVar1 = ((pPVar6->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000 + 1;
  if ((int)uVar1 + (int)(uVar1 / 7) * -7 == (__this->fields).week) {
    pPVar7 = (pFVar5->fields).GetPlayerDataSystem;
    if ((pPVar7 == (PlayerDataSystem_o *)0x0) ||
       (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0)) {
      pSVar11 = (__this->fields).allnpcconfig;
      if (pSVar11 == (System_Collections_Generic_List_NPCConf__o *)0x0) goto LAB_18042a09a;
    }
    else {
      pSVar11 = (__this->fields).allnpcconfig;
      if (pSVar11 == (System_Collections_Generic_List_NPCConf__o *)0x0) goto LAB_18042a09a;
      uVar16 = (uint)((longlong)(ulonglong)(pPVar8->fields).fengkuangxingqisitriggerNum %
                     (longlong)(pSVar11->fields)._size);
    }
    if ((uint)(pSVar11->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pNVar9 = ((pSVar11->fields)._items)->m_Items[(int)uVar16];
    (__this->fields).PCConf = pNVar9;
    if (pNVar9 == (NPCConf_o *)0x0) goto LAB_18042a09a;
    pSVar10 = (pNVar9->fields).pCDialogInfos;
    pSVar12 = (System_Collections_Generic_List_NPCDialogInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar12,pSVar10,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
    (__this->fields).pCDialogInfos = pSVar12;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18042a09a;
    pPVar7 = (pFVar5->fields).GetPlayerDataSystem;
    if ((pPVar7 != (PlayerDataSystem_o *)0x0) &&
       (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
      puVar2 = &(pPVar8->fields).fengkuangxingqisitriggerNum;
      *puVar2 = *puVar2 + 1;
    }
  }
  else {
    pNVar9 = (__this->fields).normalNpcConfig;
    (__this->fields).PCConf = pNVar9;
    if (pNVar9 == (NPCConf_o *)0x0) goto LAB_18042a09a;
    pSVar10 = (pNVar9->fields).pCDialogInfos;
    pSVar12 = (System_Collections_Generic_List_NPCDialogInfo__o *)
              FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (pSVar12,pSVar10,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
    (__this->fields).pCDialogInfos = pSVar12;
  }
  pNVar9 = (__this->fields).PCConf;
  if (pNVar9 != (NPCConf_o *)0x0) {
    if ((pNVar9->fields).NPCCurType == 1) {
      (__this->fields).CurStallType = (pNVar9->fields).curstallType;
    }
    else {
      (__this->fields).CurStallType = 8;
    }
    (__this->fields).UIHeight = (pNVar9->fields).UIHeight;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    if (lVar14 != 0) {
      local_38 = 0;
      local_30 = local_30 & 0xffffffff00000000;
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
      (*DAT_1826cade8)(lVar14,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar14 = (*DAT_1826cdc30)(__this);
      if (lVar14 != 0) {
        local_58 = 0;
        local_50 = 0;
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
        (*DAT_1826cade8)(lVar14,&local_58);
        fVar3 = (__this->fields).UIHeight;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cdc30 = pcVar13;
        }
        lVar14 = (*DAT_1826cdc30)(__this);
        if (lVar14 != 0) {
          local_48 = 0;
          local_40 = 0.0;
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
          (*DAT_1826cade8)(lVar14,&local_48);
          (__this->fields).worldPosition.fields.x = (float)(undefined4)local_38;
          (__this->fields).worldPosition.fields.y = local_58._4_4_ + fVar3;
          (__this->fields).worldPosition.fields.z = local_40;
          return;
        }
      }
    }
  }
LAB_18042a09a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerDialogWeek$$Start @ 18042a120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__Start(TriggerDialogWeek_o *__this,MethodInfo *method)

{
  System_Object_array *parms;
  
  if (DAT_1826c30ed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ed = '\x01';
  }
  parms = (System_Object_array *)
          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                    (Method_System_Array_Empty<object>__);
  TriggerDialogWeek__UpdateEveryDay(__this,parms,(MethodInfo *)0x0);
  return;
}


// ==== TriggerDialogWeek$$CheckDialogTriggerCondition @ 18042a1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TriggerDialogWeek__CheckDialogTriggerCondition
               (TriggerDialogWeek_o *__this,System_Collections_Generic_List_BirthConInfo__o *births,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c0 = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== TriggerDialogWeek$$OnTriggerExit @ 18042a240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__OnTriggerExit
               (TriggerDialogWeek_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3107 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3107 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(other);
    if (lVar10 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc968 = pcVar9;
      }
      iVar7 = (*DAT_1826cc968)(lVar10);
      uVar12 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccac0 = pcVar9;
      }
      iVar8 = (*DAT_1826ccac0)(uVar12);
      if (iVar7 != iVar8) {
        return;
      }
      pPVar1 = (__this->fields).TopUI;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pPVar1,0,0);
      if (cVar6 == '\0') {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar2->fields).m_PoolManager;
        pPVar1 = (__this->fields).TopUI;
        if (pPVar1 != (PlayerTopUI_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          lVar10 = (*DAT_1826cda70)(pPVar1);
          if (pFVar3 != (FrameWork_PoolManager_o *)0x0) {
            if (DAT_1826d5767 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cdc + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d5767 = '\x01';
            }
            pSVar4 = (pFVar3->fields).playertopuilist;
            if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
              iVar7 = (pSVar4->fields)._size;
              if ((iVar7 != 0) &&
                 (puVar5 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Stack<GameObject>_Contains__ +
                                0x18) + 0xc0) + 0x18),
                 iVar7 = (*(code *)*puVar5)((pSVar4->fields)._array,lVar10,iVar7 + -1,puVar5),
                 iVar7 != -1)) {
LAB_18042a4db:
                (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
                return;
              }
              if ((lVar10 != 0) &&
                 (plVar11 = (longlong *)
                            UnityEngine_GameObject__GetComponent<Renderer>
                                      (lVar10,
                                       Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
                 plVar11 != (longlong *)0x0)) {
                (**(code **)(*plVar11 + 0x1e0))(plVar11,*(undefined8 *)(*plVar11 + 0x1e8));
                pSVar4 = (pFVar3->fields).playertopuilist;
                if (pSVar4 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                  System_Collections_Generic_Stack<Node>__Push
                            (pSVar4,lVar10,
                             Method_System_Collections_Generic_Stack<GameObject>_Push__);
                  goto LAB_18042a4db;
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


// ==== TriggerDialogWeek$$OnTriggerEnter @ 18042a560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__OnTriggerEnter
               (TriggerDialogWeek_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  NPCConf_o *pNVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  undefined8 *puVar4;
  NPCDialogInfo_o *pNVar5;
  PlayerTopUI_o *pPVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar13;
  DialogConf_o *pDVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar18;
  uint uVar19;
  int local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30ff == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ff = '\x01';
  }
  local_res10[0] = 0;
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(other);
    if (lVar12 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cc968 = pcVar11;
      }
      iVar9 = (*DAT_1826cc968)(lVar12);
      uVar17 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccac0 = pcVar11;
      }
      iVar10 = (*DAT_1826ccac0)(uVar17);
      if (iVar9 == iVar10) {
        pNVar1 = (__this->fields).PCConf;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Equality(pNVar1,0);
        if (cVar7 == '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            if ((pFVar3->fields)._istakeoutstate != false) {
              return;
            }
            if ((pFVar3->fields)._ismovingfurniture != false) {
              return;
            }
            if ((pFVar3->fields)._isvolunteer != false) {
              return;
            }
            pSVar18 = (__this->fields).pCDialogInfos;
            if (pSVar18 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
              return;
            }
            if ((pSVar18->fields)._size < 1) {
              return;
            }
            setting = (System_Collections_Generic_Dictionary_int__double__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
            if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
              puVar4 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18
                           ) + 0xc0);
              (*(code *)*puVar4)(setting,0,0,puVar4);
              uVar19 = 0;
              pSVar18 = (__this->fields).pCDialogInfos;
              if (pSVar18 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                lVar12 = 0x20;
                do {
                  if ((pSVar18->fields)._size <= (int)uVar19) {
                    if ((setting->fields).count - (setting->fields).freeCount < 1) {
                      return;
                    }
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    uVar19 = Tools__getRandNum(setting,(MethodInfo *)0x0);
                    pSVar18 = (__this->fields).pCDialogInfos;
                    if (pSVar18 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                      if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_18042aa7e;
                      pNVar5 = ((pSVar18->fields)._items)->m_Items[(int)uVar19];
                      if (pNVar5 != (NPCDialogInfo_o *)0x0) {
                        pDVar14 = (pNVar5->fields).dialog;
LAB_18042a8e6:
                        (__this->fields).curDialogInfo = pDVar14;
                        pPVar6 = (__this->fields).TopUI;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar7 = UnityEngine_Object__op_Equality(pPVar6,0,0);
                        if (cVar7 != '\0') {
                          TriggerDialogWeek__GetTopUI(__this,(MethodInfo *)0x0);
                        }
                        pPVar6 = (__this->fields).TopUI;
                        plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                        local_38._0_4_ = (__this->fields).worldPosition.fields.x;
                        local_38._4_4_ = (__this->fields).worldPosition.fields.y;
                        local_30 = CONCAT44(local_30._4_4_,(__this->fields).worldPosition.fields.z);
                        lVar12 = FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_38);
                        if (plVar15 != (longlong *)0x0) {
                          if ((lVar12 != 0) &&
                             (lVar16 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar15 + 0x40)),
                             lVar16 == 0)) {
                            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          if ((int)plVar15[3] == 0) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          plVar15[4] = lVar12;
                          pDVar14 = (__this->fields).curDialogInfo;
                          if ((pDVar14 != (DialogConf_o *)0x0) &&
                             (lVar12 = FUN_18011e180(pDVar14,*(undefined8 *)(*plVar15 + 0x40)),
                             lVar12 == 0)) {
                            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          if (*(uint *)(plVar15 + 3) < 2) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          plVar15[5] = (longlong)pDVar14;
                          pNVar1 = (__this->fields).PCConf;
                          if ((pNVar1 != (NPCConf_o *)0x0) &&
                             (lVar12 = FUN_18011e180(pNVar1,*(undefined8 *)(*plVar15 + 0x40)),
                             lVar12 == 0)) {
                            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          if (*(uint *)(plVar15 + 3) < 3) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          plVar15[6] = (longlong)pNVar1;
                          lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                             (__this,0);
                          if ((lVar12 != 0) &&
                             (lVar16 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar15 + 0x40)),
                             lVar16 == 0)) {
                            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          if (*(uint *)(plVar15 + 3) < 4) {
                            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar17,0);
                          }
                          plVar15[7] = lVar12;
                          if (pPVar6 != (PlayerTopUI_o *)0x0) {
                            (*(pPVar6->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pPVar6,plVar15,(pPVar6->klass->vtable)._10_ShowPanel.method);
                            return;
                          }
                        }
                      }
                    }
                    break;
                  }
                  if (pSVar18 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) break;
                  if ((uint)(pSVar18->fields)._size <= uVar19) {
LAB_18042aa7e:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar16 = *(longlong *)
                            ((longlong)((pSVar18->fields)._items)->m_Items + lVar12 + -0x20);
                  if (lVar16 == 0) break;
                  if (*(int *)(lVar16 + 0x18) == 0) {
LAB_18042a87b:
                    pDVar14 = *(DialogConf_o **)(lVar16 + 0x10);
                    goto LAB_18042a8e6;
                  }
                  if (*(int *)(lVar16 + 0x18) == 1) {
                    bVar8 = TriggerDialogWeek__CheckDialogTriggerCondition
                                      (__this,*(System_Collections_Generic_List_BirthConInfo__o **)
                                               (lVar16 + 0x20),(MethodInfo *)0x0);
                    if (bVar8) goto LAB_18042a87b;
                    lVar16 = *(longlong *)(lVar16 + 0x20);
                    if (lVar16 == 0) break;
                    if (0 < *(int *)(lVar16 + 0x18)) {
                      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20);
                      if (lVar16 == 0) break;
                      if (*(int *)(lVar16 + 0x10) == 0xc) {
                        uVar17 = *(undefined8 *)(lVar16 + 0x18);
                        uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        cVar7 = System_Number__TryParseInt32(uVar17,7,uVar13,local_res10,0);
                        if (cVar7 != '\0') {
                          puVar4 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_double>_Add__
                                        + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar4)(setting,uVar19,(double)local_res10[0],2,puVar4);
                        }
                      }
                    }
                  }
                  uVar19 = uVar19 + 1;
                  lVar12 = lVar12 + 8;
                  pSVar18 = (__this->fields).pCDialogInfos;
                } while (pSVar18 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0);
              }
            }
          }
          goto LAB_18042aa78;
        }
      }
      return;
    }
  }
LAB_18042aa78:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerDialogWeek$$GetTopUI @ 18042ab40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__GetTopUI(TriggerDialogWeek_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *pFVar2;
  System_Collections_Generic_Stack_GameObject__o *pSVar3;
  NPCConf_o *pNVar4;
  ResTools_o *__this_00;
  intptr_t *piVar5;
  longlong lVar6;
  PlayerTopUI_o *pPVar7;
  undefined8 uVar8;
  System_String_o *name;
  System_Action_Sprite__o *action;
  int32_t local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c309f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c309f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PoolManager, pFVar2 != (FrameWork_PoolManager_o *)0x0)) {
    if (DAT_1826d5764 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5764 = '\x01';
    }
    pSVar3 = (pFVar2->fields).playertopuilist;
    if ((pSVar3 != (System_Collections_Generic_Stack_GameObject__o *)0x0) &&
       (0 < (pSVar3->fields)._size)) {
      lVar6 = System_Collections_Generic_Stack<object>__Pop
                        (pSVar3,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
      if (lVar6 != 0) {
        pPVar7 = (PlayerTopUI_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__);
        (__this->fields).TopUI = pPVar7;
        local_res18[0] = (__this->fields).CurStallType;
        uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
        name = (System_String_o *)System_String__Concat(STR_Type__2732740,uVar8,0);
        if ((__this->fields).CurStallType == 8) {
          name = STR_Type_3_2731de0;
        }
        pPVar7 = (__this->fields).TopUI;
        pNVar4 = (__this->fields).PCConf;
        if ((pNVar4 != (NPCConf_o *)0x0) && (pPVar7 != (PlayerTopUI_o *)0x0)) {
          (pPVar7->fields).linkObjName = (pNVar4->fields).OtherName;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar5 = Method_TriggerDialogWeek_<GetTopUI>b__19_0__;
            (action->fields).super.super.method_ptr = *Method_TriggerDialogWeek_<GetTopUI>b__19_0__;
            (action->fields).super.super.method = (intptr_t)piVar5;
            (action->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (ResTools_o *)0x0) {
              ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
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


// ==== TriggerDialogWeek$$.ctor @ 18042ad30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek___ctor(TriggerDialogWeek_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_NPCConf__o *pSVar1;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3075 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3075 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_NPCConf__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCConf>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<NPCConf>__ctor__);
  (__this->fields).allnpcconfig = pSVar1;
  pSVar2 = (System_Collections_Generic_List_NPCDialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
  (__this->fields).pCDialogInfos = pSVar2;
  (__this->fields).UIHeight = 1.5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TriggerDialogWeek$$<GetTopUI>b__19_0 @ 18042ae00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerDialogWeek__<GetTopUI>b__19_0
               (TriggerDialogWeek_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3106 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3106 = '\x01';
  }
  pPVar1 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pPVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pPVar1 = (__this->fields).TopUI;
  if (pPVar1 != (PlayerTopUI_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pPVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


