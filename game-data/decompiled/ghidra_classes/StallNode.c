// ==== StallNode$$Awake @ 18046b0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__Awake(StallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_StallNode__o *pSVar3;
  char cVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c337a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).stallbirths,
     pSVar3 == (System_Collections_Generic_List_StallNode__o *)0x0)) {
LAB_18046b1ed:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains
                    (pSVar3,__this,Method_System_Collections_Generic_List<StallNode>_Contains__);
  if (cVar4 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).stallbirths,
       pSVar3 == (System_Collections_Generic_List_StallNode__o *)0x0)) goto LAB_18046b1ed;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar3,__this,Method_System_Collections_Generic_List<StallNode>_Add__);
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  pUVar6 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
  (__this->fields)._transform = pUVar6;
  return;
}


// ==== StallNode$$OnStart @ 18046b200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__OnStart(StallNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  UnityEngine_GameObject_array *pUVar4;
  undefined8 *puVar5;
  char cVar6;
  int32_t iVar7;
  int iVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  UnityEngine_AI_NavMeshObstacle_o *pUVar10;
  UnityEngine_Animator_o *pUVar11;
  code *pcVar12;
  longlong lVar13;
  UnityEngine_Transform_o *pUVar14;
  undefined8 uVar15;
  System_Collections_Generic_List_GameObject__o *pSVar16;
  UnityEngine_GameObject_o *pUVar17;
  int iVar18;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  iVar18 = 0;
  if (DAT_1826c3384 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4672c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3384 = '\x01';
  }
  if ((__this->fields).ActiveApproach != false) {
    pUVar9 = (UnityEngine_AI_NavMeshAgent_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
    (__this->fields).agent = pUVar9;
    pUVar10 = (UnityEngine_AI_NavMeshObstacle_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<NavMeshObstacle>__);
    (__this->fields).obstacle = pUVar10;
    pUVar9 = (__this->fields).agent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Equality(pUVar9,0,0);
    if (cVar6 == '\0') {
      pUVar9 = (__this->fields).agent;
      if (pUVar9 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18046b7c0;
      UnityEngine_AI_NavMeshAgent__set_updatePosition(pUVar9,0,0);
      pUVar9 = (__this->fields).agent;
      if (pUVar9 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18046b7c0;
      UnityEngine_AI_NavMeshAgent__set_autoRepath(pUVar9,1,0);
      pUVar11 = (UnityEngine_Animator_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).at = pUVar11;
      if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto LAB_18046b7c0;
      UnityEngine_Animator__set_speed(pUVar11,DAT_18236609c,0);
    }
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar13 = (*DAT_1826cdc30)(__this);
  if (lVar13 != 0) {
    local_38 = 0;
    local_30 = local_30 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar13,&local_38);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(__this);
    if (lVar13 != 0) {
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cade8 = pcVar12;
      }
      (*DAT_1826cade8)(lVar13,&local_58);
      fVar2 = (__this->fields).UIHeight;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar12;
      }
      lVar13 = (*DAT_1826cdc30)(__this);
      if (lVar13 != 0) {
        local_48 = 0;
        local_40 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar15 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cade8 = pcVar12;
        }
        (*DAT_1826cade8)(lVar13,&local_48);
        local_50 = local_40;
        (__this->fields).worldPosition.fields.x = (float)(undefined4)local_38;
        (__this->fields).worldPosition.fields.y = local_58._4_4_ + fVar2;
        (__this->fields).worldPosition.fields.z = local_40;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cdc30 = pcVar12;
        }
        pUVar14 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
        (__this->fields).StandPoint = pUVar14;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cdc30 = pcVar12;
        }
        lVar13 = (*DAT_1826cdc30)(__this);
        if (lVar13 != 0) {
          uVar15 = UnityEngine_Transform__Find(lVar13,STR_StandPoint_2722810,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar6 = UnityEngine_Object__op_Inequality(uVar15,0,0);
          if (cVar6 == '\0') {
            (__this->fields).MaxattractPeopleNum = 0;
            return;
          }
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cdc30 = pcVar12;
          }
          lVar13 = (*DAT_1826cdc30)(__this);
          if (lVar13 != 0) {
            pUVar14 = (UnityEngine_Transform_o *)
                      UnityEngine_Transform__Find(lVar13,STR_StandPoint_2722810,0);
            (__this->fields).StandPoint = pUVar14;
            if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar12 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ca918 = pcVar12;
              }
              iVar7 = (*DAT_1826ca918)(pUVar14);
              (__this->fields).MaxattractPeopleNum = iVar7;
              pUVar14 = (__this->fields).StandPoint;
              if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar12 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826ca918 = pcVar12;
                }
                iVar8 = (*DAT_1826ca918)(pUVar14);
                if (iVar8 < 1) {
                  return;
                }
                pSVar16 = (System_Collections_Generic_List_GameObject__o *)
                          FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (pSVar16,Method_System_Collections_Generic_List<GameObject>__ctor__);
                (__this->fields).containChildNode = pSVar16;
                while (pUVar14 = (__this->fields).StandPoint,
                      pUVar14 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826ca918 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                    if (pcVar12 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826ca918 = pcVar12;
                  }
                  iVar8 = (*DAT_1826ca918)(pUVar14);
                  if (iVar8 <= iVar18) {
                    return;
                  }
                  pSVar16 = (__this->fields).containChildNode;
                  pUVar14 = (__this->fields).StandPoint;
                  if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar12 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cac48 = pcVar12;
                  }
                  lVar13 = (*DAT_1826cac48)(pUVar14,iVar18);
                  if (lVar13 == 0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar12 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cda70 = pcVar12;
                  }
                  pUVar17 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar13);
                  if ((pSVar16 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
                     (pUVar4 = (pSVar16->fields)._items,
                     pUVar4 == (UnityEngine_GameObject_array *)0x0)) break;
                  iVar8 = (pSVar16->fields)._size;
                  if (iVar8 == (int)pUVar4->max_length) {
                    puVar5 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18)
                                + 0xc0) + 0x60);
                    (*(code *)*puVar5)(pSVar16,iVar8 + 1,puVar5);
                  }
                  pUVar4 = (pSVar16->fields)._items;
                  uVar3 = (pSVar16->fields)._size;
                  (pSVar16->fields)._size = uVar3 + 1;
                  if (pUVar4 == (UnityEngine_GameObject_array *)0x0) break;
                  if ((uint)pUVar4->max_length <= uVar3) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pUVar4->m_Items[(int)uVar3] = pUVar17;
                  piVar1 = &(pSVar16->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar18 = iVar18 + 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18046b7c0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$Disable @ 18046b910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__Disable(StallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  
  if (DAT_1826c33fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33fc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  StallNode__CheckTrigger(__this,(pFVar2->fields).PlayerPrefab,(MethodInfo *)0x0);
  return;
}


// ==== StallNode$$Relase @ 18046b9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__Relase(StallNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_NPCConfigData__o *pSVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c337f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337f = '\x01';
  }
  pSVar3 = (__this->fields).curattractNPC;
  if (pSVar3 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) {
LAB_18046bbb1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    uVar6 = iVar2 - 1;
    if (-1 < (int)uVar6) {
      lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields).curattractNPC;
        if (pSVar3 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046bbb1;
        if ((uint)(pSVar3->fields)._size <= uVar6) {
LAB_18046bba9:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar5 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(uVar5,0,0);
        if (cVar4 != '\0') {
          pSVar3 = (__this->fields).curattractNPC;
          if (pSVar3 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046bbb1;
          if ((uint)(pSVar3->fields)._size <= uVar6) goto LAB_18046bba9;
          if (*(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20) == 0)
          goto LAB_18046bbb1;
          uVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar4 = UnityEngine_Object__op_Inequality(uVar5,0,0);
          if (cVar4 != '\0') {
            pSVar3 = (__this->fields).curattractNPC;
            if (pSVar3 == (System_Collections_Generic_List_NPCConfigData__o *)0x0)
            goto LAB_18046bbb1;
            if ((uint)(pSVar3->fields)._size <= uVar6) goto LAB_18046bba9;
            if (*(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20) == 0)
            goto LAB_18046bbb1;
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy();
          }
        }
        lVar7 = lVar7 + -8;
        uVar6 = uVar6 - 1;
      } while (-1 < (int)uVar6);
    }
    pSVar3 = (__this->fields).curattractNPC;
    if (pSVar3 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046bbb1;
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== StallNode$$Init @ 18046bbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__Init(StallNode_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  NPCConf_o *pNVar3;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar4;
  StallBirthData_o *pSVar5;
  System_Collections_Generic_List_BirthConInfo__o *pSVar6;
  longlong lVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_MessageManager_o *pFVar9;
  intptr_t *piVar10;
  char cVar11;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar12;
  FrameWork_MessageCallback_o *pFVar13;
  longlong lVar14;
  uint uVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar15 = 0;
  if (DAT_1826c3407 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3407 = '\x01';
  }
  (__this->fields).pCDialogInfos = (System_Collections_Generic_List_NPCDialogInfo__o *)0x0;
  pNVar3 = (__this->fields).PCConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pNVar3,0,0);
  if (cVar11 == '\0') {
    return;
  }
  pNVar3 = (__this->fields).PCConf;
  if (pNVar3 != (NPCConf_o *)0x0) {
    if ((pNVar3->fields).NPCCurType == 1) {
      (__this->fields).CurStallType = (pNVar3->fields).curstallType;
    }
    else {
      (__this->fields).CurStallType = 8;
    }
    fVar1 = (pNVar3->fields).AttractRange;
    (__this->fields).AttractRange = fVar1;
    if (DAT_1823663b4 < fVar1) {
      (__this->fields).AttractRange = 5.0;
    }
    (__this->fields).UIHeight = (pNVar3->fields).UIHeight;
    (__this->fields).NPCId = (pNVar3->fields).NPCid;
    StallNode__OnStart(__this,(MethodInfo *)0x0);
    pNVar3 = (__this->fields).PCConf;
    if ((pNVar3 != (NPCConf_o *)0x0) &&
       (pSVar4 = (pNVar3->fields).pCDialogInfos,
       pSVar4 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) {
      if (0 < (pSVar4->fields)._size) {
        pSVar12 = (System_Collections_Generic_List_NPCDialogInfo__o *)
                  FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
        System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                  (pSVar12,pSVar4,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
        (__this->fields).pCDialogInfos = pSVar12;
      }
      pSVar5 = (__this->fields).birthdata;
      if ((pSVar5 != (StallBirthData_o *)0x0) &&
         (pSVar6 = (pSVar5->fields).destroyconditionlist,
         pSVar6 != (System_Collections_Generic_List_BirthConInfo__o *)0x0)) {
        if ((pSVar6->fields)._size < 1) {
          return;
        }
        (__this->fields).istask = false;
        (__this->fields).ishour = false;
        (__this->fields).isday = false;
        lVar14 = 0x20;
        while (pSVar6 = (pSVar5->fields).destroyconditionlist,
              pSVar6 != (System_Collections_Generic_List_BirthConInfo__o *)0x0) {
          uVar2 = (pSVar6->fields)._size;
          if ((int)uVar2 <= (int)uVar15) {
            if ((__this->fields).istask != false) {
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar8 == (FrameWork_GameManager_o *)0x0) break;
              pFVar9 = (pFVar8->fields).m_MessageManager;
              pFVar13 = (FrameWork_MessageCallback_o *)
                        FUN_18011e230(FrameWork_MessageCallback_TypeInfo,lVar14,uVar15);
              piVar10 = Method_StallNode_CheckDestoryCondition__;
              (pFVar13->fields).super.super.method_ptr = *Method_StallNode_CheckDestoryCondition__;
              (pFVar13->fields).super.super.method = (intptr_t)piVar10;
              (pFVar13->fields).super.super.m_target = (Il2CppObject *)__this;
              if (pFVar9 == (FrameWork_MessageManager_o *)0x0) break;
              FrameWork_MessageManager__AddHandler(pFVar9,0xfa3,pFVar13,(MethodInfo *)0x0);
            }
            pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
              pFVar9 = (pFVar8->fields).m_MessageManager;
              pFVar13 = (FrameWork_MessageCallback_o *)
                        FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
              piVar10 = Method_StallNode_CheckDestoryCondition__;
              (pFVar13->fields).super.super.method_ptr = *Method_StallNode_CheckDestoryCondition__;
              (pFVar13->fields).super.super.method = (intptr_t)piVar10;
              (pFVar13->fields).super.super.m_target = (Il2CppObject *)__this;
              if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__AddHandler(pFVar9,0xfa2,pFVar13,(MethodInfo *)0x0);
                if ((__this->fields).isday == false) {
                  return;
                }
                pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                  pFVar9 = (pFVar8->fields).m_MessageManager;
                  pFVar13 = (FrameWork_MessageCallback_o *)
                            FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                  piVar10 = Method_StallNode_CheckDestoryCondition__;
                  (pFVar13->fields).super.super.method_ptr =
                       *Method_StallNode_CheckDestoryCondition__;
                  (pFVar13->fields).super.super.method = (intptr_t)piVar10;
                  (pFVar13->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (pFVar9 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__AddHandler(pFVar9,0xfa1,pFVar13,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
            break;
          }
          if (uVar2 <= uVar15) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
          if (lVar7 == 0) break;
          uVar2 = *(uint *)(lVar7 + 0x10);
          if (uVar2 < 2) {
            (__this->fields).istask = true;
LAB_18046bdb4:
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 8;
          }
          else if (uVar2 == 3) {
            (__this->fields).ishour = true;
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 8;
          }
          else {
            if (uVar2 != 2) goto LAB_18046bdb4;
            (__this->fields).isday = true;
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 8;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$OnAnimatorMove @ 18046bf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__OnAnimatorMove(StallNode_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c33b8 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4671c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b8 = '\x01';
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if ((__this->fields).ActiveApproach == false) {
    return;
  }
  if ((__this->fields).isIdle != false) {
    return;
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar3 != 0) {
    local_88 = 0;
    local_80 = 0;
    if (DAT_1826d1d58 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1d58 = pcVar4;
    }
    (*DAT_1826d1d58)(lVar3,&local_88);
    uVar1 = local_80;
    local_68 = local_88;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
    if (lVar5 != 0) {
      local_48 = 0;
      local_40 = 0;
      if (DAT_1826d3738 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d3738 = pcVar4;
      }
      (*DAT_1826d3738)(lVar5,&local_48);
      if (lVar3 != 0) {
        local_78 = CONCAT44(local_48._4_4_,(int)local_88);
        local_70 = local_80;
        if (DAT_1826d37c8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d37c8 = pcVar4;
        }
        (*DAT_1826d37c8)(lVar3,&local_78);
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
        if (lVar3 != 0) {
          local_78 = 0;
          local_70 = 0;
          if (DAT_1826d3738 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d3738 = pcVar4;
          }
          (*DAT_1826d3738)(lVar3,&local_78);
          local_68 = CONCAT44(local_78._4_4_,(int)local_68);
          local_60 = CONCAT44(local_60._4_4_,uVar1);
          if (DAT_1826d3820 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d3820 = pcVar4;
          }
          cVar2 = (*DAT_1826d3820)(&local_68,&local_38,DAT_182365d78,0xffffffff);
          if (cVar2 != '\0') {
            local_88 = local_38;
            local_80 = (undefined4)uStack_30;
            lVar3 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar3 == 0) goto LAB_18046c221;
            local_78 = local_88;
            local_70 = local_80;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cb220 = pcVar4;
            }
            (*DAT_1826cb220)(lVar3,&local_78);
          }
          return;
        }
      }
    }
  }
LAB_18046c221:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$CheckDestoryCondition @ 18046c2a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__CheckDestoryCondition
               (StallNode_o *__this,System_Object_array *parms,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_BirthConInfo__o *pSVar3;
  BirthConInfo_o *pBVar4;
  System_String_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  FrameWork_TaskManager_o *pFVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  UnityEngine_Transform_o *pUVar11;
  System_Collections_Generic_List_NPCConfigData__o *pSVar12;
  PlayerTopUI_o *pPVar13;
  FrameWork_PoolManager_o *__this_00;
  bool bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int32_t iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 uVar22;
  code *pcVar23;
  undefined8 uVar24;
  UnityEngine_GameObject_o *pUVar25;
  StallBirthData_o *pSVar26;
  uint uVar27;
  uint uVar28;
  longlong lVar29;
  float fVar30;
  char local_res10;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3395 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3395 = '\x01';
  }
  local_res10 = '\x01';
  if (parms != (System_Object_array *)0x0) {
    if (parms->max_length != 0) {
      if ((int)parms->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pIVar2 = parms->m_Items[0];
      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_18046ced2;
      if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      local_res10 = *(char *)&pIVar2[1].klass;
    }
    pSVar26 = (__this->fields).birthdata;
    if ((pSVar26 != (StallBirthData_o *)0x0) &&
       (pSVar3 = (pSVar26->fields).destroyconditionlist,
       pSVar3 != (System_Collections_Generic_List_BirthConInfo__o *)0x0)) {
      if ((pSVar3->fields)._size < 1) {
        return;
      }
      bVar14 = true;
      uVar27 = 0;
      lVar29 = 0;
      while( true ) {
        uVar28 = 0;
        pSVar3 = (pSVar26->fields).destroyconditionlist;
        if (pSVar3 == (System_Collections_Generic_List_BirthConInfo__o *)0x0) break;
        if ((pSVar3->fields)._size <= (int)uVar27) goto LAB_18046c9de;
        if ((pSVar26 == (StallBirthData_o *)0x0) ||
           (pSVar3 = (pSVar26->fields).destroyconditionlist,
           pSVar3 == (System_Collections_Generic_List_BirthConInfo__o *)0x0)) break;
        if ((uint)(pSVar3->fields)._size <= uVar27) goto LAB_18046ced8;
        pBVar4 = ((pSVar3->fields)._items)->m_Items[lVar29];
        if (pBVar4 == (BirthConInfo_o *)0x0) break;
        iVar16 = (pBVar4->fields).condition;
        if (iVar16 == 0) {
          pSVar5 = (pBVar4->fields).arg;
          lVar19 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar19 == 0) break;
          if (*(int *)(lVar19 + 0x18) == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          *(undefined2 *)(lVar19 + 0x20) = 0x7c;
          if ((pSVar5 == (System_String_o *)0x0) ||
             (lVar19 = System_String__SplitInternal(pSVar5,lVar19,0x7fffffff,0,0), lVar19 == 0))
          break;
          for (; (int)uVar28 < (int)*(uint *)(lVar19 + 0x18); uVar28 = uVar28 + 1) {
            if (*(uint *)(lVar19 + 0x18) <= uVar28) {
              uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar24,0);
            }
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar9 = (pFVar6->fields).m_TaskManager, pFVar9 == (FrameWork_TaskManager_o *)0x0))
            goto LAB_18046ced2;
            pSVar10 = (pFVar9->fields).completetasklist;
            if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18046ced2;
            cVar15 = System_Collections_Generic_List<Node>__Contains
                               (pSVar10,*(undefined8 *)(lVar19 + 0x20 + (longlong)(int)uVar28 * 8),
                                Method_System_Collections_Generic_List<string>_Contains__);
            if (cVar15 != '\0') goto LAB_18046cc83;
            bVar14 = false;
          }
LAB_18046c9b3:
          if (bVar14) goto LAB_18046c9de;
        }
        else {
          if (iVar16 == 1) {
            pSVar5 = (pBVar4->fields).arg;
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 != 0) {
              if (*(int *)(lVar19 + 0x18) == 0) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              *(undefined2 *)(lVar19 + 0x20) = 0x7c;
              if ((pSVar5 != (System_String_o *)0x0) &&
                 (lVar19 = System_String__SplitInternal(pSVar5,lVar19,0x7fffffff,0,0), lVar19 != 0))
              {
                for (; (int)uVar28 < (int)*(uint *)(lVar19 + 0x18); uVar28 = uVar28 + 1) {
                  if (*(uint *)(lVar19 + 0x18) <= uVar28) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar9 = (pFVar6->fields).m_TaskManager,
                     pFVar9 == (FrameWork_TaskManager_o *)0x0)) goto LAB_18046ced2;
                  pSVar10 = (pFVar9->fields).holdtasklist;
                  if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0)
                  goto LAB_18046ced2;
                  cVar15 = System_Collections_Generic_List<Node>__Contains
                                     (pSVar10,*(undefined8 *)
                                               (lVar19 + 0x20 + (longlong)(int)uVar28 * 8),
                                      Method_System_Collections_Generic_List<string>_Contains__);
                  if (cVar15 != '\0') goto LAB_18046cc83;
                  bVar14 = false;
                }
                goto LAB_18046c9b3;
              }
            }
            break;
          }
          if (iVar16 == 3) {
            pSVar5 = (pBVar4->fields).arg;
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 != 0) {
              if (*(int *)(lVar19 + 0x18) == 0) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              *(undefined2 *)(lVar19 + 0x20) = 0x7c;
              if ((pSVar5 != (System_String_o *)0x0) &&
                 (lVar19 = System_String__SplitInternal(pSVar5,lVar19,0x7fffffff,0,0), lVar19 != 0))
              {
LAB_18046c69b:
                do {
                  if ((int)*(uint *)(lVar19 + 0x18) <= (int)uVar28) goto LAB_18046c9b3;
                  if (*(uint *)(lVar19 + 0x18) <= uVar28) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  lVar21 = *(longlong *)(lVar19 + 0x20 + (longlong)(int)uVar28 * 8);
                  lVar20 = FUN_18010dcc0(char___TypeInfo,1);
                  if (lVar20 == 0) break;
                  if (*(int *)(lVar20 + 0x18) == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  *(undefined2 *)(lVar20 + 0x20) = 0x2c;
                  if ((lVar21 == 0) ||
                     (lVar21 = System_String__SplitInternal(lVar21,lVar20,0x7fffffff,0,0),
                     lVar21 == 0)) break;
                  if (*(int *)(lVar21 + 0x18) == 1) {
                    uVar24 = *(undefined8 *)(lVar21 + 0x20);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar16 = System_Number__ParseInt32(uVar24,7,uVar22);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar7 = (pFVar6->fields).m_PlayerManager,
                        pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) break;
                    if (iVar16 <= (pPVar8->fields).hour) goto LAB_18046cc83;
                    bVar14 = false;
                  }
                  else if (*(int *)(lVar21 + 0x18) == 2) {
                    uVar24 = *(undefined8 *)(lVar21 + 0x20);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar16 = System_Number__ParseInt32(uVar24,7,uVar22);
                    if (*(uint *)(lVar21 + 0x18) < 2) {
                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar24,0);
                    }
                    uVar24 = *(undefined8 *)(lVar21 + 0x28);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar17 = System_Number__ParseInt32(uVar24,7,uVar22);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar7 = (pFVar6->fields).m_PlayerManager,
                        pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) break;
                    iVar1 = (pPVar8->fields).hour;
                    if ((iVar16 <= iVar1) && (iVar1 <= iVar17)) goto LAB_18046c9da;
                    bVar14 = false;
                    uVar28 = uVar28 + 1;
                    goto LAB_18046c69b;
                  }
                  uVar28 = uVar28 + 1;
                } while( true );
              }
            }
            break;
          }
          if (iVar16 == 2) {
            pSVar5 = (pBVar4->fields).arg;
            lVar19 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar19 != 0) {
              if (*(int *)(lVar19 + 0x18) == 0) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              *(undefined2 *)(lVar19 + 0x20) = 0x7c;
              if ((pSVar5 != (System_String_o *)0x0) &&
                 (lVar19 = System_String__SplitInternal(pSVar5,lVar19,0x7fffffff,0,0), lVar19 != 0))
              {
LAB_18046c46b:
                do {
                  if ((int)*(uint *)(lVar19 + 0x18) <= (int)uVar28) goto LAB_18046c9b3;
                  if (*(uint *)(lVar19 + 0x18) <= uVar28) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  lVar21 = *(longlong *)(lVar19 + 0x20 + (longlong)(int)uVar28 * 8);
                  lVar20 = FUN_18010dcc0(char___TypeInfo,1);
                  if (lVar20 == 0) break;
                  if (*(int *)(lVar20 + 0x18) == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  *(undefined2 *)(lVar20 + 0x20) = 0x2c;
                  if ((lVar21 == 0) ||
                     (lVar21 = System_String__SplitInternal(lVar21,lVar20,0x7fffffff,0,0),
                     lVar21 == 0)) break;
                  if (*(int *)(lVar21 + 0x18) == 1) {
                    uVar24 = *(undefined8 *)(lVar21 + 0x20);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar16 = System_Number__ParseInt32(uVar24,7,uVar22);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar7 = (pFVar6->fields).m_PlayerManager,
                        pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) break;
                    iVar18 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                    if (iVar16 <= iVar18) goto LAB_18046cc83;
                    bVar14 = false;
                  }
                  else if (*(int *)(lVar21 + 0x18) == 2) {
                    uVar24 = *(undefined8 *)(lVar21 + 0x20);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar16 = System_Number__ParseInt32(uVar24,7,uVar22);
                    if (*(uint *)(lVar21 + 0x18) < 2) {
                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar24,0);
                    }
                    uVar24 = *(undefined8 *)(lVar21 + 0x28);
                    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    iVar17 = System_Number__ParseInt32(uVar24,7,uVar22);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar7 = (pFVar6->fields).m_PlayerManager,
                        pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) break;
                    iVar18 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                    if (iVar16 <= iVar18) {
                      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar7 = (pFVar6->fields).m_PlayerManager,
                          pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                         (pPVar8 = (pFVar7->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0))
                      break;
                      iVar18 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0);
                      if (iVar18 <= iVar17) goto LAB_18046c9da;
                    }
                    bVar14 = false;
                    uVar28 = uVar28 + 1;
                    goto LAB_18046c46b;
                  }
                  uVar28 = uVar28 + 1;
                } while( true );
              }
            }
            break;
          }
        }
        uVar27 = uVar27 + 1;
        lVar29 = lVar29 + 1;
        pSVar26 = (__this->fields).birthdata;
        if (pSVar26 == (StallBirthData_o *)0x0) break;
      }
    }
  }
  goto LAB_18046ced2;
LAB_18046cc83:
  bVar14 = true;
  goto LAB_18046c9de;
LAB_18046ccd0:
  do {
    pSVar12 = (__this->fields).curattractNPC;
    if (pSVar12 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046ced2;
    if ((uint)(pSVar12->fields)._size <= uVar27) goto LAB_18046ced8;
    uVar24 = *(undefined8 *)((longlong)((pSVar12->fields)._items)->m_Items + lVar29 + -0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar15 = UnityEngine_Object__op_Inequality(uVar24,0,0);
    if (cVar15 != '\0') {
      pSVar12 = (__this->fields).curattractNPC;
      if (pSVar12 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046ced2;
      if ((uint)(pSVar12->fields)._size <= uVar27) goto LAB_18046ced8;
      if (*(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar29 + -0x20) == 0)
      goto LAB_18046ced2;
      uVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar15 = UnityEngine_Object__op_Inequality(uVar24,0,0);
      if (cVar15 != '\0') {
        pSVar12 = (__this->fields).curattractNPC;
        if (pSVar12 == (System_Collections_Generic_List_NPCConfigData__o *)0x0) goto LAB_18046ced2;
        if ((uint)(pSVar12->fields)._size <= uVar27) {
LAB_18046ced8:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (*(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar29 + -0x20) == 0)
        goto LAB_18046ced2;
        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy();
      }
    }
    lVar29 = lVar29 + -8;
    uVar27 = uVar27 - 1;
  } while (-1 < (int)uVar27);
LAB_18046cde7:
  if ((__this->fields).curattractNPC != (System_Collections_Generic_List_NPCConfigData__o *)0x0) {
    FUN_180002ab0();
LAB_18046cdf9:
    pPVar13 = (__this->fields).TopUI;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar15 = UnityEngine_Object__op_Inequality(pPVar13,0,0);
    if (cVar15 == '\0') {
LAB_18046ce81:
      uVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar24,0);
      return;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar6->fields).m_PoolManager;
      pPVar13 = (__this->fields).TopUI;
      if ((pPVar13 != (PlayerTopUI_o *)0x0) &&
         (pUVar25 = (UnityEngine_GameObject_o *)
                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pPVar13,0), __this_00 != (FrameWork_PoolManager_o *)0x0)) {
        FrameWork_PoolManager__Push(__this_00,pUVar25,2,(MethodInfo *)0x0);
        (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
        goto LAB_18046ce81;
      }
    }
  }
  goto LAB_18046ced2;
LAB_18046c9da:
  bVar14 = true;
LAB_18046c9de:
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18046ced2;
  pPVar8 = (pFVar7->fields).PlayerConf;
  if ((__this->fields).isDay == false) {
    if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_18046ced2;
    if (9 < (pPVar8->fields).hour - 7U) goto LAB_18046ca2d;
  }
  else {
LAB_18046ca2d:
    if ((__this->fields).isDusk == false) {
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_18046ced2;
      if ((pPVar8->fields).hour - 0x11U < 4) goto LAB_18046ca72;
    }
    if ((__this->fields).isNight == false) {
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_18046ced2;
      if (0x14 < (pPVar8->fields).hour) goto LAB_18046ca72;
    }
    if (!bVar14) {
      return;
    }
  }
LAB_18046ca72:
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar15 != '\0') {
    return;
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18046ced2;
  pUVar25 = (pFVar7->fields).PlayerPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Equality(pUVar25,0,0);
  if (cVar15 != '\0') {
    return;
  }
  if ((local_res10 != '\0') && ((__this->fields).isDestroyCheckDistance != false)) {
    pUVar11 = (__this->fields)._transform;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18046ced2;
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar23 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cade8 = pcVar23;
    }
    (*DAT_1826cade8)(pUVar11,&local_58);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pUVar25 = (pFVar7->fields).PlayerPrefab, pUVar25 == (UnityEngine_GameObject_o *)0x0)) ||
       (lVar29 = UnityEngine_GameObject__get_transform(pUVar25,0), lVar29 == 0)) goto LAB_18046ced2;
    local_68 = 0;
    local_60 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar23 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cade8 = pcVar23;
    }
    (*DAT_1826cade8)(lVar29,&local_68);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = local_68;
    local_40 = CONCAT44(local_40._4_4_,local_60);
    local_68 = local_58;
    local_60 = local_50;
    fVar30 = (float)UnityEngine_Vector3__Distance(&local_68,&local_48,0);
    if (fVar30 <= DAT_182366598) {
      (__this->fields).temptime = 0.0;
      (__this->fields).isReadyDestroy = true;
      return;
    }
  }
  pSVar26 = (__this->fields).birthdata;
  if (pSVar26 != (StallBirthData_o *)0x0) {
    (pSVar26->fields).isdestroy = true;
    pSVar12 = (__this->fields).curattractNPC;
    if (pSVar12 != (System_Collections_Generic_List_NPCConfigData__o *)0x0) {
      iVar16 = (pSVar12->fields)._size;
      if (iVar16 < 1) goto LAB_18046cdf9;
      uVar27 = iVar16 - 1;
      if ((int)uVar27 < 0) goto LAB_18046cde7;
      lVar29 = (longlong)(int)uVar27 * 8 + 0x20;
      goto LAB_18046ccd0;
    }
  }
LAB_18046ced2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$OnDestroy @ 18046cfd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__OnDestroy(StallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  PlayerTopUI_o *pPVar2;
  FrameWork_PoolManager_o *pFVar3;
  System_Collections_Generic_Stack_GameObject__o *pSVar4;
  FrameWork_SceneManager_o *pFVar5;
  System_Collections_Generic_List_StallNode__o *pSVar6;
  undefined8 *puVar7;
  FrameWork_MessageManager_o *pFVar8;
  intptr_t *piVar9;
  char cVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  FrameWork_MessageCallback_o *pFVar15;
  undefined8 uVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar10 != '\0') {
    return;
  }
  pPVar2 = (__this->fields).TopUI;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Inequality(pPVar2,0,0);
  if (cVar10 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18046d429;
    pFVar3 = (pFVar1->fields).m_PoolManager;
    pPVar2 = (__this->fields).TopUI;
    if (pPVar2 == (PlayerTopUI_o *)0x0) goto LAB_18046d429;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pPVar2);
    if (pFVar3 == (FrameWork_PoolManager_o *)0x0) goto LAB_18046d429;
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
    if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_18046d429;
    iVar11 = (pSVar4->fields)._size;
    if ((iVar11 == 0) ||
       (iVar11 = (*(code *)**(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_Stack<GameObject>_Contains__ +
                                 0x18) + 0xc0) + 0x18))((pSVar4->fields)._array,lVar13,iVar11 + -1),
       iVar11 == -1)) {
      if ((lVar13 == 0) ||
         (plVar14 = (longlong *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar13,Method_UnityEngine_GameObject_GetComponent<PlayerTopUI>__),
         plVar14 == (longlong *)0x0)) goto LAB_18046d429;
      (**(code **)(*plVar14 + 0x1e0))(plVar14,*(undefined8 *)(*plVar14 + 0x1e8));
      pSVar4 = (pFVar3->fields).playertopuilist;
      if (pSVar4 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_18046d429;
      System_Collections_Generic_Stack<Node>__Push
                (pSVar4,lVar13,Method_System_Collections_Generic_Stack<GameObject>_Push__);
    }
    (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar1->fields).m_SceneManager, pFVar5 == (FrameWork_SceneManager_o *)0x0)) ||
     (pSVar6 = (pFVar5->fields).stallbirths,
     pSVar6 == (System_Collections_Generic_List_StallNode__o *)0x0)) goto LAB_18046d429;
  cVar10 = System_Collections_Generic_List<Node>__Contains
                     (pSVar6,__this,Method_System_Collections_Generic_List<StallNode>_Contains__);
  lVar13 = Method_System_Collections_Generic_List<StallNode>_Remove__;
  if (cVar10 != '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar1->fields).m_SceneManager, pFVar5 == (FrameWork_SceneManager_o *)0x0)) ||
       (pSVar6 = (pFVar5->fields).stallbirths,
       pSVar6 == (System_Collections_Generic_List_StallNode__o *)0x0)) goto LAB_18046d429;
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<StallNode>_Remove__ + 0x18) +
                0xc0) + 0x110);
    iVar11 = (*(code *)*puVar7)(pSVar6,__this,puVar7);
    if (-1 < iVar11) {
      puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar13 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar7)(pSVar6,iVar11,puVar7);
    }
  }
  if ((__this->fields).istask != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18046d429;
    pFVar8 = (pFVar1->fields).m_MessageManager;
    pFVar15 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar9 = Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method_ptr = *Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method = (intptr_t)piVar9;
    (pFVar15->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_18046d429;
    FrameWork_MessageManager__RemoveHandler(pFVar8,0xfa3,pFVar15,(MethodInfo *)0x0);
  }
  if ((__this->fields).ishour != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18046d429;
    pFVar8 = (pFVar1->fields).m_MessageManager;
    pFVar15 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar9 = Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method_ptr = *Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method = (intptr_t)piVar9;
    (pFVar15->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_18046d429;
    FrameWork_MessageManager__RemoveHandler(pFVar8,0xfa2,pFVar15,(MethodInfo *)0x0);
  }
  if ((__this->fields).isday == false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar8 = (pFVar1->fields).m_MessageManager;
    pFVar15 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar9 = Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method_ptr = *Method_StallNode_CheckDestoryCondition__;
    (pFVar15->fields).super.super.method = (intptr_t)piVar9;
    (pFVar15->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar8,0xfa1,pFVar15,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18046d429:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$UpdateData @ 18046d430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__UpdateData(StallNode_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Queue_NPCConfigData__o *pSVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_AI_NavMeshObstacle_o *pUVar7;
  StallBirthData_o *pSVar8;
  PlayerTopUI_o *pPVar9;
  FrameWork_PoolManager_o *__this_00;
  uint uVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  UnityEngine_GameObject_o *pUVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c33d3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46754 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d3 = '\x01';
  }
  if ((__this->fields).isReadyDestroy != false) {
    if (DAT_1826cb3f0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_frameCount()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Time::get_frameCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb3f0 = pcVar13;
    }
    iVar12 = (*DAT_1826cb3f0)();
    if (iVar12 != (iVar12 / 0x3c) * 0x3c) {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pUVar15 = (pFVar5->fields).PlayerPrefab, pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cbf40 = pcVar13;
      }
      lVar14 = (*DAT_1826cbf40)(pUVar15);
      if (lVar14 != 0) {
        local_68 = 0;
        local_60 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar16 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cade8 = pcVar13;
        }
        (*DAT_1826cade8)(lVar14,&local_68);
        (__this->fields).temptime = 0.0;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
           && (pUVar15 = (pFVar5->fields).PlayerPrefab, pUVar15 != (UnityEngine_GameObject_o *)0x0))
        {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar13 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cc9b8 = pcVar13;
          }
          cVar11 = (*DAT_1826cc9b8)(pUVar15);
          if (cVar11 != '\0') {
            pUVar6 = (__this->fields)._transform;
            if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18046dde8;
            local_48 = 0;
            local_40 = local_40 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar13 == (code *)0x0) {
                uVar16 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cade8 = pcVar13;
            }
            (*DAT_1826cade8)(pUVar6,&local_48);
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            uVar10 = DAT_1823676f0;
            fVar1 = DAT_182366580;
            if ((float)((uint)((float)local_48 - (float)local_68) & DAT_1823676f0) <= DAT_182366580)
            {
              pUVar6 = (__this->fields)._transform;
              if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18046dde8;
              local_58 = 0;
              local_50 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar16 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cade8 = pcVar13;
              }
              (*DAT_1826cade8)(pUVar6,&local_58);
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if ((float)((uint)(local_50 - local_60) & uVar10) <= fVar1) {
                return;
              }
            }
          }
          pSVar8 = (__this->fields).birthdata;
          if (pSVar8 != (StallBirthData_o *)0x0) {
            (pSVar8->fields).isdestroy = true;
            pPVar9 = (__this->fields).TopUI;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar11 = UnityEngine_Object__op_Inequality(pPVar9,0,0);
            if (cVar11 == '\0') {
LAB_18046dd78:
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar13 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cda70 = pcVar13;
              }
              uVar16 = (*DAT_1826cda70)(__this);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(uVar16,0);
              return;
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar4->fields).m_PoolManager;
              pPVar9 = (__this->fields).TopUI;
              if ((pPVar9 != (PlayerTopUI_o *)0x0) &&
                 (pUVar15 = (UnityEngine_GameObject_o *)
                            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (pPVar9,0), __this_00 != (FrameWork_PoolManager_o *)0x0)) {
                FrameWork_PoolManager__Push(__this_00,pUVar15,2,(MethodInfo *)0x0);
                (__this->fields).TopUI = (PlayerTopUI_o *)0x0;
                goto LAB_18046dd78;
              }
            }
          }
        }
      }
    }
    goto LAB_18046dde8;
  }
  fVar1 = (__this->fields).temptime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar13 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cb4a8 = pcVar13;
  }
  fVar17 = (float)(*DAT_1826cb4a8)();
  fVar17 = fVar17 + fVar1;
  (__this->fields).temptime = fVar17;
  fVar1 = DAT_1823663e8;
  if (DAT_1823663e8 <= fVar17) {
    (__this->fields).temptime = 0.0;
    pSVar2 = (__this->fields).curCheckNPC;
    if (pSVar2 == (System_Collections_Generic_Queue_NPCConfigData__o *)0x0) goto LAB_18046dde8;
    if (0 < (pSVar2->fields)._size) {
      System_Collections_Generic_Queue<object>__Dequeue
                (pSVar2,Method_System_Collections_Generic_Queue<NPCConfigData>_Dequeue__);
    }
  }
  if ((__this->fields).ActiveApproach == false) {
    return;
  }
  pUVar3 = (__this->fields).agent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar11 != '\0') {
    return;
  }
  if ((__this->fields).isIdle == false) {
    fVar17 = (__this->fields).approachtime;
    fVar18 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar18 = fVar18 + fVar17;
    (__this->fields).approachtime = fVar18;
    if (DAT_182365db4 <= fVar18) {
      (__this->fields).approachtime = 0.0;
      pUVar3 = (__this->fields).agent;
      if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18046dde8;
      UnityEngine_AI_NavMeshAgent__ResetPath(pUVar3,0);
      pUVar3 = (__this->fields).agent;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
          || (pUVar15 = (pFVar5->fields).PlayerPrefab, pUVar15 == (UnityEngine_GameObject_o *)0x0))
         || (lVar14 = UnityEngine_GameObject__get_transform(pUVar15,0), lVar14 == 0))
      goto LAB_18046dde8;
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cade8 = pcVar13;
      }
      (*DAT_1826cade8)(lVar14,&local_68);
      if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18046dde8;
      local_48 = local_68;
      local_40 = CONCAT44(local_40._4_4_,local_60);
      if (DAT_1826d3848 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240(
                                "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d3848 = pcVar13;
      }
      (*DAT_1826d3848)(pUVar3,&local_48);
    }
    if ((__this->fields).isIdle == false) {
      return;
    }
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar15 = (pFVar5->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(pUVar15,0,0);
    if (cVar11 == '\0') {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pUVar15 = (pFVar5->fields).PlayerPrefab, pUVar15 != (UnityEngine_GameObject_o *)0x0 &&
        (lVar14 = UnityEngine_GameObject__get_transform(pUVar15,0), lVar14 != 0)))) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cade8 = pcVar13;
      }
      (*DAT_1826cade8)(lVar14,&local_68);
      pUVar6 = (__this->fields)._transform;
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar16 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cade8 = pcVar13;
        }
        (*DAT_1826cade8)(pUVar6,&local_58);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar10 = DAT_1823676f0;
        if (fVar1 < (float)((uint)((float)local_58 - (float)local_68) & DAT_1823676f0)) {
          return;
        }
        pUVar6 = (__this->fields)._transform;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          local_48 = 0;
          local_40 = local_40 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar16 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cade8 = pcVar13;
          }
          (*DAT_1826cade8)(pUVar6,&local_48);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (fVar1 < (float)((uint)((float)local_40 - local_60) & uVar10)) {
            return;
          }
          lVar14 = UnityEngine_Component__GetComponent<Renderer>
                             (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar14 != 0) {
            UnityEngine_Animator__SetBoolString(lVar14,STR_walk_2736828,1,0);
            pUVar7 = (__this->fields).obstacle;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar11 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
            if (cVar11 != '\0') {
              pUVar7 = (__this->fields).obstacle;
              if (pUVar7 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_18046dde8;
              UnityEngine_Behaviour__set_enabled(pUVar7,0,0);
            }
            pUVar3 = (__this->fields).agent;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar11 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
            if (cVar11 == '\0') {
LAB_18046da42:
              (__this->fields).isIdle = false;
              return;
            }
            pUVar3 = (__this->fields).agent;
            if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              UnityEngine_Behaviour__set_enabled(pUVar3,1,0);
              pUVar3 = (__this->fields).agent;
              if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                UnityEngine_AI_NavMeshAgent__set_updatePosition(pUVar3,0,0);
                pUVar3 = (__this->fields).agent;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar5 = (pFVar4->fields).m_PlayerManager,
                     pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pUVar15 = (pFVar5->fields).PlayerPrefab,
                    pUVar15 != (UnityEngine_GameObject_o *)0x0)) &&
                   (lVar14 = UnityEngine_GameObject__get_transform(pUVar15,0), lVar14 != 0)) {
                  local_68 = 0;
                  local_60 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar16 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826cade8 = pcVar13;
                  }
                  (*DAT_1826cade8)(lVar14,&local_68);
                  if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    local_48 = local_68;
                    local_40 = CONCAT44(local_40._4_4_,local_60);
                    if (DAT_1826d3848 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar16 = FUN_180116240(
                                              "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826d3848 = pcVar13;
                    }
                    (*DAT_1826d3848)(pUVar3,&local_48);
                    goto LAB_18046da42;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18046dde8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$CheckIsTrigger @ 18046df30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StallNode__CheckIsTrigger(StallNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  char cVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826c3405 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3405 = '\x01';
  }
  uVar6 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(uVar6,0,0);
  if (cVar5 != '\0') {
    return false;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar5 != '\0') {
      return false;
    }
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(pUVar3);
      if (lVar8 != 0) {
        local_78 = 0;
        local_70 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar8,&local_78);
        pUVar4 = (__this->fields)._transform;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          local_68 = 0;
          uStack_60 = uStack_60 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(pUVar4,&local_68);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar10 = (float)((uint)((float)local_78 - (float)local_68) & DAT_1823676f0);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(pUVar3);
          if (lVar8 != 0) {
            local_68 = 0;
            uStack_60 = uStack_60 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cade8 = pcVar7;
            }
            (*DAT_1826cade8)(lVar8,&local_68);
            pUVar4 = (__this->fields)._transform;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              local_78 = 0;
              local_70 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(pUVar4,&local_78);
              fVar9 = (float)((uint)((float)uStack_60 - local_70) & DAT_1823676f0);
              if (DAT_182366598 < fVar10) {
                return false;
              }
              if (DAT_182366598 < fVar9) {
                return false;
              }
              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
              if (lVar8 != 0) {
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                if (DAT_1826d2ff8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826d2ff8 = pcVar7;
                }
                (*DAT_1826d2ff8)(lVar8,&local_68);
                local_48 = (float)local_68;
                uStack_44 = local_68._4_4_;
                uStack_40 = (float)uStack_60;
                uStack_3c = uStack_60._4_4_;
                local_38 = local_58;
                lVar8 = UnityEngine_GameObject__get_transform(pUVar3,0);
                if (lVar8 != 0) {
                  local_78 = 0;
                  local_70 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cade8 = pcVar7;
                  }
                  (*DAT_1826cade8)(lVar8,&local_78);
                  local_68 = local_78;
                  uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
                  if (DAT_1826ce558 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826ce558 = pcVar7;
                  }
                  cVar5 = (*DAT_1826ce558)(&local_48,&local_68);
                  if (cVar5 == '\0') {
                    if (DAT_182366380 < fVar10) {
                      return false;
                    }
                    if (DAT_182366380 < fVar9) {
                      return false;
                    }
                  }
                  return true;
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


// ==== StallNode$$CheckTrigger @ 18046e440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__CheckTrigger(StallNode_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Collider_o *pUVar8;
  FrameWork_GameManager_o *pFVar9;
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
  
  if (DAT_1826c33f5 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f5 = '\x01';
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
  if (go == (UnityEngine_GameObject_o *)0x0) goto LAB_18046e942;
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
  if (lVar7 == 0) goto LAB_18046e942;
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cade8 = pcVar6;
  }
  (*DAT_1826cade8)(lVar7,&local_58);
  pUVar1 = (__this->fields)._transform;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18046e942;
  local_48 = 0;
  uStack_40 = uStack_40 & 0xffffffff00000000;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cade8 = pcVar6;
  }
  (*DAT_1826cade8)(pUVar1,&local_48);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_182366598 < (float)((uint)((float)local_58 - (float)local_48) & DAT_1823676f0)) {
LAB_18046e8e4:
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  }
  else {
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
    if (lVar7 == 0) goto LAB_18046e942;
    local_48 = 0;
    uStack_40 = uStack_40 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(lVar7,&local_48);
    pUVar1 = (__this->fields)._transform;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18046e942;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar1,&local_58);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_182366598 < (float)((uint)((float)uStack_40 - local_50) & DAT_1823676f0))
    goto LAB_18046e8e4;
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
    if (lVar7 == 0) goto LAB_18046e942;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (DAT_1826d2ff8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2ff8 = pcVar6;
    }
    (*DAT_1826d2ff8)(lVar7,&local_48);
    local_28 = (float)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (float)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = local_38;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar9 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar9->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 == (UnityEngine_GameObject_o *)0x0)) ||
       (lVar7 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar7 == 0)) goto LAB_18046e942;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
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
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar4 != '\0') {
      if (((pFVar9 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar9->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        pUVar8 = (UnityEngine_Collider_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
        StallNode__OnTriggerExit(__this,pUVar8,(MethodInfo *)0x0);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar9 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar9->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
          pUVar8 = (UnityEngine_Collider_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
          StallNode__OnTriggerEnter(__this,pUVar8,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_18046e942;
    }
  }
  if (((pFVar9 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar9->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    pUVar8 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<Collider>__);
    StallNode__OnTriggerExit(__this,pUVar8,(MethodInfo *)0x0);
    return;
  }
LAB_18046e942:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$OnTriggerEnter @ 18046ea00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__OnTriggerEnter(StallNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  NPCConf_o **ppNVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  NightEventSystem_o *pNVar4;
  NightLabel_o *pNVar5;
  undefined8 *puVar6;
  NPCDialogInfo_o *pNVar7;
  PlayerTopUI_o *pPVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  UnityEngine_Animator_o *pUVar10;
  UnityEngine_AI_NavMeshObstacle_o *pUVar11;
  System_String_o *pSVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  longlong lVar18;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar19;
  DialogConf_o *pDVar20;
  NPCConf_o *pNVar21;
  longlong *plVar22;
  longlong lVar23;
  System_Object_array *pSVar24;
  Il2CppObject *pIVar25;
  undefined8 uVar26;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar27;
  FrameWork_UIManager_o *__this_00;
  int32_t panelName;
  uint uVar28;
  int local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3414 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3414 = '\x01';
  }
  local_res10[0] = 0;
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar17 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cda70 = pcVar17;
    }
    lVar18 = (*DAT_1826cda70)(other);
    if (lVar18 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar17 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cc968 = pcVar17;
      }
      iVar15 = (*DAT_1826cc968)(lVar18);
      uVar26 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar17 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826ccac0 = pcVar17;
      }
      iVar16 = (*DAT_1826ccac0)(uVar26);
      if (((iVar15 != iVar16) ||
          ((__this->fields).isTrigger = true, (__this->fields).isDisable != false)) ||
         ((__this->fields).isReadyDestroy != false)) {
        return;
      }
      lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(other,0);
      if (lVar18 != 0) {
        iVar15 = UnityEngine_GameObject__get_layer(lVar18,0);
        iVar16 = UnityEngine_LayerMask__NameToLayer(STR_Player_27067b8,0);
        if (iVar15 != iVar16) {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          if ((pFVar3->fields)._ismovingfurniture != false) {
            return;
          }
          if ((pFVar3->fields)._isvolunteer != false) {
            return;
          }
          if ((pFVar3->fields)._istakeoutstate != false) {
            return;
          }
          ppNVar1 = &(__this->fields).PCConf;
          if ((__this->fields).CurStallType == 3) {
            pNVar21 = *ppNVar1;
            if ((pNVar21 == (NPCConf_o *)0x0) ||
               (pNVar4 = (pFVar3->fields).nightSystem, pNVar4 == (NightEventSystem_o *)0x0))
            goto LAB_18046f3de;
            pNVar5 = (pNVar4->fields)._curNightLabel;
            if (pNVar5 == (NightLabel_o *)0x0) {
              return;
            }
            if ((pNVar5->fields).id != (pNVar21->fields).NPCid) {
              return;
            }
          }
          else {
            pNVar21 = (__this->fields).PCConf;
            if (pNVar21 == (NPCConf_o *)0x0) goto LAB_18046f3de;
          }
          if ((pNVar21->fields).NPCCurType == 2) {
            if ((pNVar21->fields).isActionShowUI == false) {
              pPVar8 = (__this->fields).TopUI;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar14 = UnityEngine_Object__op_Equality(pPVar8);
              if (cVar14 != '\0') {
                StallNode__GetTopUI(__this,(MethodInfo *)0x0);
              }
              pPVar8 = (__this->fields).TopUI;
              pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_48._0_4_ = (__this->fields).worldPosition.fields.x;
              local_48._4_4_ = (__this->fields).worldPosition.fields.y;
              local_40 = CONCAT44(local_40._4_4_,(__this->fields).worldPosition.fields.z);
              pIVar25 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_48);
              if (pSVar24 != (System_Object_array *)0x0) {
                if ((pIVar25 != (Il2CppObject *)0x0) &&
                   (lVar18 = FUN_18011e180(pIVar25,(((pSVar24->obj).klass)->_1).element_class),
                   lVar18 == 0)) {
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((int)pSVar24->max_length == 0) {
                  uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                pSVar24->m_Items[0] = pIVar25;
                pNVar21 = *ppNVar1;
                if ((pNVar21 != (NPCConf_o *)0x0) &&
                   (lVar18 = FUN_18011e180(pNVar21,(((pSVar24->obj).klass)->_1).element_class),
                   lVar18 == 0)) {
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((uint)pSVar24->max_length < 2) {
                  uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                pSVar24->m_Items[1] = (Il2CppObject *)pNVar21;
                if (pPVar8 != (PlayerTopUI_o *)0x0) {
                  PlayerTopUI__ShowUIPanel(pPVar8,pSVar24,(MethodInfo *)0x0);
                  return;
                }
              }
            }
            else {
              __this_00 = (pFVar2->fields).m_UIManager;
              panelName = (pNVar21->fields).panelName;
              pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((*ppNVar1 != (NPCConf_o *)0x0) &&
                 (pSVar12 = ((*ppNVar1)->fields).uiargs, pSVar24 != (System_Object_array *)0x0)) {
                if ((pSVar12 != (System_String_o *)0x0) &&
                   (lVar18 = FUN_18011e180(pSVar12,(((pSVar24->obj).klass)->_1).element_class),
                   lVar18 == 0)) {
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((int)pSVar24->max_length == 0) {
                  uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                pSVar24->m_Items[0] = (Il2CppObject *)pSVar12;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_18046f221:
                  FrameWork_UIManager__ShowPanel
                            (__this_00,panelName,false,pSVar24,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
          else {
            pSVar27 = (__this->fields).pCDialogInfos;
            if (pSVar27 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
              return;
            }
            if ((pSVar27->fields)._size < 1) {
              return;
            }
            setting = (System_Collections_Generic_Dictionary_int__double__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
            if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
              puVar6 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18
                           ) + 0xc0);
              (*(code *)*puVar6)(setting,0,0,puVar6);
              uVar28 = 0;
              pSVar27 = (__this->fields).pCDialogInfos;
              if (pSVar27 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
                lVar18 = 0x20;
                do {
                  if ((pSVar27->fields)._size <= (int)uVar28) {
                    if ((setting->fields).count - (setting->fields).freeCount < 1) {
                      return;
                    }
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    uVar28 = Tools__getRandNum(setting,(MethodInfo *)0x0);
                    pSVar27 = (__this->fields).pCDialogInfos;
                    if (pSVar27 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) break;
                    if ((uint)(pSVar27->fields)._size <= uVar28) goto LAB_18046f529;
                    pNVar7 = ((pSVar27->fields)._items)->m_Items[(int)uVar28];
                    if (pNVar7 == (NPCDialogInfo_o *)0x0) break;
                    pDVar20 = (pNVar7->fields).dialog;
LAB_18046ee10:
                    (__this->fields).curDialogInfo = pDVar20;
                    if ((__this->fields).ActiveApproach == false) {
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar3 = (pFVar2->fields).m_PlayerManager,
                         pFVar3 == (FrameWork_PlayerManager_o *)0x0)) break;
                      if (((pFVar3->fields)._istakeoutstate == false) &&
                         ((pFVar3->fields)._ismovingfurniture == false)) {
                        pNVar21 = *ppNVar1;
                        if (pNVar21 == (NPCConf_o *)0x0) break;
                      }
                      else {
                        if (*ppNVar1 == (NPCConf_o *)0x0) break;
                        if (((*ppNVar1)->fields).NPCid - 0x1771U < 3) {
                          return;
                        }
                        pNVar21 = *ppNVar1;
                      }
                      if ((pNVar21->fields).isShowTopUI == false) {
                        return;
                      }
                      pPVar8 = (__this->fields).TopUI;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar14 = UnityEngine_Object__op_Equality(pPVar8,0,0);
                      if (cVar14 != '\0') {
                        StallNode__GetTopUI(__this,(MethodInfo *)0x0);
                      }
                      pPVar8 = (__this->fields).TopUI;
                      plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                      local_48._0_4_ = (__this->fields).worldPosition.fields.x;
                      local_48._4_4_ = (__this->fields).worldPosition.fields.y;
                      local_40 = CONCAT44(local_40._4_4_,(__this->fields).worldPosition.fields.z);
                      lVar18 = FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_48);
                      if (plVar22 != (longlong *)0x0) {
                        if ((lVar18 != 0) &&
                           (lVar23 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar22 + 0x40)),
                           lVar23 == 0)) {
                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        if ((int)plVar22[3] == 0) {
                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        plVar22[4] = lVar18;
                        pDVar20 = (__this->fields).curDialogInfo;
                        if ((pDVar20 != (DialogConf_o *)0x0) &&
                           (lVar18 = FUN_18011e180(pDVar20,*(undefined8 *)(*plVar22 + 0x40)),
                           lVar18 == 0)) {
                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        if (*(uint *)(plVar22 + 3) < 2) {
                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        plVar22[5] = (longlong)pDVar20;
                        pNVar21 = *ppNVar1;
                        if ((pNVar21 != (NPCConf_o *)0x0) &&
                           (lVar18 = FUN_18011e180(pNVar21,*(undefined8 *)(*plVar22 + 0x40)),
                           lVar18 == 0)) {
                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        if (*(uint *)(plVar22 + 3) < 3) {
                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        plVar22[6] = (longlong)pNVar21;
                        lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                           (__this,0);
                        if ((lVar18 != 0) &&
                           (lVar23 = FUN_18011e180(lVar18,*(undefined8 *)(*plVar22 + 0x40)),
                           lVar23 == 0)) {
                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        if (*(uint *)(plVar22 + 3) < 4) {
                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        plVar22[7] = lVar18;
                        if (pPVar8 != (PlayerTopUI_o *)0x0) {
                          (*(pPVar8->klass->vtable)._10_ShowPanel.methodPtr)
                                    (pPVar8,plVar22,(pPVar8->klass->vtable)._10_ShowPanel.method);
                          return;
                        }
                      }
                    }
                    else {
                      (__this->fields).isIdle = true;
                      (__this->fields).ActiveApproach = false;
                      pUVar9 = (__this->fields).agent;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar14 = UnityEngine_Object__op_Inequality(pUVar9,0);
                      if (cVar14 != '\0') {
                        pUVar9 = (__this->fields).agent;
                        if (pUVar9 == (UnityEngine_AI_NavMeshAgent_o *)0x0) break;
                        UnityEngine_Behaviour__set_enabled(pUVar9,0);
                        pUVar10 = (__this->fields).at;
                        if (pUVar10 == (UnityEngine_Animator_o *)0x0) break;
                        UnityEngine_Animator__SetBoolString(pUVar10,STR_walk_2736828,0,0);
                      }
                      pUVar11 = (__this->fields).obstacle;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar14 = UnityEngine_Object__op_Inequality(pUVar11,0);
                      if (cVar14 != '\0') {
                        pUVar11 = (__this->fields).obstacle;
                        if (pUVar11 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) break;
                        UnityEngine_Behaviour__set_enabled(pUVar11,1);
                      }
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                        __this_00 = (pFVar2->fields).m_UIManager;
                        pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                        local_res10[0] = 0;
                        pIVar25 = (Il2CppObject *)
                                  FUN_18011de60(DialogOpenModel_TypeInfo,local_res10);
                        if (pSVar24 != (System_Object_array *)0x0) {
                          if ((pIVar25 != (Il2CppObject *)0x0) &&
                             (lVar18 = FUN_18011e180(pIVar25,(((pSVar24->obj).klass)->_1).
                                                             element_class), lVar18 == 0)) {
                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          if ((int)pSVar24->max_length == 0) {
                            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          pSVar24->m_Items[0] = pIVar25;
                          pDVar20 = (__this->fields).curDialogInfo;
                          if ((pDVar20 != (DialogConf_o *)0x0) &&
                             (lVar18 = FUN_18011e180(pDVar20,(((pSVar24->obj).klass)->_1).
                                                             element_class), lVar18 == 0)) {
                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          if ((uint)pSVar24->max_length < 2) {
                            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          pSVar24->m_Items[1] = (Il2CppObject *)pDVar20;
                          pNVar21 = *ppNVar1;
                          if ((pNVar21 != (NPCConf_o *)0x0) &&
                             (lVar18 = FUN_18011e180(pNVar21,(((pSVar24->obj).klass)->_1).
                                                             element_class), lVar18 == 0)) {
                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          if ((uint)pSVar24->max_length < 3) {
                            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          pSVar24->m_Items[2] = (Il2CppObject *)pNVar21;
                          pIVar25 = (Il2CppObject *)
                                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                              (__this,0);
                          if ((pIVar25 != (Il2CppObject *)0x0) &&
                             (lVar18 = FUN_18011e180(pIVar25,(((pSVar24->obj).klass)->_1).
                                                             element_class), lVar18 == 0)) {
                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          if ((uint)pSVar24->max_length < 4) {
                            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          pSVar24->m_Items[3] = pIVar25;
                          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                            panelName = 3;
                            goto LAB_18046f221;
                          }
                        }
                      }
                    }
                    break;
                  }
                  if (pSVar27 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) break;
                  if ((uint)(pSVar27->fields)._size <= uVar28) {
LAB_18046f529:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar23 = *(longlong *)
                            ((longlong)((pSVar27->fields)._items)->m_Items + lVar18 + -0x20);
                  if (lVar23 == 0) break;
                  if (*(int *)(lVar23 + 0x18) == 0) {
LAB_18046eda5:
                    pDVar20 = *(DialogConf_o **)(lVar23 + 0x10);
                    goto LAB_18046ee10;
                  }
                  if (*(int *)(lVar23 + 0x18) == 1) {
                    bVar13 = StallNode__CheckDialogTriggerCondition
                                       (__this,*(System_Collections_Generic_List_BirthConInfo__o **)
                                                (lVar23 + 0x20),(MethodInfo *)0x0);
                    if (bVar13) goto LAB_18046eda5;
                    lVar23 = *(longlong *)(lVar23 + 0x20);
                    if (lVar23 == 0) break;
                    if (0 < *(int *)(lVar23 + 0x18)) {
                      lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0x10) + 0x20);
                      if (lVar23 == 0) break;
                      if (*(int *)(lVar23 + 0x10) == 0xc) {
                        uVar26 = *(undefined8 *)(lVar23 + 0x18);
                        uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        cVar14 = System_Number__TryParseInt32(uVar26,7,uVar19,local_res10,0);
                        if (cVar14 != '\0') {
                          puVar6 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_double>_Add__
                                        + 0x18) + 0xc0) + 0x90);
                          (*(code *)*puVar6)(setting,uVar28,(double)local_res10[0],2,puVar6);
                        }
                      }
                    }
                  }
                  uVar28 = uVar28 + 1;
                  lVar18 = lVar18 + 8;
                  pSVar27 = (__this->fields).pCDialogInfos;
                } while (pSVar27 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0);
              }
            }
          }
        }
      }
    }
  }
LAB_18046f3de:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallNode$$GetTopUI @ 18046f590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__GetTopUI(StallNode_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3440 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4670c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3440 = '\x01';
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
            piVar5 = Method_StallNode_<GetTopUI>b__49_0__;
            (action->fields).super.super.method_ptr = *Method_StallNode_<GetTopUI>b__49_0__;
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


// ==== StallNode$$CheckDialogTriggerCondition @ 18046f790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StallNode__CheckDialogTriggerCondition
               (StallNode_o *__this,System_Collections_Generic_List_BirthConInfo__o *births,
               MethodInfo *method)

{
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c342d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342d = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
  return bVar1;
}


// ==== StallNode$$OnTriggerExit @ 18046f820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__OnTriggerExit(StallNode_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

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
  
  if (DAT_1826c343e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4673c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343e = '\x01';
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
      (__this->fields).isTrigger = false;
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
LAB_18046fac8:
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
                  goto LAB_18046fac8;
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


// ==== StallNode$$Enqueue @ 18046fb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__Enqueue(StallNode_o *__this,NPCConfigData_o *data,MethodInfo *method)

{
  System_Collections_Generic_Queue_NPCConfigData__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c342e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342e = '\x01';
  }
  pSVar1 = (__this->fields).curCheckNPC;
  if (pSVar1 == (System_Collections_Generic_Queue_NPCConfigData__o *)0x0) {
LAB_18046fc05:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields)._size == 0) {
    (__this->fields).temptime = 0.0;
  }
  cVar2 = FUN_180012510(pSVar1,data);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).curCheckNPC;
    if (pSVar1 == (System_Collections_Generic_Queue_NPCConfigData__o *)0x0) goto LAB_18046fc05;
    System_Collections_Generic_Queue<Transform>__Enqueue
              (pSVar1,data,Method_System_Collections_Generic_Queue<NPCConfigData>_Enqueue__);
  }
  return;
}


// ==== StallNode$$.ctor @ 18046fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode___ctor(StallNode_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Queue_NPCConfigData__o *pSVar2;
  NPCConfigData_array *pNVar3;
  System_Collections_Generic_List_NPCConfigData__o *pSVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3402 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4675c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3402 = '\x01';
  }
  (__this->fields).MaxattractPeopleNum = 1;
  (__this->fields).AttractRange = 10.0;
  (__this->fields).UIHeight = 1.5;
  pSVar2 = (System_Collections_Generic_Queue_NPCConfigData__o *)
           FUN_18011e230(System_Collections_Generic_Queue<NPCConfigData>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Queue_NPCConfigData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Queue<NPCConfigData>__ctor__ + 0x18) +
             0xc0);
  pNVar3 = (NPCConfigData_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pNVar3;
  (__this->fields).curCheckNPC = pSVar2;
  pSVar4 = (System_Collections_Generic_List_NPCConfigData__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCConfigData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<NPCConfigData>__ctor__);
  (__this->fields).curattractNPC = pSVar4;
  pSVar5 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).containChildNode = pSVar5;
  pSVar6 = (System_Collections_Generic_List_NPCDialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
  (__this->fields).pCDialogInfos = pSVar6;
  (__this->fields).isDestroyCheckDistance = true;
  (__this->fields).isDay = true;
  (__this->fields).isDusk = true;
  (__this->fields).isNight = true;
  (__this->fields).isIdle = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== StallNode$$<GetTopUI>b__49_0 @ 18046fd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallNode__<GetTopUI>b__49_0(StallNode_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  PlayerTopUI_o *pPVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c340f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4674c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c340f = '\x01';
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


