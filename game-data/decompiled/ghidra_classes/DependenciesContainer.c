// ==== DependenciesContainer$$Init @ 1803cf9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DependenciesContainer__Init(DependenciesContainer_o *__this,MethodInfo *method)

{
  ShotInputController_o *pSVar1;
  TurnController_o *pTVar2;
  ShotProgressController_o *pSVar3;
  SoundController_o *pSVar4;
  FreeBallController_o *pFVar5;
  AimLineController_o *pAVar6;
  ShotResultController_o *pSVar7;
  Player_o *pPVar8;
  Player_o *pPVar9;
  ShotResultController_c *pSVar10;
  ViewController_o *pVVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 local_18;
  float local_10;
  
  DependenciesContainer__GetPlayerDependencies(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).shotInputController;
  pTVar2 = (__this->fields).turnController;
  pSVar3 = (__this->fields).shotProgressController;
  pSVar4 = (__this->fields).soundController;
  pFVar5 = (__this->fields).freeBallController;
  pAVar6 = (__this->fields).aimLineController;
  if (pSVar1 != (ShotInputController_o *)0x0) {
    (pSVar1->fields).viewController = (__this->fields).viewController;
    (pSVar1->fields).turnController = pTVar2;
    (pSVar1->fields).shotProgressController = pSVar3;
    (pSVar1->fields).soundController = pSVar4;
    (pSVar1->fields).freeBallController = pFVar5;
    (pSVar1->fields).aimLineController = pAVar6;
    pSVar7 = (__this->fields).shotResultController;
    pTVar2 = (__this->fields).turnController;
    pFVar5 = (__this->fields).freeBallController;
    if (pSVar7 != (ShotResultController_o *)0x0) {
      (pSVar7->fields).shotProgressController = (__this->fields).shotProgressController;
      (pSVar7->fields).turnController = pTVar2;
      (pSVar7->fields).freeBallController = pFVar5;
      pTVar2 = (__this->fields).turnController;
      pPVar8 = (__this->fields).playerOne;
      pPVar9 = (__this->fields).playerTwo;
      if (pTVar2 != (TurnController_o *)0x0) {
        pSVar7 = (__this->fields).shotResultController;
        (pTVar2->fields).shotResultController = pSVar7;
        (pTVar2->fields).playerOne = pPVar8;
        (pTVar2->fields).playerTwo = pPVar9;
        if (pSVar7 != (ShotResultController_o *)0x0) {
          pSVar10 = pSVar7->klass;
          (pSVar7->fields).playerOne = pPVar8;
          (pSVar7->fields).playerTwo = pPVar9;
          (*(pSVar10->vtable)._5_OnPlayersAssigned.methodPtr)
                    (pSVar7,(pSVar10->vtable)._5_OnPlayersAssigned.method);
          pFVar5 = (__this->fields).freeBallController;
          pSVar3 = (__this->fields).shotProgressController;
          pVVar11 = (__this->fields).viewController;
          pSVar4 = (__this->fields).soundController;
          if (pFVar5 != (FreeBallController_o *)0x0) {
            (pFVar5->fields).turnController = (__this->fields).turnController;
            pcVar12 = DAT_1826cdc30;
            (pFVar5->fields).shotProgressController = pSVar3;
            (pFVar5->fields).viewController = pVVar11;
            (pFVar5->fields).soundController = pSVar4;
            if (pcVar12 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cdc30 = pcVar12;
            }
            lVar13 = (*pcVar12)(pFVar5);
            if (lVar13 != 0) {
              local_18 = 0;
              local_10 = 0.0;
              if (DAT_1826cb250 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cb250 = pcVar12;
              }
              (*DAT_1826cb250)(lVar13,&local_18);
              (pFVar5->fields).awakePos.fields.x = (float)(undefined4)local_18;
              (pFVar5->fields).awakePos.fields.y = (float)local_18._4_4_;
              (pFVar5->fields).awakePos.fields.z = local_10;
              pVVar11 = (__this->fields).viewController;
              pFVar5 = (__this->fields).freeBallController;
              if (pVVar11 != (ViewController_o *)0x0) {
                (pVVar11->fields).shotProgressController = (__this->fields).shotProgressController;
                (pVVar11->fields).freeBallController = pFVar5;
                pSVar7 = (__this->fields).shotResultController;
                if (pSVar7 != (ShotResultController_o *)0x0) {
                  (*(pSVar7->klass->vtable)._4_Init.methodPtr)();
                  DependenciesContainer__AssignBallDependencies(__this,(MethodInfo *)0x0);
                  DependenciesContainer__AllBallResetPos(__this,(MethodInfo *)0x0);
                  return;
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


// ==== DependenciesContainer$$AssignBallDependencies @ 1803cfbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DependenciesContainer__AssignBallDependencies
               (DependenciesContainer_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  GenericBallBehaviour_o *__this_00;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1957c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f47 = '\x01';
  }
  iVar7 = 0;
  while (pUVar1 = (__this->fields).ballContainer, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).ballContainer;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
    __this_00 = (GenericBallBehaviour_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(__this_00,0,0);
    if (cVar2 != '\0') {
      if (__this_00 == (GenericBallBehaviour_o *)0x0) break;
      GenericBallBehaviour__PassDependencies
                (__this_00,(__this->fields).shotProgressController,
                 (__this->fields).shotResultController,(__this->fields).freeBallController,
                 (__this->fields).soundController,(MethodInfo *)0x0);
    }
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DependenciesContainer$$AllBallSetInitPos @ 1803cfd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DependenciesContainer__AllBallSetInitPos(DependenciesContainer_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  GenericBallBehaviour_o *__this_00;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c2f97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f97 = '\x01';
  }
  while (pUVar1 = (__this->fields).ballContainer, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).ballContainer;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
    __this_00 = (GenericBallBehaviour_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(__this_00,0,0);
    if (cVar2 != '\0') {
      if (__this_00 == (GenericBallBehaviour_o *)0x0) break;
      if ((__this_00->fields).______ != 0) {
        GenericBallBehaviour__ReSetInitPos(__this_00,(MethodInfo *)0x0);
      }
    }
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DependenciesContainer$$AllBallResetPos @ 1803cff10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DependenciesContainer__AllBallResetPos(DependenciesContainer_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  GenericBallBehaviour_o *__this_00;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c2f1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1956c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1a = '\x01';
  }
  while (pUVar1 = (__this->fields).ballContainer, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).ballContainer;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
    __this_00 = (GenericBallBehaviour_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(__this_00,0,0);
    if (cVar2 != '\0') {
      if (__this_00 == (GenericBallBehaviour_o *)0x0) break;
      GenericBallBehaviour__SetResetPos(__this_00,(MethodInfo *)0x0);
    }
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DependenciesContainer$$GetPlayerDependencies @ 1803d00b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DependenciesContainer__GetPlayerDependencies
               (DependenciesContainer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  Player_o *pPVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4d = '\x01';
  }
  uVar5 = STR_CueBall_26dcaf8;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cc5b8 = pcVar1;
  }
  lVar2 = (*DAT_1826cc5b8)(uVar5);
  if (lVar2 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(lVar2);
    if (lVar2 != 0) {
      if (TurnController_TypeInfo->static_fields->gameMode == 2) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar1 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar1;
        }
        lVar3 = (*DAT_1826cda70)(lVar2);
        if (lVar3 == 0) goto LAB_1803d02ba;
        lVar3 = UnityEngine_GameObject__AddComponent<object>
                          (lVar3,Method_UnityEngine_GameObject_AddComponent<HumanPlayer>__);
        if (lVar3 == 0) goto LAB_1803d02ba;
        *(ShotProgressController_o **)(lVar3 + 0x20) = (__this->fields).shotProgressController;
      }
      lVar3 = Method_UnityEngine_Component_GetComponents<Player>__;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 != 0) {
        lVar2 = (**(code **)**(undefined8 **)(lVar3 + 0x30))
                          (lVar2,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
        if (lVar2 != 0) {
          if (TurnController_TypeInfo->static_fields->gameMode == 2) {
            if (*(int *)(lVar2 + 0x18) == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pPVar4 = *(Player_o **)(lVar2 + 0x20);
            (__this->fields).playerOne = pPVar4;
          }
          else {
            if (*(int *)(lVar2 + 0x18) == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            (__this->fields).playerOne = *(Player_o **)(lVar2 + 0x20);
            if (*(uint *)(lVar2 + 0x18) < 2) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pPVar4 = *(Player_o **)(lVar2 + 0x28);
          }
          (__this->fields).playerTwo = pPVar4;
          return;
        }
      }
    }
  }
LAB_1803d02ba:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


