// ==== TaskTriggerNodeConf$$ChangeNodeScale @ 180811a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerNodeConf__ChangeNodeScale(TaskTriggerNodeConf_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_18;
  float local_14;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  fVar5 = (__this->fields).XScale;
  fVar6 = (__this->fields).YScale;
  fVar7 = (__this->fields).ZScale;
  if (lVar3 != 0) {
    local_18 = fVar5;
    local_14 = fVar6;
    local_10 = fVar7;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cae70 = pcVar2;
    }
    (*DAT_1826cae70)(lVar3,&local_18);
    pUVar1 = (__this->fields).GuideTransform;
    fVar6 = DAT_182365f50 / (__this->fields).XScale;
    fVar7 = DAT_182365f50 / (__this->fields).YScale;
    fVar5 = DAT_182365f50 / (__this->fields).ZScale;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_18 = fVar6;
      local_14 = fVar7;
      local_10 = fVar5;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(pUVar1,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskTriggerNodeConf$$OnDrawGizmos @ 180811ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerNodeConf__OnDrawGizmos(TaskTriggerNodeConf_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4851 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4851 = '\x01';
  }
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
  if (lVar2 != 0) {
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cb208 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb208 = pcVar1;
    }
    (*DAT_1826cb208)(lVar2,&local_58);
    local_38 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
    uStack_30 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
    if (DAT_1826cbf18 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf18 = pcVar1;
    }
    (*DAT_1826cbf18)(&local_38);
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
    if (lVar2 != 0) {
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar2,Method_UnityEngine_Component_GetComponent<MeshFilter>__);
      if (lVar2 != 0) {
        if (DAT_1826ce808 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.MeshFilter::get_sharedMesh()");
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.MeshFilter::get_sharedMesh()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ce808 = pcVar1;
        }
        uVar3 = (*DAT_1826ce808)(lVar2);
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
        if (lVar2 != 0) {
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cade8 = pcVar1;
          }
          (*DAT_1826cade8)(lVar2,&local_58);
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
          if (lVar2 != 0) {
            local_38 = 0;
            uStack_30 = 0;
            if (DAT_1826cb1e0 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                            );
              if (pcVar1 == (code *)0x0) {
                uVar3 = FUN_180116240(
                                     "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cb1e0 = pcVar1;
            }
            (*DAT_1826cb1e0)(lVar2,&local_38);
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
            if (lVar2 != 0) {
              local_68 = 0;
              local_60 = 0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cb208 = pcVar1;
              }
              (*DAT_1826cb208)(lVar2,&local_68);
              local_48 = local_68;
              local_40 = local_60;
              local_28 = local_38;
              uStack_20 = uStack_30;
              local_38 = local_58;
              uStack_30 = CONCAT44(uStack_30._4_4_,local_50);
              if (DAT_1826cc3c0 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cc3c0 = pcVar1;
              }
              (*DAT_1826cc3c0)(uVar3,0xffffffff,&local_38,&local_28,&local_48);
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


// ==== TaskTriggerNodeConf$$.ctor @ 180812040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskTriggerNodeConf___ctor(TaskTriggerNodeConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c481d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a5fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481d = '\x01';
  }
  (__this->fields).XScale = 1.0;
  (__this->fields).YScale = 1.0;
  (__this->fields).ZScale = 1.0;
  (__this->fields).taskcondition = 1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).CheckCondition = pSVar1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).ReceiveTaskid = pSVar1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).CompleteTaskid = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


