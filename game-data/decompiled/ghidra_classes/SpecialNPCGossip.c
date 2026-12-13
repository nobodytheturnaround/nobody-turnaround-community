// ==== SpecialNPCGossip$$Start @ 1804623e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpecialNPCGossip__Start(SpecialNPCGossip_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__List_string___o *pSVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  System_Collections_Generic_List_string__o *pSVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c33f6 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4503c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f6 = '\x01';
  }
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cb768 = pcVar7;
  }
  iVar5 = (*DAT_1826cb768)();
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ca920 = pcVar7;
  }
  iVar6 = (*DAT_1826ca920)();
  local_38 = 0;
  (__this->fields).screenRect.fields.m_XMin = 0.0;
  (__this->fields).screenRect.fields.m_YMin = 0.0;
  (__this->fields).screenRect.fields.m_Width = (float)iVar5;
  (__this->fields).screenRect.fields.m_Height = (float)iVar6;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    (__this->fields).camera = (pFVar2->fields).MainCamera;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0 &&
        (pSVar4 = (pFVar3->fields).specialNpcContentDic,
        pSVar4 != (System_Collections_Generic_Dictionary_int__List_string___o *)0x0)))) {
      pSVar8 = (System_Collections_Generic_List_string__o *)
               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar4,(__this->fields).type,
                          Method_System_Collections_Generic_Dictionary<int,_List<string>>_get_Item__
                         );
      (__this->fields).contentList = pSVar8;
      (__this->fields).contentIndex = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SpecialNPCGossip$$Update @ 1804625a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpecialNPCGossip__Update(SpecialNPCGossip_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_Camera_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PoolManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar5;
  System_String_o *_str;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_GameObject_o *pUVar10;
  undefined8 uVar11;
  NPCContentSay_o *__this_01;
  INpcUISayBase_o *pIVar12;
  float fVar13;
  undefined8 local_68;
  float local_60;
  UnityEngine_Vector3_Fields local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c33db == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45044 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33db = '\x01';
  }
  pUVar3 = (__this->fields).camera;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pUVar3 = (__this->fields).camera;
  if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar3);
    if (lVar9 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar6 = (*DAT_1826cc9b8)(lVar9);
      if (cVar6 != '\0') {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar9 = (*DAT_1826cda70)(__this);
        if (lVar9 == 0) goto LAB_180462a83;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cc9b8 = pcVar8;
        }
        cVar6 = (*DAT_1826cc9b8)(lVar9);
        if (cVar6 != '\0') {
          fVar1 = (__this->fields).ttimetemp;
          fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar13 = fVar13 + fVar1;
          (__this->fields).ttimetemp = fVar13;
          if (DAT_182366598 <= fVar13) {
            (__this->fields).ttimetemp = 0.0;
            pUVar3 = (__this->fields).camera;
            lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar9 != 0) {
              local_68 = 0;
              local_60 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cade8 = pcVar8;
              }
              (*DAT_1826cade8)(lVar9,&local_68);
              if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
                local_48 = local_68;
                local_40 = CONCAT44(local_40._4_4_,local_60);
                local_58.x = 0.0;
                local_58.y = 0.0;
                local_58.z = 0.0;
                if (DAT_1826cdd90 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cdd90 = pcVar8;
                }
                (*DAT_1826cdd90)(pUVar3);
                fVar1 = (__this->fields).screenRect.fields.m_XMin;
                if (local_58.x < fVar1) {
                  return;
                }
                if (fVar1 + (__this->fields).screenRect.fields.m_Width <= local_58.x) {
                  return;
                }
                fVar1 = (__this->fields).screenRect.fields.m_YMin;
                if (local_58.y < fVar1) {
                  return;
                }
                if (fVar1 + (__this->fields).screenRect.fields.m_Height <= local_58.y) {
                  return;
                }
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar4->fields).m_PoolManager,
                   __this_00 != (FrameWork_PoolManager_o *)0x0)) {
                  pUVar10 = FrameWork_PoolManager__Pop(__this_00,0,(MethodInfo *)0x0);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar6 = UnityEngine_Object__op_Equality(pUVar10,0,0);
                  if (cVar6 != '\0') {
                    return;
                  }
                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                    uVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                       (pUVar10,
                                        Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__)
                    ;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    cVar6 = UnityEngine_Object__op_Equality(uVar11,0,0);
                    if (cVar6 != '\0') {
                      return;
                    }
                    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                      (__this,Method_UnityEngine_Component_GetComponent<Animator>__)
                    ;
                    if (lVar9 != 0) {
                      UnityEngine_Animator__SetTriggerString(lVar9,STR_ruama_2722618,0);
                      __this_01 = (NPCContentSay_o *)
                                  UnityEngine_GameObject__GetComponent<Renderer>
                                            (pUVar10,
                                             Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__
                                            );
                      pSVar5 = (__this->fields).contentList;
                      uVar2 = (__this->fields).contentIndex;
                      if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
                        if ((uint)(pSVar5->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        _str = ((pSVar5->fields)._items)->m_Items[(int)uVar2];
                        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                          (__this,0);
                        if (lVar9 != 0) {
                          local_68 = 0;
                          local_60 = 0.0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cade8 = pcVar8;
                          }
                          (*DAT_1826cade8)(lVar9,&local_68);
                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          if (__this_01 != (NPCContentSay_o *)0x0) {
                            local_58.y = local_68._4_4_ + _DAT_182366004;
                            local_58.x = (float)local_68 + 0.0;
                            local_58.z = local_60 + 0.0;
                            NPCContentSay__Show(__this_01,_str,(UnityEngine_Vector3_o *)&local_58,
                                                (MethodInfo *)0x0);
                            pIVar12 = (INpcUISayBase_o *)
                                      UnityEngine_GameObject__GetComponent<Renderer>
                                                (pUVar10,
                                                 Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__
                                                );
                            (__this->fields).npcSay = pIVar12;
                            iVar7 = (__this->fields).contentIndex + 1;
                            (__this->fields).contentIndex = iVar7;
                            pSVar5 = (__this->fields).contentList;
                            if (pSVar5 != (System_Collections_Generic_List_string__o *)0x0) {
                              if (iVar7 < (pSVar5->fields)._size) {
                                return;
                              }
                              (__this->fields).contentIndex = 0;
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
            goto LAB_180462a83;
          }
        }
      }
      return;
    }
  }
LAB_180462a83:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SpecialNPCGossip$$HideTopUI @ 180462b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpecialNPCGossip__HideTopUI(SpecialNPCGossip_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3378 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4502c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3378 = '\x01';
  }
  if ((__this->fields).npcSay == (INpcUISayBase_o *)0x0) {
    return;
  }
  FUN_1800022d0(0,INpcUISayBase_TypeInfo);
  return;
}


// ==== SpecialNPCGossip$$OnDestroy @ 180462bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpecialNPCGossip__OnDestroy(SpecialNPCGossip_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3446 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3446 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar2 == '\0') {
    if (DAT_1826c3378 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45028 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4502c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3378 = '\x01';
    }
    if ((__this->fields).npcSay != (INpcUISayBase_o *)0x0) {
      FUN_1800022d0(0,INpcUISayBase_TypeInfo);
    }
  }
  return;
}


// ==== SpecialNPCGossip$$.ctor @ 180462cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpecialNPCGossip___ctor(SpecialNPCGossip_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3438 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4504c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3438 = '\x01';
  }
  (__this->fields).type = 1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).contentList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


