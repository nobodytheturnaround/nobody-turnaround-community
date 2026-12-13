// ==== ClawArm$$Awake @ 1806b4ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawArm__Awake(ClawArm_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_FixedJoint_o *pUVar7;
  ClawConnectRigid_o *pCVar8;
  System_Collections_Generic_List_SmallGameTriggerEnter__o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar13 = 0;
  if (DAT_1826c40e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x112fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e0 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    pUVar7 = (UnityEngine_FixedJoint_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_GameObject_GetComponent<FixedJoint>__);
    (__this->fields).joint = pUVar7;
    if (pUVar7 != (UnityEngine_FixedJoint_o *)0x0) {
      if (DAT_1826d2ea8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Joint::get_connectedBody()");
        if (pcVar5 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Joint::get_connectedBody()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d2ea8 = pcVar5;
      }
      lVar6 = (*DAT_1826d2ea8)(pUVar7);
      if (lVar6 != 0) {
        pCVar8 = (ClawConnectRigid_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<ClawConnectRigid>__);
        (__this->fields).clawConnect = pCVar8;
        if (pCVar8 != (ClawConnectRigid_o *)0x0) {
          (pCVar8->fields).clawArm = __this;
          pSVar9 = (System_Collections_Generic_List_SmallGameTriggerEnter__o *)
                   FUN_18011e230(System_Collections_Generic_List<SmallGameTriggerEnter>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar9,Method_System_Collections_Generic_List<SmallGameTriggerEnter>__ctor__);
          (__this->fields).inwall = pSVar9;
          iVar12 = 0;
          while (pUVar1 = (__this->fields).inwallObj, pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar5 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ca918 = pcVar5;
            }
            iVar4 = (*DAT_1826ca918)(pUVar1);
            if (iVar4 <= iVar12) {
              pSVar9 = (System_Collections_Generic_List_SmallGameTriggerEnter__o *)
                       FUN_18011e230(System_Collections_Generic_List<SmallGameTriggerEnter>_TypeInfo
                                    );
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar9,
                         Method_System_Collections_Generic_List<SmallGameTriggerEnter>__ctor__);
              (__this->fields).______ = pSVar9;
              iVar12 = 0;
              goto LAB_1806b4f4e;
            }
            pUVar1 = (__this->fields).inwallObj;
            if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar5 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cac48 = pcVar5;
            }
            lVar6 = (*DAT_1826cac48)(pUVar1,iVar12);
            if (lVar6 == 0) break;
            lVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Inequality(lVar6,0,0);
            if (cVar3 != '\0') {
              lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
              puVar2 = Method_ClawArm_TriggerInwall__;
              *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerInwall__;
              *(undefined8 **)(lVar10 + 0x28) = puVar2;
              *(ClawArm_o **)(lVar10 + 0x20) = __this;
              if (lVar6 == 0) break;
              *(longlong *)(lVar6 + 0x18) = lVar10;
              lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
              puVar2 = Method_ClawArm_TriggerInwall__;
              *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerInwall__;
              *(undefined8 **)(lVar10 + 0x28) = puVar2;
              *(ClawArm_o **)(lVar10 + 0x20) = __this;
              *(longlong *)(lVar6 + 0x20) = lVar10;
              if ((__this->fields).inwall ==
                  (System_Collections_Generic_List_SmallGameTriggerEnter__o *)0x0) break;
              System_Collections_Generic_List<lossItemInfo>__Add();
            }
            iVar12 = iVar12 + 1;
          }
        }
      }
    }
  }
LAB_1806b5218:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1806b4f4e:
  pUVar1 = (__this->fields).middleObj;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b5218;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar5 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ca918 = pcVar5;
  }
  iVar4 = (*DAT_1826ca918)(pUVar1);
  if (iVar4 <= iVar12) {
    pSVar9 = (System_Collections_Generic_List_SmallGameTriggerEnter__o *)
             FUN_18011e230(System_Collections_Generic_List<SmallGameTriggerEnter>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar9,Method_System_Collections_Generic_List<SmallGameTriggerEnter>__ctor__);
    (__this->fields).extine = pSVar9;
    goto LAB_1806b50b7;
  }
  pUVar1 = (__this->fields).middleObj;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b5218;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cac48 = pcVar5;
  }
  lVar6 = (*DAT_1826cac48)(pUVar1,iVar12);
  if (lVar6 == 0) goto LAB_1806b5218;
  lVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(lVar6,0,0);
  if (cVar3 != '\0') {
    lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
    puVar2 = Method_ClawArm_TriggerMiddle__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerMiddle__;
    *(undefined8 **)(lVar10 + 0x28) = puVar2;
    *(ClawArm_o **)(lVar10 + 0x20) = __this;
    if (lVar6 == 0) goto LAB_1806b5218;
    *(longlong *)(lVar6 + 0x18) = lVar10;
    lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
    puVar2 = Method_ClawArm_TriggerMiddle__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerMiddle__;
    *(undefined8 **)(lVar10 + 0x28) = puVar2;
    *(ClawArm_o **)(lVar10 + 0x20) = __this;
    *(longlong *)(lVar6 + 0x20) = lVar10;
    if ((__this->fields).______ == (System_Collections_Generic_List_SmallGameTriggerEnter__o *)0x0)
    goto LAB_1806b5218;
    System_Collections_Generic_List<lossItemInfo>__Add();
  }
  iVar12 = iVar12 + 1;
  goto LAB_1806b4f4e;
LAB_1806b50b7:
  pUVar1 = (__this->fields).extineObj;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b5218;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar5 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ca918 = pcVar5;
  }
  iVar12 = (*DAT_1826ca918)(pUVar1);
  if (iVar12 <= iVar13) {
    return;
  }
  pUVar1 = (__this->fields).extineObj;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1806b5218;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cac48 = pcVar5;
  }
  lVar6 = (*DAT_1826cac48)(pUVar1,iVar13);
  if (lVar6 == 0) goto LAB_1806b5218;
  lVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(lVar6,0,0);
  if (cVar3 != '\0') {
    lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
    puVar2 = Method_ClawArm_TriggerExtine__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerExtine__;
    *(undefined8 **)(lVar10 + 0x28) = puVar2;
    *(ClawArm_o **)(lVar10 + 0x20) = __this;
    if (lVar6 == 0) goto LAB_1806b5218;
    *(longlong *)(lVar6 + 0x18) = lVar10;
    lVar10 = FUN_18011e230(System_Action<Collider>_TypeInfo);
    puVar2 = Method_ClawArm_TriggerExtine__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_ClawArm_TriggerExtine__;
    *(undefined8 **)(lVar10 + 0x28) = puVar2;
    *(ClawArm_o **)(lVar10 + 0x20) = __this;
    *(longlong *)(lVar6 + 0x20) = lVar10;
    if ((__this->fields).extine == (System_Collections_Generic_List_SmallGameTriggerEnter__o *)0x0)
    goto LAB_1806b5218;
    System_Collections_Generic_List<lossItemInfo>__Add();
  }
  iVar13 = iVar13 + 1;
  goto LAB_1806b50b7;
}


// ==== ClawArm$$TriggerInwall @ 1806b52e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawArm__TriggerInwall(ClawArm_o *__this,UnityEngine_Collider_o *collider,MethodInfo *method)

{
  ClawConnectRigid_o *pCVar1;
  ClawCraneGameManager_o *pCVar2;
  ClawCraneJointControl_o *pCVar3;
  ClawCraneDoll_o *pCVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  ClawCraneDoll_o *pCVar10;
  undefined8 uVar11;
  int iVar12;
  
  if (DAT_1826c4124 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1131c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4124 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(collider);
    if (lVar8 != 0) {
      cVar5 = UnityEngine_Component__CompareTag(lVar8,STR_Ball_2708f80);
      if (cVar5 == '\0') {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(collider);
        if (lVar8 == 0) goto LAB_1806b5766;
        cVar5 = UnityEngine_Component__CompareTag(lVar8,STR_TableBed_26de830);
        if (cVar5 == '\0') {
          return;
        }
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(collider);
      if (lVar8 != 0) {
        cVar5 = UnityEngine_Component__CompareTag(lVar8,STR_Finish_26de748);
        if (cVar5 != '\0') {
          pCVar1 = (__this->fields).clawConnect;
          if (pCVar1 == (ClawConnectRigid_o *)0x0) goto LAB_1806b5766;
          (pCVar1->fields).isMove = false;
        }
        ClawArm__StopTrigger(__this,(__this->fields).inwall,(MethodInfo *)0x0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(collider);
        if (lVar8 != 0) {
          cVar5 = UnityEngine_Component__CompareTag(lVar8,STR_Ball_2708f80);
          if (cVar5 == '\0') {
            return;
          }
          pCVar1 = (__this->fields).clawConnect;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(collider);
          if (DAT_1826c4122 == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11300 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11304 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4122 = '\x01';
          }
          iVar12 = 0;
          do {
            if (lVar8 == 0) goto LAB_1806b5766;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar9 = (*DAT_1826cda70)(lVar8);
            if (lVar9 == 0) goto LAB_1806b5766;
            pCVar10 = (ClawCraneDoll_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar9);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar5 = UnityEngine_Object__op_Inequality(pCVar10);
            if (cVar5 != '\0') goto LAB_1806b55de;
            lVar8 = UnityEngine_Transform__GetParent(lVar8);
            iVar12 = iVar12 + 1;
          } while (iVar12 < 5);
          pCVar10 = (ClawCraneDoll_o *)0x0;
LAB_1806b55de:
          if (pCVar1 != (ClawConnectRigid_o *)0x0) {
            (pCVar1->fields).triggerDoll = pCVar10;
            pCVar2 = ClawCraneGameManager_TypeInfo->static_fields->SP;
            if (pCVar2 != (ClawCraneGameManager_o *)0x0) {
              bVar6 = ClawCraneGameManager__IsConnectTrigger(pCVar2,(MethodInfo *)0x0);
              if (!bVar6) {
                return;
              }
              pCVar2 = ClawCraneGameManager_TypeInfo->static_fields->SP;
              if (pCVar2 != (ClawCraneGameManager_o *)0x0) {
                pCVar3 = (pCVar2->fields).jointCtrl;
                pCVar1 = (__this->fields).clawConnect;
                if ((pCVar1 != (ClawConnectRigid_o *)0x0) &&
                   (pCVar10 = (pCVar1->fields).triggerDoll, pCVar3 != (ClawCraneJointControl_o *)0x0
                   )) {
                  if (DAT_1826c410d == '\0') {
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11488 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1148c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c410d = '\x01';
                  }
                  pCVar4 = (pCVar3->fields).nowDoll;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar5 = UnityEngine_Object__op_Inequality(pCVar4,0);
                  if (cVar5 != '\0') {
                    return;
                  }
                  (pCVar3->fields).nowDoll = pCVar10;
                  if (pCVar10 != (ClawCraneDoll_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cdc30 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cdc30)(pCVar10);
                    if (lVar8 != 0) {
                      UnityEngine_Transform__SetParent(lVar8,(pCVar3->fields).ClawTrans);
                      pCVar10 = (pCVar3->fields).nowDoll;
                      if (pCVar10 != (ClawCraneDoll_o *)0x0) {
                        ClawCraneDoll__SetRigidbody(pCVar10,true,(MethodInfo *)0x0);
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
LAB_1806b5766:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawArm$$StopTrigger @ 1806b5800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawArm__StopTrigger
               (ClawArm_o *__this,System_Collections_Generic_List_SmallGameTriggerEnter__o *list,
               MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c410e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1130c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410e = '\x01';
  }
  if (list != (System_Collections_Generic_List_SmallGameTriggerEnter__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      uVar1 = (list->fields)._size;
      if ((int)uVar1 <= (int)uVar5) {
        return;
      }
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((list->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawArm$$SearchDollCom @ 1806b5900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ClawCraneDoll_o *
ClawArm__SearchDollCom(ClawArm_o *__this,UnityEngine_Transform_o *colliderTrans,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  ClawCraneDoll_o *pCVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c4122 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4122 = '\x01';
  }
  while (colliderTrans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(colliderTrans);
    if (lVar3 == 0) break;
    pCVar4 = (ClawCraneDoll_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar3);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(pCVar4,0,0);
    if (cVar1 != '\0') {
      return pCVar4;
    }
    colliderTrans = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(colliderTrans);
    iVar6 = iVar6 + 1;
    if (4 < iVar6) {
      return (ClawCraneDoll_o *)0x0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawArm$$TriggerExtine @ 1806b5a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawArm__TriggerExtine(ClawArm_o *__this,UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c40ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11314 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ee = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(collider);
    if (lVar3 != 0) {
      cVar1 = UnityEngine_Component__CompareTag(lVar3,STR_TableBed_26de830);
      if (cVar1 != '\0') {
        ClawArm__StopTrigger(__this,(__this->fields).extine,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


