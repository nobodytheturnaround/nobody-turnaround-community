// ==== NPCGroupBirthGameNode.<NodeCheckBirth>d__10$$MoveNext @ 180014270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode_<NodeCheckBirth>d__10__MoveNext
               (NPCGroupBirthGameNode__NodeCheckBirth_d__10_o *__this,MethodInfo *method)

{
  FUN_1804fc360(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NPCGroupBirthGameNode$$Start @ 1804fb680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode__Start(NPCGroupBirthGameNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c365d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3414c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c365d = '\x01';
  }
  (__this->fields).isbirth = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    (__this->fields).Scene = (pFVar1->fields).m_SceneManager;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields).PlayerPrefab = (pFVar2->fields).PlayerPrefab;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
        (__this->fields).conf = (pFVar3->fields).m_sceneConf;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGroupBirthGameNode$$Update @ 1804fb770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode__Update(NPCGroupBirthGameNode_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  Node_o *startNode;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  SceneConf_o *pSVar5;
  System_Collections_Generic_List_NPCConf__o *pSVar6;
  System_Collections_Generic_Dictionary_int__List_Node___o *pSVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_PlayerManager_o *pFVar9;
  FrameWork_DataManager_o *pFVar10;
  int32_t LineIndex;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined8 local_c8;
  undefined4 local_c0;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_b8;
  undefined4 local_b0;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined4 local_70;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3719 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34154 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3719 = '\x01';
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar11 == '\0') {
    fVar18 = (__this->fields).temptime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cb4a8 = pcVar12;
    }
    fVar17 = (float)(*DAT_1826cb4a8)();
    fVar17 = fVar17 + fVar18;
    (__this->fields).temptime = fVar17;
    if (fVar17 < DAT_182365db4) {
      return;
    }
    (__this->fields).temptime = 0.0;
    if ((__this->fields).isbirth == false) {
      pSVar6 = (__this->fields).birthinfoArray;
      if (pSVar6 != (System_Collections_Generic_List_NPCConf__o *)0x0) {
        if ((pSVar6->fields)._size < 2) {
          return;
        }
        pSVar7 = (__this->fields).containnodeDic;
        if (pSVar7 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
          if ((pSVar7->fields).count - (pSVar7->fields).freeCount < 1) {
            return;
          }
          lVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (lVar14 != 0) {
            local_c8 = 0;
            local_c0 = 0;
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
            (*DAT_1826cade8)(lVar14,&local_c8);
            pUVar3 = (__this->fields).PlayerPrefab;
            if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
               (lVar14 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar14 != 0)) {
              local_b8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
              local_b0 = 0;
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
              (*DAT_1826cade8)(lVar14,&local_b8);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_a8 = local_b8;
              uStack_a0 = CONCAT44(uStack_a0._4_4_,local_b0);
              local_78 = local_c8;
              local_70 = local_c0;
              fVar18 = (float)UnityEngine_Vector3__Distance(&local_78,&local_a8,0);
              (__this->fields).playerdistance = fVar18;
              pSVar5 = (__this->fields).conf;
              if (pSVar5 != (SceneConf_o *)0x0) {
                if ((pSVar5->fields).NPCCheckMaxDistance < fVar18) {
                  return;
                }
                if (fVar18 < (pSVar5->fields).NPCCheckMinDistance) {
                  return;
                }
                (__this->fields).isbirth = true;
                NPCGroupBirthGameNode__Birth(__this,(MethodInfo *)0x0);
                (__this->fields).playerdistance = 0.0;
                return;
              }
            }
          }
        }
      }
    }
    else {
      local_68 = (__this->fields).containnodeDic;
      if (local_68 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 2;
        uStack_a0 = (ulonglong)(uint)(local_68->fields).version;
        uStack_60 = uStack_a0;
        local_58 = 0;
        lStack_50 = 0;
        local_48 = 2;
        local_a8 = local_68;
        do {
          cVar11 = FUN_180c828a0(&local_68,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<Node>>_MoveNext__
                                );
          lVar14 = lStack_50;
          if (cVar11 == '\0') {
            return;
          }
          LineIndex = (int32_t)local_58;
          uVar16 = 0;
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          for (; uVar2 = *(uint *)(lVar14 + 0x18), (int)uVar16 < (int)uVar2; uVar16 = uVar16 + 1) {
            if (uVar2 <= uVar16) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            startNode = *(Node_o **)
                         (*(longlong *)(lVar14 + 0x10) + 0x20 + (longlong)(int)uVar16 * 8);
            if (startNode == (Node_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (((startNode->fields).isGroup != false) &&
               (pSVar4 = (startNode->fields).NPCGroupPlayer,
               pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
              if ((pSVar4->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pUVar3 = ((pSVar4->fields)._items)->m_Items[0];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar11 = UnityEngine_Object__op_Equality(pUVar3,0,0);
              if (cVar11 != '\0') {
                lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0)
                ;
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_b8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
                local_b0 = 0;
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
                (*DAT_1826cade8)(lVar13,&local_b8);
                pUVar3 = (__this->fields).PlayerPrefab;
                if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar13 = UnityEngine_GameObject__get_transform(pUVar3,0);
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_c8 = 0;
                local_c0 = 0;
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
                (*DAT_1826cade8)(lVar13,&local_c8);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_78 = local_c8;
                local_70 = local_c0;
                local_a8 = local_b8;
                uStack_a0 = CONCAT44(uStack_a0._4_4_,local_b0);
                fVar18 = (float)UnityEngine_Vector3__Distance();
                (__this->fields).playerdistance = fVar18;
                pSVar5 = (__this->fields).conf;
                if (pSVar5 == (SceneConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((fVar18 <= (pSVar5->fields).NPCCheckMaxDistance) &&
                   (pfVar1 = &(pSVar5->fields).NPCCheckMinDistance,
                   *pfVar1 <= fVar18 && fVar18 != *pfVar1)) {
                  NPCGroupBirthGameNode__NodeCheckBirth
                            (__this,startNode,LineIndex,(MethodInfo *)0x0);
                  (__this->fields).playerdistance = 0.0;
                }
              }
            }
          }
        } while( true );
      }
    }
  }
  else {
    if (DAT_1826c365d == '\0') {
      local_a8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34148 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3414c + DAT_1826bf490),&local_a8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c365d = '\x01';
    }
    (__this->fields).isbirth = false;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
      (__this->fields).Scene = (pFVar8->fields).m_SceneManager;
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar9 = (pFVar8->fields).m_PlayerManager, pFVar9 != (FrameWork_PlayerManager_o *)0x0)) {
        (__this->fields).PlayerPrefab = (pFVar9->fields).PlayerPrefab;
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar10 = (pFVar8->fields).m_DataManager, pFVar10 != (FrameWork_DataManager_o *)0x0)) {
          (__this->fields).conf = (pFVar10->fields).m_sceneConf;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGroupBirthGameNode$$NodeCheckBirth @ 1804fbdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode__NodeCheckBirth
               (NPCGroupBirthGameNode_o *__this,Node_o *startNode,int32_t LineIndex,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  Node_o *local_20;
  NPCGroupBirthGameNode_o *local_18;
  int32_t local_10;
  undefined4 local_c;
  
  if (DAT_1826c3694 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34144 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3694 = '\x01';
  }
  local_44 = 0;
  local_c = 0;
  local_20 = startNode;
  local_18 = __this;
  local_10 = LineIndex;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804fbec1;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804fbec1:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c23c20(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NPCGroupBirthGameNode_<NodeCheckBirth>d__10>__
               );
  return;
}


// ==== NPCGroupBirthGameNode$$Birth @ 1804fbf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode__Birth(NPCGroupBirthGameNode_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t LineIndex;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3699 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3413c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3699 = '\x01';
  }
  local_58 = (__this->fields).containnodeDic;
  if (local_58 == (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_60 = 2;
  uStack_78 = (ulonglong)(uint)(local_58->fields).version;
  uStack_50 = uStack_78;
  local_48 = 0;
  lStack_40 = 0;
  local_38 = 2;
  local_80 = local_58;
  while( true ) {
    cVar3 = FUN_180c828a0(&local_58,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<Node>>_MoveNext__
                         );
    lVar2 = lStack_40;
    if (cVar3 == '\0') {
      return;
    }
    LineIndex = (int32_t)local_48;
    uVar4 = 0;
    if (lStack_40 == 0) break;
    for (; uVar1 = *(uint *)(lVar2 + 0x18), (int)uVar4 < (int)uVar1; uVar4 = uVar4 + 1) {
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      NPCGroupBirthGameNode__NodeCheckBirth
                (__this,*(Node_o **)(*(longlong *)(lVar2 + 0x10) + 0x20 + (longlong)(int)uVar4 * 8),
                 LineIndex,(MethodInfo *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGroupBirthGameNode$$.ctor @ 1804fc0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode___ctor(NPCGroupBirthGameNode_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__List_Node___o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3660 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3415c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3660 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__List_Node___o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_List<Node>>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_List<Node>>__ctor__ + 0x18) + 0xc0
             );
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).containnodeDic = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NPCGroupBirthGameNode.<>c__DisplayClass10_0$$<NodeCheckBirth>b__0 @ 1804fc160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGroupBirthGameNode_<>c__DisplayClass10_0__<NodeCheckBirth>b__0
               (NPCGroupBirthGameNode___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  Node_o *pNVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a8 = '\x01';
  }
  pNVar1 = (__this->fields).startNode;
  if ((pNVar1 != (Node_o *)0x0) &&
     (pSVar2 = (pNVar1->fields).NPCGroupPlayer,
     pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
    if ((pSVar2->fields)._size == 0) {
LAB_1804fc321:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar3 = ((pSVar2->fields)._items)->m_Items[0];
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar3,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
      if ((lVar4 != 0) && (lVar4 = *(longlong *)(lVar4 + 0x50), lVar4 != 0)) {
        if (DAT_1826d39a0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d39a0 = pcVar5;
        }
        (*DAT_1826d39a0)(lVar4);
        pNVar1 = (__this->fields).startNode;
        if ((pNVar1 != (Node_o *)0x0) &&
           (pSVar2 = (pNVar1->fields).NPCGroupPlayer,
           pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
          if ((pSVar2->fields)._size == 0) goto LAB_1804fc321;
          pUVar3 = ((pSVar2->fields)._items)->m_Items[0];
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar3,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
            if (lVar4 != 0) {
              lVar4 = *(longlong *)(lVar4 + 0x50);
              pNVar1 = (__this->fields).startNode;
              if ((pNVar1 != (Node_o *)0x0) &&
                 (pSVar2 = (pNVar1->fields).NPCGroupPlayer,
                 pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                if ((uint)(pSVar2->fields)._size < 2) goto LAB_1804fc321;
                pUVar3 = ((pSVar2->fields)._items)->m_Items[1];
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar3,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__)
                  ;
                  if ((lVar6 != 0) && (*(longlong *)(lVar6 + 0x50) != 0)) {
                    uVar7 = UnityEngine_AI_NavMeshAgent__get_path(*(longlong *)(lVar6 + 0x50),0);
                    if (lVar4 != 0) {
                      if (DAT_1826d3830 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::SetPath(UnityEngine.AI.NavMeshPath)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar7 = FUN_180116240(
                                               "UnityEngine.AI.NavMeshAgent::SetPath(UnityEngine.AI.NavMeshPath)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826d3830 = pcVar5;
                      }
                    /* WARNING: Could not recover jumptable at 0x0001804fc31e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826d3830)(lVar4,uVar7);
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


