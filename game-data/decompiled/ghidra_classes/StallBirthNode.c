// ==== StallBirthNode$$UpdateRotate @ 180368af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthNode__UpdateRotate(StallBirthNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  local_14 = (__this->fields).RotateY;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0;
  UnityEngine_Transform__set_localEulerAngles(lVar2,&local_18,0);
  return;
}


// ==== StallBirthNode$$UpdateMeshRender @ 18046a7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthNode__UpdateMeshRender(StallBirthNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BirthInfo__o *pSVar1;
  BirthInfo_o *pBVar2;
  NPCConf_o *pNVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  code *pcVar11;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c343b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343b = '\x01';
  }
  pSVar1 = (__this->fields).birthinfolist;
  if (pSVar1 == (System_Collections_Generic_List_BirthInfo__o *)0x0) goto LAB_18046ae3b;
  if (0 < (pSVar1->fields)._size) {
    pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if (pBVar2 == (BirthInfo_o *)0x0) goto LAB_18046ae3b;
    pNVar3 = (pBVar2->fields).conf;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pNVar3,0,0);
    if (cVar5 != '\0') {
      if (pNVar3 == (NPCConf_o *)0x0) goto LAB_18046ae3b;
      pUVar4 = (pNVar3->fields).prefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
      if (cVar5 != '\0') {
        lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_Child_26f5728,0);
          if (lVar7 != 0) {
            iVar6 = UnityEngine_Transform__get_childCount(lVar7,0);
            if (0 < iVar6) {
              lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar7 == 0) goto LAB_18046ae3b;
              lVar7 = UnityEngine_Transform__Find(lVar7,STR_Child_26f5728,0);
              if (lVar7 == 0) goto LAB_18046ae3b;
              lVar7 = UnityEngine_Transform__GetChild(lVar7,0,0);
              if (lVar7 == 0) goto LAB_18046ae3b;
              uVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar7,0);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__DestroyImmediate(uVar8,0);
            }
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
            if (lVar7 != 0) {
              UnityEngine_Renderer__set_enabled(lVar7,0,0);
              lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar7 != 0) {
                lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cube_26f47e8,0);
                if (lVar7 != 0) {
                  lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar7,Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                                    );
                  if (lVar7 != 0) {
                    UnityEngine_Renderer__set_enabled(lVar7,0,0);
                    pUVar4 = (pNVar3->fields).prefab;
                    lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                      (__this,0);
                    if (lVar7 != 0) {
                      uVar8 = UnityEngine_Transform__Find(lVar7,STR_Child_26f5728,0);
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      lVar7 = UnityEngine_Object__Instantiate<object>
                                        (pUVar4,uVar8,
                                         Method_UnityEngine_Object_Instantiate<GameObject>__);
                      if (lVar7 != 0) {
                        lVar9 = UnityEngine_GameObject__get_transform(lVar7,0);
                        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                        if (lVar9 != 0) {
                          local_38 = *puVar10;
                          local_30 = *(undefined4 *)(puVar10 + 1);
                          if (DAT_1826ca9c0 == (code *)0x0) {
                            pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar11 == (code *)0x0) {
                              uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826ca9c0 = pcVar11;
                          }
                          (*DAT_1826ca9c0)(lVar9,&local_38);
                          lVar9 = UnityEngine_GameObject__get_transform(lVar7,0);
                          puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                          if (lVar9 != 0) {
                            local_38 = *puVar10;
                            local_30 = *(undefined4 *)(puVar10 + 1);
                            UnityEngine_Transform__set_localEulerAngles(lVar9,&local_38,0);
                            lVar7 = UnityEngine_GameObject__get_transform(lVar7,0);
                            puVar10 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
                            if (lVar7 != 0) {
                              local_38 = *puVar10;
                              local_30 = *(undefined4 *)(puVar10 + 1);
                              if (DAT_1826cae70 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar11 == (code *)0x0) {
                                  uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cae70 = pcVar11;
                              }
                              (*DAT_1826cae70)(lVar7,&local_38);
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
        goto LAB_18046ae3b;
      }
    }
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar7 = (*DAT_1826cdc30)(__this);
  if (lVar7 != 0) {
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Child_26f5728,0);
    if (lVar7 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar11 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca918 = pcVar11;
      }
      iVar6 = (*DAT_1826ca918)(lVar7);
      if (0 < iVar6) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar11;
        }
        lVar7 = (*DAT_1826cdc30)(__this);
        if (lVar7 == 0) goto LAB_18046ae3b;
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Child_26f5728,0);
        if (lVar7 == 0) goto LAB_18046ae3b;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar11;
        }
        lVar7 = (*DAT_1826cac48)(lVar7,0);
        if (lVar7 == 0) goto LAB_18046ae3b;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        uVar8 = (*DAT_1826cda70)(lVar7);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__DestroyImmediate(uVar8,0);
      }
      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
      if (lVar7 != 0) {
        if (DAT_1826cee48 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cee48 = pcVar11;
        }
        (*DAT_1826cee48)(lVar7,1);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar11;
        }
        lVar7 = (*DAT_1826cdc30)(__this);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_Cube_26f47e8,0);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
            if (lVar7 != 0) {
              if (DAT_1826cee48 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)")
                ;
                if (pcVar11 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cee48 = pcVar11;
              }
                    /* WARNING: Could not recover jumptable at 0x00018046ae21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cee48)(lVar7,1);
              return;
            }
          }
        }
      }
    }
  }
LAB_18046ae3b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StallBirthNode$$.ctor @ 18046af10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallBirthNode___ctor(StallBirthNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BirthInfo__o *pSVar1;
  System_Collections_Generic_List_BirthConInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ca = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BirthInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BirthInfo>__ctor__);
  (__this->fields).birthinfolist = pSVar1;
  pSVar2 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).birthconditionlist = pSVar2;
  pSVar2 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).destroyconditionlist = pSVar2;
  (__this->fields).isCheckDistance = true;
  (__this->fields).isDay = true;
  (__this->fields).isDusk = true;
  (__this->fields).isNight = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


