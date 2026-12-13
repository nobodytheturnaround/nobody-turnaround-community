// ==== NPCBirthGameNode$$Start @ 1804f4720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode__Start(NPCBirthGameNode_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  undefined8 uVar10;
  code *pcVar11;
  UnityEngine_Transform_o *pUVar12;
  undefined8 uVar13;
  int local_res8 [4];
  int local_res18 [2];
  UnityEngine_Vector2_o local_res20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c36e5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34014 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e5 = '\x01';
  }
  local_res8[0] = 0;
  local_res18[0] = 0;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res20 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  (__this->fields).rangeTime.fields.x = local_res20.fields.x;
  (__this->fields).rangeTime.fields.y = local_res20.fields.y;
  pSVar1 = (__this->fields).BitrhTime;
  if ((pSVar1 != (System_String_o *)0x0) && ((pSVar1->fields).m_stringLength != 0)) {
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 == 0) goto LAB_1804f4a7b;
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x23;
    lVar9 = System_String__SplitInternal(pSVar1,lVar9,0x7fffffff,0,0);
    if (lVar9 == 0) goto LAB_1804f4a7b;
    if (*(int *)(lVar9 + 0x18) == 2) {
      uVar13 = *(undefined8 *)(lVar9 + 0x20);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      bVar6 = System_Number__TryParseInt32(uVar13,7,uVar10,local_res8,0);
      if (*(uint *)(lVar9 + 0x18) < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      uVar13 = *(undefined8 *)(lVar9 + 0x28);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      bVar7 = System_Number__TryParseInt32(uVar13,7,uVar10,local_res18,0);
      if ((bVar6 & bVar7) != 0) {
        (__this->fields).rangeTime.fields.x = (float)local_res8[0];
        (__this->fields).rangeTime.fields.y = (float)local_res18[0];
      }
    }
  }
  (__this->fields).isbirth = false;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    (__this->fields).Scene = (pFVar2->fields).m_SceneManager;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields).conf = (pFVar3->fields).m_sceneConf;
      (__this->fields).isCheck = true;
      uVar13 = STR_NPC_26d6378;
      if (DAT_1826cc5b8 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cc5b8 = pcVar11;
      }
      lVar9 = (*DAT_1826cc5b8)(uVar13);
      if (lVar9 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar11;
        }
        pUVar12 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar9);
        (__this->fields).NPCParent = pUVar12;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          pUVar5 = (pFVar4->fields).PlayerPrefab;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar8 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
          if (cVar8 != '\0') {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar2->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pUVar5 = (pFVar4->fields).PlayerPrefab, pUVar5 == (UnityEngine_GameObject_o *)0x0))
            goto LAB_1804f4a7b;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            pUVar12 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar5);
            (__this->fields).mainPlayer = pUVar12;
          }
          return;
        }
      }
    }
  }
LAB_1804f4a7b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthGameNode$$Update @ 1804f4ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode__Update(NPCBirthGameNode_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  Node_o *node;
  UnityEngine_GameObject_o *pUVar7;
  SceneConf_o *pSVar8;
  UnityEngine_Vector2_Fields lhs;
  char cVar9;
  bool bVar10;
  UnityEngine_Vector2_o rhs;
  longlong lVar11;
  code *pcVar12;
  undefined8 uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  undefined8 local_c8;
  undefined4 local_c0;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_60;
  ulonglong uStack_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  
  if (DAT_1826c36d1 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34018 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d1 = '\x01';
  }
  pUVar3 = (__this->fields).mainPlayer;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Equality(pUVar3);
  if (cVar9 == '\0') {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
LAB_1804f5121:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pFVar4->fields).isstartReflush != false) && ((__this->fields).isCheck != false)) {
      fVar16 = (__this->fields).temptime;
      fVar15 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar15 = fVar15 + fVar16;
      (__this->fields).temptime = fVar15;
      if (DAT_182365d78 <= fVar15) {
        (__this->fields).temptime = 0.0;
        lhs = (__this->fields).rangeTime.fields;
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        rhs = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
        bVar10 = UnityEngine_Vector2__op_Inequality
                           ((UnityEngine_Vector2_o)lhs,rhs,(MethodInfo *)0x0);
        if (bVar10) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
          goto LAB_1804f5121;
          fVar16 = (float)(pPVar6->fields).hour;
          if (fVar16 < (__this->fields).rangeTime.fields.x) {
            return;
          }
          pfVar1 = &(__this->fields).rangeTime.fields.y;
          if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
            return;
          }
        }
        if ((__this->fields).isbirth == false) {
          lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (lVar11 != 0) {
            local_c8 = 0;
            local_c0 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar11,&local_c8);
            pUVar3 = (__this->fields).mainPlayer;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              local_b8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
              local_b0 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cade8 = pcVar12;
              }
              (*DAT_1826cade8)(pUVar3,&local_b8);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_98 = local_b8;
              uStack_90 = CONCAT44(uStack_90._4_4_,local_b0);
              local_a8 = local_c8;
              local_a0 = local_c0;
              fVar16 = (float)UnityEngine_Vector3__Distance(&local_a8,&local_98,0);
              (__this->fields).playerdistance = fVar16;
              pSVar8 = (__this->fields).conf;
              if (pSVar8 != (SceneConf_o *)0x0) {
                if ((pSVar8->fields).NPCCheckMaxDistance < fVar16) {
                  return;
                }
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  if (((pFVar4->fields).isCheckDistance != false) &&
                     (fVar16 < (pSVar8->fields).NPCCheckMinDistance)) {
                    return;
                  }
                  (__this->fields).isCheck = false;
                  NPCBirthGameNode__Birth(__this,(MethodInfo *)0x0);
                  (__this->fields).playerdistance = 0.0;
                  return;
                }
              }
            }
          }
        }
        else {
          local_60 = (__this->fields).containnodeDic;
          if (local_60 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
            local_88 = 0;
            uStack_80 = 0;
            local_78 = 2;
            uStack_90 = (ulonglong)(uint)(local_60->fields).version;
            local_50 = ZEXT816(0);
            uStack_58 = uStack_90;
            local_40 = 2;
            local_98 = local_60;
            do {
              cVar9 = FUN_180c828a0(&local_60,
                                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<Node>>_MoveNext__
                                   );
              if (cVar9 == '\0') {
                return;
              }
              uVar13 = local_50._8_8_;
              uVar14 = 0;
              if (local_50._8_8_ == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              while (uVar2 = *(uint *)(uVar13 + 0x18), (int)uVar14 < (int)uVar2) {
                if (uVar2 <= uVar14) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                node = *(Node_o **)(*(longlong *)(uVar13 + 0x10) + 0x20 + (longlong)(int)uVar14 * 8)
                ;
                if (node == (Node_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pUVar7 = (node->fields).NPCPlayer;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar9 = UnityEngine_Object__op_Equality(pUVar7,0);
                if (cVar9 == '\0') {
                  if ((node->fields).NPCPlayer == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  cVar9 = UnityEngine_GameObject__get_activeSelf();
                  if (cVar9 == '\0') goto LAB_1804f4d9c;
LAB_1804f4efd:
                  uVar14 = uVar14 + 1;
                }
                else {
LAB_1804f4d9c:
                  lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                     (__this,0);
                  if (lVar11 == 0) {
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
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cade8 = pcVar12;
                  }
                  (*DAT_1826cade8)(lVar11,&local_b8);
                  pUVar3 = (__this->fields).mainPlayer;
                  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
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
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cade8 = pcVar12;
                  }
                  (*DAT_1826cade8)(pUVar3,&local_c8);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_a8 = local_c8;
                  local_a0 = local_c0;
                  local_98 = local_b8;
                  uStack_90 = CONCAT44(uStack_90._4_4_,local_b0);
                  fVar16 = (float)UnityEngine_Vector3__Distance();
                  (__this->fields).playerdistance = fVar16;
                  pSVar8 = (__this->fields).conf;
                  if (pSVar8 == (SceneConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if (((pSVar8->fields).NPCCheckMaxDistance < fVar16) ||
                     (fVar16 < (pSVar8->fields).NPCCheckMinDistance)) goto LAB_1804f4efd;
                  pUVar7 = (node->fields).NPCPlayer;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar9 = UnityEngine_Object__op_Equality(pUVar7,0);
                  if (cVar9 != '\0') {
                    NPCBirthGameNode__NodeCheckBirth(__this,node,(MethodInfo *)0x0);
                    (__this->fields).playerdistance = 0.0;
                    goto LAB_1804f4efd;
                  }
                  NPCBirthGameNode__beRebornNPC(__this,(node->fields).NPCPlayer,(MethodInfo *)0x0);
                  (__this->fields).playerdistance = 0.0;
                  uVar14 = uVar14 + 1;
                }
              }
            } while( true );
          }
        }
        goto LAB_1804f5121;
      }
    }
  }
  else {
    NPCBirthGameNode__Start(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== NPCBirthGameNode$$beRebornNPC @ 1804f5130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode__beRebornNPC
               (NPCBirthGameNode_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  NPCConfigData_o *pNVar3;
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
  longlong local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c3696 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3402c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3696 = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f5309;
  lVar1 = UnityEngine_GameObject__GetComponent<Renderer>
                    (go,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
  if (lVar1 == 0) goto LAB_1804f5309;
  if (DAT_1826c36fa == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3417c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36fa = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_18 = 0;
  local_20 = lVar1;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) goto LAB_1804f5309;
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 != (longlong *)0x0) goto LAB_1804f5266;
  }
  else {
LAB_1804f5266:
    (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
  }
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
  FUN_180c23e00(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NPCNormal_<BeBornNav>d__41>__
               );
  pNVar3 = (NPCConfigData_o *)UnityEngine_GameObject__GetComponent<Renderer>(go);
  if (pNVar3 != (NPCConfigData_o *)0x0) {
    NPCConfigData__Init(pNVar3,(MethodInfo *)0x0);
    pNVar3 = (NPCConfigData_o *)UnityEngine_GameObject__GetComponent<Renderer>(go);
    if (pNVar3 != (NPCConfigData_o *)0x0) {
      NPCConfigData__RandomSpeed(pNVar3,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804f5309:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthGameNode$$NodeCheckBirth @ 1804f5310

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode__NodeCheckBirth(NPCBirthGameNode_o *__this,Node_o *node,MethodInfo *method)

{
  uint8_t *puVar1;
  int32_t iVar2;
  undefined4 uVar3;
  System_Collections_Generic_Dictionary_int__List_Node___o *pSVar4;
  undefined8 *puVar5;
  BirthInfo_o *pBVar6;
  NPCConf_o *pNVar7;
  UnityEngine_Quaternion_StaticFields *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  Node_o *start;
  float fVar10;
  char cVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  code *pcVar16;
  undefined8 uVar17;
  Il2CppObject *message;
  UnityEngine_GameObject_o *pUVar18;
  NPCNormal_o *__this_00;
  NPCConfigData_o *pNVar19;
  undefined8 uVar20;
  uint uVar21;
  int iVar22;
  FrameWork_SceneManager_o *pFVar23;
  System_Collections_Generic_List_BirthInfo__o *pSVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  float fVar28;
  uint local_a8 [2];
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  if (DAT_1826c3674 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3400c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3674 = '\x01';
  }
  pSVar24 = (__this->fields).birthinfoArray;
  if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
    if ((pSVar24->fields)._size < 1) {
      return;
    }
    if (node != (Node_o *)0x0) {
      iVar2 = (node->fields).LineIndex;
      pFVar23 = (__this->fields).Scene;
      if (((pFVar23 != (FrameWork_SceneManager_o *)0x0) &&
          (pSVar4 = (pFVar23->fields).currentLineDic,
          pSVar4 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) &&
         (lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar4,iVar2,
                              Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                             ), lVar13 != 0)) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<Node>_IndexOf__ + 0x18) +
                    0xc0) + 0x108);
        uVar12 = (*(code *)*puVar5)(*(undefined8 *)(lVar13 + 0x10),node,0,
                                    *(undefined4 *)(lVar13 + 0x18),puVar5);
        lVar13 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (lVar13,Method_System_Collections_Generic_List<Node>__ctor__);
        fVar10 = DAT_182366598;
        uVar26 = 0;
        pFVar23 = (__this->fields).Scene;
        if (pFVar23 != (FrameWork_SceneManager_o *)0x0) {
          lVar27 = 0x20;
          while( true ) {
            pSVar4 = (pFVar23->fields).currentLineDic;
            if ((pSVar4 == (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) ||
               (lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar4,iVar2,
                                    Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                                   ), lVar14 == 0)) goto LAB_1804f5d51;
            if (*(int *)(lVar14 + 0x18) <= (int)uVar26) break;
            pFVar23 = (__this->fields).Scene;
            if (((pFVar23 == (FrameWork_SceneManager_o *)0x0) ||
                (pSVar4 = (pFVar23->fields).currentLineDic,
                pSVar4 == (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) ||
               (lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar4,iVar2,
                                    Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                                   ), lVar14 == 0)) goto LAB_1804f5d51;
            if (*(uint *)(lVar14 + 0x18) <= uVar26) goto LAB_1804f5d57;
            lVar14 = *(longlong *)(lVar27 + *(longlong *)(lVar14 + 0x10));
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar11 = UnityEngine_Object__op_Equality(lVar14,node,0);
            if (cVar11 == '\0') {
              if ((lVar14 == 0) ||
                 (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                     (lVar14,0), lVar15 == 0)) goto LAB_1804f5d51;
              local_90 = 0;
              local_88 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar16 == (code *)0x0) {
                  uVar20 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cade8 = pcVar16;
              }
              (*DAT_1826cade8)(lVar15,&local_90);
              lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(node,0);
              if (lVar15 == 0) goto LAB_1804f5d51;
              local_a0 = 0;
              local_98 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar16 == (code *)0x0) {
                  uVar20 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cade8 = pcVar16;
              }
              (*DAT_1826cade8)(lVar15,&local_a0);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_78 = local_a0;
              uStack_70 = CONCAT44(uStack_70._4_4_,local_98);
              local_68 = local_90;
              local_60 = CONCAT44(local_60._4_4_,local_88);
              fVar28 = (float)UnityEngine_Vector3__Distance(&local_68,&local_78,0);
              if (fVar10 < fVar28) {
                if (lVar13 == 0) goto LAB_1804f5d51;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (lVar13,lVar14,Method_System_Collections_Generic_List<Node>_Add__);
              }
            }
            uVar26 = uVar26 + 1;
            lVar27 = lVar27 + 8;
            pFVar23 = (__this->fields).Scene;
            if (pFVar23 == (FrameWork_SceneManager_o *)0x0) goto LAB_1804f5d51;
          }
          if (lVar13 != 0) {
            if (*(int *)(lVar13 + 0x18) < 1) {
              iVar25 = 0;
              uVar26 = uVar12;
              goto LAB_1804f5660;
            }
            uVar26 = UnityEngine_Random__RandomRangeInt(0,*(int *)(lVar13 + 0x18),0);
            pFVar23 = (__this->fields).Scene;
            if ((pFVar23 != (FrameWork_SceneManager_o *)0x0) &&
               (pSVar4 = (pFVar23->fields).currentLineDic,
               pSVar4 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) {
              lVar27 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar4,iVar2,
                                  Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                                 );
              if (*(uint *)(lVar13 + 0x18) <= uVar26) goto LAB_1804f5d57;
              if (lVar27 != 0) {
                puVar5 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<Node>_IndexOf__ + 0x18) + 0xc0
                            ) + 0x108);
                uVar26 = (*(code *)*puVar5)(*(undefined8 *)(lVar27 + 0x10),
                                            *(undefined8 *)
                                             (*(longlong *)(lVar13 + 0x10) + 0x20 +
                                             (longlong)(int)uVar26 * 8),0,
                                            *(undefined4 *)(lVar27 + 0x18),puVar5);
                goto LAB_1804f576a;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1804f5d51;
  while( true ) {
    pFVar23 = (__this->fields).Scene;
    if (((pFVar23 == (FrameWork_SceneManager_o *)0x0) ||
        (pSVar4 = (pFVar23->fields).currentLineDic,
        pSVar4 == (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) ||
       (lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,iVar2,
                            Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                           ), lVar13 == 0)) goto LAB_1804f5d51;
    uVar3 = *(undefined4 *)(lVar13 + 0x18);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cef00 = pcVar16;
    }
    uVar26 = (*DAT_1826cef00)(0,uVar3);
    iVar25 = iVar25 + 1;
    if (9 < iVar25) break;
LAB_1804f5660:
    if (uVar26 != uVar12) break;
  }
LAB_1804f576a:
  pSVar24 = (__this->fields).birthinfoArray;
  if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
    lVar13 = FUN_18010dcc0(int___TypeInfo,(pSVar24->fields)._size);
    iVar25 = 0;
    uVar21 = 0;
    pSVar24 = (__this->fields).birthinfoArray;
    if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
      lVar27 = 0x20;
      while ((int)uVar21 < (pSVar24->fields)._size) {
        if (pSVar24 == (System_Collections_Generic_List_BirthInfo__o *)0x0) goto LAB_1804f5d51;
        if ((uint)(pSVar24->fields)._size <= uVar21) goto LAB_1804f5d57;
        lVar14 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar27 + -0x20);
        if ((lVar14 == 0) || (lVar13 == 0)) goto LAB_1804f5d51;
        if (*(uint *)(lVar13 + 0x18) <= uVar21) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        iVar22 = *(int *)(lVar14 + 0x18);
        *(int *)(lVar13 + 0x20 + (longlong)(int)uVar21 * 4) = iVar22;
        if (*(uint *)(lVar13 + 0x18) <= uVar21) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        iVar25 = iVar25 + iVar22;
        uVar21 = uVar21 + 1;
        lVar27 = lVar27 + 8;
        pSVar24 = (__this->fields).birthinfoArray;
        if (pSVar24 == (System_Collections_Generic_List_BirthInfo__o *)0x0) goto LAB_1804f5d51;
      }
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar16 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cef00 = pcVar16;
      }
      iVar25 = (*DAT_1826cef00)(1,iVar25 + 1);
      iVar22 = 0;
      uVar21 = 0;
      if (lVar13 != 0) {
        goto LAB_1804f5880;
      }
    }
  }
  goto LAB_1804f5d51;
LAB_1804f5880:
  if ((int)*(uint *)(lVar13 + 0x18) <= (int)uVar21) goto LAB_1804f58a0;
  if (*(uint *)(lVar13 + 0x18) <= uVar21) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  iVar22 = iVar22 + *(int *)(lVar13 + 0x20 + (longlong)(int)uVar21 * 4);
  if (iVar25 < iVar22) goto LAB_1804f58a3;
  uVar21 = uVar21 + 1;
  goto LAB_1804f5880;
LAB_1804f58a0:
  uVar21 = 0;
LAB_1804f58a3:
  pSVar24 = (__this->fields).birthinfoArray;
  if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
    if ((uint)(pSVar24->fields)._size <= uVar21) goto LAB_1804f5d57;
    pBVar6 = ((pSVar24->fields)._items)->m_Items[(int)uVar21];
    if ((pBVar6 != (BirthInfo_o *)0x0) &&
       (pNVar7 = (pBVar6->fields).conf, pNVar7 != (NPCConf_o *)0x0)) {
      pUVar18 = (pNVar7->fields).prefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar11 = UnityEngine_Object__op_Equality(pUVar18,0,0);
      if (cVar11 != '\0') {
        local_a8[0] = uVar21;
        uVar17 = FUN_18011de60(int_TypeInfo,local_a8);
        uVar20 = STR_prefab__null__index___0__2710da0;
        if (DAT_1826cd70c == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826cd70c = '\x01';
        }
        if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(System_ParamsArray_TypeInfo);
        }
        local_50 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
        local_60 = 0;
        local_58 = 0;
        local_68 = uVar17;
        message = (Il2CppObject *)System_String__FormatHelper(0,uVar20,&local_68,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(message,(MethodInfo *)0x0);
      }
      pSVar24 = (__this->fields).birthinfoArray;
      if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
        if ((uint)(pSVar24->fields)._size <= uVar21) goto LAB_1804f5d57;
        pBVar6 = ((pSVar24->fields)._items)->m_Items[(int)uVar21];
        if ((pBVar6 != (BirthInfo_o *)0x0) &&
           (pNVar7 = (pBVar6->fields).conf, pNVar7 != (NPCConf_o *)0x0)) {
          pUVar18 = (pNVar7->fields).prefab;
          local_90 = CONCAT44(DAT_1823665e4,DAT_1823666fc);
          local_88 = DAT_182366a20;
          if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(UnityEngine_Quaternion_TypeInfo);
          }
          if (DAT_1826cf0ba == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b018 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b01c + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cf0ba = '\x01';
          }
          if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(UnityEngine_Quaternion_TypeInfo);
          }
          pUVar8 = UnityEngine_Quaternion_TypeInfo->static_fields;
          uVar20._0_4_ = (pUVar8->identityQuaternion).fields.x;
          uVar20._4_4_ = (pUVar8->identityQuaternion).fields.y;
          uVar17._0_4_ = (pUVar8->identityQuaternion).fields.z;
          uVar17._4_4_ = (pUVar8->identityQuaternion).fields.w;
          pUVar9 = (__this->fields).NPCParent;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_68 = local_90;
          local_60 = CONCAT44(local_60._4_4_,local_88);
          local_78 = uVar20;
          uStack_70 = uVar17;
          pUVar18 = (UnityEngine_GameObject_o *)FUN_180013f20(pUVar18,&local_68,&local_78,pUVar9);
          pSVar24 = (__this->fields).birthinfoArray;
          if (pSVar24 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
            if ((uint)(pSVar24->fields)._size <= uVar21) goto LAB_1804f5d57;
            pBVar6 = ((pSVar24->fields)._items)->m_Items[(int)uVar21];
            if (pBVar6 != (BirthInfo_o *)0x0) {
              pNVar7 = (pBVar6->fields).conf;
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar24,uVar21,Method_System_Collections_Generic_List<BirthInfo>_RemoveAt__
                        );
              (node->fields).NPCPlayer = pUVar18;
              if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                uVar20 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar18,
                                    Method_UnityEngine_GameObject_GetComponent<NPCConfigData>__);
                cVar11 = UnityEngine_Object__op_Equality(uVar20,0,0);
                if (cVar11 != '\0') {
                  UnityEngine_GameObject__AddComponent<object>
                            (pUVar18,Method_UnityEngine_GameObject_AddComponent<NPCConfigData>__);
                }
                __this_00 = (NPCNormal_o *)
                            UnityEngine_GameObject__AddComponent<object>
                                      (pUVar18,
                                       Method_UnityEngine_GameObject_AddComponent<NPCNormal>__);
                pFVar23 = (__this->fields).Scene;
                if (((pFVar23 != (FrameWork_SceneManager_o *)0x0) &&
                    (pSVar4 = (pFVar23->fields).currentLineDic,
                    pSVar4 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) &&
                   (lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar4,iVar2,
                                        Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                                       ), lVar13 != 0)) {
                  if (*(uint *)(lVar13 + 0x18) <= uVar12) {
LAB_1804f5d57:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  start = *(Node_o **)
                           (*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8);
                  pFVar23 = (__this->fields).Scene;
                  if (((pFVar23 != (FrameWork_SceneManager_o *)0x0) &&
                      (pSVar4 = (pFVar23->fields).currentLineDic,
                      pSVar4 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0)) &&
                     (lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (pSVar4,iVar2,
                                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__
                                         ), lVar13 != 0)) {
                    if (*(uint *)(lVar13 + 0x18) <= uVar26) goto LAB_1804f5d57;
                    pFVar23 = (__this->fields).Scene;
                    if ((pFVar23 != (FrameWork_SceneManager_o *)0x0) &&
                       (__this_00 != (NPCNormal_o *)0x0)) {
                      NPCNormal__StartNav(__this_00,start,
                                          *(Node_o **)
                                           (*(longlong *)(lVar13 + 0x10) + 0x20 +
                                           (longlong)(int)uVar26 * 8),
                                          (pFVar23->fields).avoidpriority,false,(MethodInfo *)0x0);
                      pFVar23 = (__this->fields).Scene;
                      if (pFVar23 != (FrameWork_SceneManager_o *)0x0) {
                        puVar1 = &(pFVar23->fields).avoidpriority;
                        *puVar1 = *puVar1 + 1;
                        lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                                           (pUVar18,
                                            Method_UnityEngine_GameObject_GetComponent<NPCConfigData>__
                                           );
                        if (lVar13 != 0) {
                          *(NPCConf_o **)(lVar13 + 0x88) = pNVar7;
                          pNVar19 = (NPCConfigData_o *)
                                    UnityEngine_GameObject__GetComponent<Renderer>(pUVar18);
                          if (pNVar19 != (NPCConfigData_o *)0x0) {
                            NPCConfigData__Init(pNVar19,(MethodInfo *)0x0);
                            pNVar19 = (NPCConfigData_o *)
                                      UnityEngine_GameObject__GetComponent<Renderer>(pUVar18);
                            if (pNVar19 != (NPCConfigData_o *)0x0) {
                              NPCConfigData__RandomSpeed(pNVar19,(MethodInfo *)0x0);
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
LAB_1804f5d51:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthGameNode$$Birth @ 1804f5de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode__Birth(NPCBirthGameNode_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__List_Node___o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *__this_00;
  undefined4 uVar6;
  intptr_t *piVar7;
  char cVar8;
  void *pvVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  code *pcVar12;
  System_Action_o *pCallback;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  longlong *local_90;
  System_Collections_Generic_Dictionary_int__List_Node___o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  
  if (DAT_1826c36b7 == '\0') {
    local_b8 = (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34004 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b7 = '\x01';
  }
  pvVar9 = (void *)FUN_18011e230(NPCBirthGameNode_<>c__DisplayClass16_0_TypeInfo);
  if (pvVar9 != (void *)0x0) {
    *(NPCBirthGameNode_o **)((longlong)pvVar9 + 0x18) = __this;
    lVar10 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar10,Method_System_Collections_Generic_List<Node>__ctor__);
    plVar1 = (longlong *)((longlong)pvVar9 + 0x10);
    *plVar1 = lVar10;
    pSVar4 = (__this->fields).containnodeDic;
    local_90 = plVar1;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__List_Node___o *)0x0) {
      local_98 = 2;
      uStack_b0 = (ulonglong)(uint)(pSVar4->fields).version;
      uStack_78 = uStack_b0;
      local_70 = 0;
      lStack_68 = 0;
      local_60 = 2;
      local_b8 = pSVar4;
      local_80 = pSVar4;
      while( true ) {
        cVar8 = FUN_180c828a0(&local_80,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_List<Node>>_MoveNext__
                             );
        lVar10 = lStack_68;
        uVar6 = DAT_182365d18;
        if (cVar8 == '\0') break;
        uVar14 = 0;
        if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        for (; uVar2 = *(uint *)(lVar10 + 0x18), (int)uVar14 < (int)uVar2; uVar14 = uVar14 + 1) {
          if (uVar2 <= uVar14) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar13 = *(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x20 + (longlong)(int)uVar14 * 8);
          if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,uVar13);
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (*plVar1,uVar13,Method_System_Collections_Generic_List<Node>_Add__);
        }
      }
      iVar15 = 0;
      while (*plVar1 != 0) {
        if (*(int *)(*plVar1 + 0x18) <= iVar15) {
          return;
        }
        pIVar11 = (Il2CppObject *)FUN_18011e230(NPCBirthGameNode_<>c__DisplayClass16_1_TypeInfo);
        if (pIVar11 == (Il2CppObject *)0x0) break;
        pIVar11[1].monitor = pvVar9;
        *(int *)&pIVar11[1].klass = iVar15;
        if (DAT_1826ce7a8 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
          if (pcVar12 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ce7a8 = pcVar12;
        }
        fVar16 = (float)(*DAT_1826ce7a8)(uVar6);
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) break;
        __this_00 = (pFVar5->fields).m_CoroutineManager;
        iVar3 = *(int *)&pIVar11[1].klass;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar7 = Method_NPCBirthGameNode_<>c__DisplayClass16_1_<Birth>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_NPCBirthGameNode_<>c__DisplayClass16_1_<Birth>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar7;
        (pCallback->fields).super.super.m_target = pIVar11;
        if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) break;
        FrameWork_CoroutineManager__CallDelay
                  (__this_00,(float)iVar3 * fVar16,pCallback,(MethodInfo *)0x0);
        iVar15 = iVar15 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthGameNode$$.ctor @ 1804f60e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode___ctor(NPCBirthGameNode_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__List_Node___o *pSVar2;
  UnityEngine_Vector2_o UVar3;
  float local_res18;
  float fStackX_1c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a4 = '\x01';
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
  (__this->fields).BitrhTime = string_TypeInfo->static_fields->Empty;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar3 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res18 = UVar3.fields.x;
  (__this->fields).rangeTime.fields.x = local_res18;
  fStackX_1c = UVar3.fields.y;
  (__this->fields).rangeTime.fields.y = fStackX_1c;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NPCBirthGameNode.<>c__DisplayClass16_1$$<Birth>b__0 @ 1804f6200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGameNode_<>c__DisplayClass16_1__<Birth>b__0
               (NPCBirthGameNode___c__DisplayClass16_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  NPCBirthGameNode___c__DisplayClass16_0_o *pNVar2;
  System_Collections_Generic_List_Node__o *pSVar3;
  NPCBirthGameNode_o *pNVar4;
  
  if (DAT_1826c3683 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3683 = '\x01';
  }
  pNVar2 = (__this->fields).CS___8__locals1;
  if ((pNVar2 == (NPCBirthGameNode___c__DisplayClass16_0_o *)0x0) ||
     (pSVar3 = (pNVar2->fields).startnodelist,
     pSVar3 == (System_Collections_Generic_List_Node__o *)0x0)) goto LAB_1804f62e3;
  if ((__this->fields).index == (pSVar3->fields)._size + -1) {
    pNVar4 = (pNVar2->fields).__4__this;
    if (pNVar4 == (NPCBirthGameNode_o *)0x0) goto LAB_1804f62e3;
    (pNVar4->fields).isbirth = true;
    pNVar2 = (__this->fields).CS___8__locals1;
    if ((pNVar2 == (NPCBirthGameNode___c__DisplayClass16_0_o *)0x0) ||
       (pNVar4 = (pNVar2->fields).__4__this, pNVar4 == (NPCBirthGameNode_o *)0x0))
    goto LAB_1804f62e3;
    (pNVar4->fields).isCheck = true;
  }
  pNVar2 = (__this->fields).CS___8__locals1;
  if (pNVar2 != (NPCBirthGameNode___c__DisplayClass16_0_o *)0x0) {
    pNVar4 = (pNVar2->fields).__4__this;
    pSVar3 = (pNVar2->fields).startnodelist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_Node__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (pNVar4 != (NPCBirthGameNode_o *)0x0) {
        NPCBirthGameNode__NodeCheckBirth
                  (pNVar4,((pSVar3->fields)._items)->m_Items[(int)uVar1],(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804f62e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


