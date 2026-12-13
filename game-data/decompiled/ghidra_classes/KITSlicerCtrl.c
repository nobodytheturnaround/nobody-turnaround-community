// ==== KITSlicerCtrl$$Slicer @ 18096a710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__Slicer
               (KITSlicerCtrl_o *__this,UnityEngine_GameObject_o *sourceGo,
               UnityEngine_Vector3_o *start,UnityEngine_Vector3_o *end,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopGo_o *pKVar2;
  System_Collections_Generic_List_KITSlicerCom__o *pSVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  KITSlicerCom_o *__this_00;
  KITSlicerCom_o *__this_01;
  undefined8 *puVar11;
  code *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c5008 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf2c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5008 = '\x01';
  }
  local_68 = _DAT_1823675c0;
  uStack_60 = _UNK_1823675c8;
  local_88._0_4_ = (uint)(end->fields).x;
  local_88._4_4_ = (uint)(end->fields).y;
  local_80 = (end->fields).z;
  local_78._0_4_ = (start->fields).x;
  local_78._4_4_ = (start->fields).y;
  local_70 = (start->fields).z;
  lVar7 = EzySlice_SlicerExtensions__Slice(sourceGo,&local_78,&local_88,&local_68,0,0);
  if (lVar7 != 0) {
    uVar8 = *(undefined8 *)(lVar7 + 0x18);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(uVar8,0,0);
    if (cVar5 == '\0') {
      uVar8 = *(undefined8 *)(lVar7 + 0x10);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(uVar8,0,0);
      if (cVar5 == '\0') {
        pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
           (pKVar2 = (pKVar1->fields).chopGo, pKVar2 != (KITChopGo_o *)0x0)) {
          KITChopGo__SetKnifeCount(pKVar2,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).Gos;
          if ((sourceGo != (UnityEngine_GameObject_o *)0x0) &&
             (uVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (sourceGo,Method_UnityEngine_GameObject_GetComponent<KITSlicerCom>__
                                ),
             lVar9 = Method_System_Collections_Generic_List<KITSlicerCom>_Remove__,
             pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0)) {
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<KITSlicerCom>_Remove__ + 0x18) +
                         0xc0) + 0x110);
            iVar6 = (*(code *)*puVar11)(pSVar3,uVar8,puVar11);
            if (-1 < iVar6) {
              puVar11 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar9 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar11)(pSVar3,iVar6,puVar11);
            }
            lVar9 = EzySlice_SlicedHull__CreateLowerHull
                              (lVar7,sourceGo,(__this->fields).sectionMat,0);
            lVar7 = EzySlice_SlicedHull__CreateUpperHull
                              (lVar7,sourceGo,(__this->fields).sectionMat,0);
            if (lVar7 != 0) {
              lVar10 = UnityEngine_GameObject__get_transform(lVar7,0);
              uVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if ((lVar10 != 0) && (UnityEngine_Transform__SetParent(lVar10,uVar8,0), lVar9 != 0)) {
                lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
                uVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
                if (lVar10 != 0) {
                  UnityEngine_Transform__SetParent(lVar10,uVar8,0);
                  __this_00 = (KITSlicerCom_o *)UnityEngine_GameObject__AddComponent<object>(lVar7);
                  if (__this_00 != (KITSlicerCom_o *)0x0) {
                    KITSlicerCom__Init(__this_00,(MethodInfo *)0x0);
                    __this_01 = (KITSlicerCom_o *)
                                UnityEngine_GameObject__AddComponent<object>(lVar9);
                    if (__this_01 != (KITSlicerCom_o *)0x0) {
                      KITSlicerCom__Init(__this_01,(MethodInfo *)0x0);
                      pSVar3 = (__this->fields).Gos;
                      if (pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar3,__this_00,
                                   Method_System_Collections_Generic_List<KITSlicerCom>_Add__);
                        pSVar3 = (__this->fields).Gos;
                        if (pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar3,__this_01,
                                     Method_System_Collections_Generic_List<KITSlicerCom>_Add__);
                          UnityEngine_GameObject__SetActive(sourceGo,0,0);
                          lVar10 = UnityEngine_GameObject__get_transform(sourceGo,0);
                          if (lVar10 != 0) {
                            UnityEngine_Transform__SetParent
                                      (lVar10,(__this->fields).HideSlicerPool,0);
                            lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                                               (lVar9,
                                                Method_UnityEngine_GameObject_GetComponent<Rigidbody>__
                                               );
                            lVar9 = UnityEngine_GameObject__get_transform(lVar9,0);
                            if (lVar9 != 0) {
                              puVar11 = (undefined8 *)
                                        UnityEngine_Transform__get_forward(&local_78,lVar9,0);
                              local_88 = *puVar11;
                              local_80 = *(float *)(puVar11 + 1);
                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
                              fVar4 = DAT_1823663e8;
                              fVar14 = (float)((uint)local_88 ^ DAT_182367740);
                              fVar15 = (float)(local_88._4_4_ ^ DAT_182367740);
                              fVar16 = (float)((uint)local_80 ^ DAT_182367740) * DAT_1823663e8 *
                                       fVar13;
                              if (lVar10 != 0) {
                                local_88 = CONCAT44(fVar15 * DAT_1823663e8 * fVar13,
                                                    fVar14 * DAT_1823663e8 * fVar13);
                                local_80 = fVar16;
                                if (DAT_1826d3238 == (code *)0x0) {
                                  pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                                  );
                                  if (pcVar12 == (code *)0x0) {
                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826d3238 = pcVar12;
                                }
                                (*DAT_1826d3238)(lVar10,&local_88,1);
                                lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                  (lVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<Rigidbody>__
                                                  );
                                lVar7 = UnityEngine_GameObject__get_transform(lVar7,0);
                                if (lVar7 != 0) {
                                  puVar11 = (undefined8 *)
                                            UnityEngine_Transform__get_forward(&local_68,lVar7,0);
                                  uVar8 = *puVar11;
                                  local_80 = *(float *)(puVar11 + 1);
                                  local_70 = local_80;
                                  fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
                                  fVar14 = local_70 * fVar4 * fVar13;
                                  local_88 = uVar8;
                                  if (lVar9 != 0) {
                                    local_88 = CONCAT44((float)((ulonglong)uVar8 >> 0x20) * fVar4 *
                                                        fVar13,(float)uVar8 * fVar4 * fVar13);
                                    local_80 = fVar14;
                                    if (DAT_1826d3238 == (code *)0x0) {
                                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                                  );
                                      if (pcVar12 == (code *)0x0) {
                                        uVar8 = FUN_180116240(
                                                  "UnityEngine.Rigidbody::AddForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar8,0);
                                      }
                                      DAT_1826d3238 = pcVar12;
                                    }
                                    (*DAT_1826d3238)(lVar9,&local_88,1);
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
        goto LAB_18096ac8e;
      }
    }
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (pKVar2 = (pKVar1->fields).chopGo, pKVar2 != (KITChopGo_o *)0x0)) {
    KITChopGo__OnKnifeContinue(pKVar2,(MethodInfo *)0x0);
    return;
  }
LAB_18096ac8e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSlicerCtrl$$OnSlicer @ 18096acb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__OnSlicer(KITSlicerCtrl_o *__this,MethodInfo *method)

{
  float fVar1;
  KITChopGameManager_o *pKVar2;
  System_Collections_Generic_List_KITSlicerCom__o *pSVar3;
  KITKnifeCtrl_o *pKVar4;
  longlong lVar5;
  float fVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  UnityEngine_GameObject_o *sourceGo;
  undefined8 uVar10;
  uint uVar11;
  UnityEngine_Vector3_Fields local_78;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5007 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf1c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5007 = '\x01';
  }
  pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar2 != (KITChopGameManager_o *)0x0) {
    if ((pKVar2->fields).enable == false) {
      return;
    }
    pSVar3 = (__this->fields).Gos;
    if (pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
      if ((pSVar3->fields)._size < 1) {
        return;
      }
      pKVar4 = (__this->fields).knife;
      if (pKVar4 != (KITKnifeCtrl_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(pKVar4);
        if (lVar8 != 0) {
          local_78.x = 0.0;
          local_78.y = 0.0;
          local_78.z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar8,&local_78);
          pKVar4 = (__this->fields).knife;
          if (pKVar4 != (KITKnifeCtrl_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            lVar8 = (*DAT_1826cdc30)(pKVar4);
            if (lVar8 != 0) {
              puVar9 = (undefined8 *)UnityEngine_Transform__get_right(&local_48,lVar8,0);
              fVar6 = local_78.z;
              uVar10 = *puVar9;
              fVar1 = *(float *)(puVar9 + 1);
              pSVar3 = (__this->fields).Gos;
              if (pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                uVar11 = (pSVar3->fields)._size - 1;
                if ((int)uVar11 < 0) {
                  return;
                }
                lVar8 = (longlong)(int)uVar11 * 8 + 0x20;
                while (pSVar3 = (__this->fields).Gos,
                      pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                  if ((uint)(pSVar3->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar5 = *(longlong *)
                           ((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
                  if (lVar5 == 0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  sourceGo = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
                  local_58.x = local_78.x;
                  local_58.y = local_78.y;
                  local_58.z = fVar6;
                  local_68._0_8_ = uVar10;
                  local_68.z = fVar1;
                  KITSlicerCtrl__Slicer
                            (__this,sourceGo,(UnityEngine_Vector3_o *)&local_58,
                             (UnityEngine_Vector3_o *)&local_68,(MethodInfo *)0x0);
                  lVar8 = lVar8 + -8;
                  uVar11 = uVar11 - 1;
                  if ((int)uVar11 < 0) {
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


// ==== KITSlicerCtrl$$RemoveAllGos @ 18096afa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__RemoveAllGos(KITSlicerCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_KITSlicerCom__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb4 = '\x01';
  }
  pSVar3 = (__this->fields).Gos;
  if (pSVar3 == (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== KITSlicerCtrl$$AddGos @ 18096b040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__AddGos(KITSlicerCtrl_o *__this,KITSlicerCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_KITSlicerCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fe9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe9 = '\x01';
  }
  pSVar1 = (__this->fields).Gos;
  if (pSVar1 == (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,com,Method_System_Collections_Generic_List<KITSlicerCom>_Add__);
  return;
}


// ==== KITSlicerCtrl$$SetFoodId @ 18096b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__SetFoodId(KITSlicerCtrl_o *__this,int32_t _foodid,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  
  pKVar1 = (__this->fields).knife;
  (__this->fields).foodID = _foodid;
  if (pKVar1 == (KITKnifeCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pKVar1->fields).foodId = _foodid;
  return;
}


// ==== KITSlicerCtrl$$DelFoodId @ 18096b100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl__DelFoodId(KITSlicerCtrl_o *__this,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  
  pKVar1 = (__this->fields).knife;
  (__this->fields).foodID = -1;
  if (pKVar1 == (KITKnifeCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pKVar1->fields).foodId = -1;
  return;
}


// ==== KITSlicerCtrl$$.ctor @ 18096b130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSlicerCtrl___ctor(KITSlicerCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KITSlicerCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f8f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f8f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_KITSlicerCom__o *)
           FUN_18011e230(System_Collections_Generic_List<KITSlicerCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<KITSlicerCom>__ctor__);
  (__this->fields).Gos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


