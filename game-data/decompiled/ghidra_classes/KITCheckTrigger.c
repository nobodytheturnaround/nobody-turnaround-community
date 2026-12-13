// ==== KITCheckTrigger$$OnTriggerEnter @ 180952240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITCheckTrigger__OnTriggerEnter
               (KITCheckTrigger_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  RZKITPlayer_o *pRVar1;
  System_Collections_Generic_List_KITMoveCom__o *pSVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_KITWorkCom__o *pSVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fbe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2caec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fbe = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(other);
    if (lVar5 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(lVar5);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar5,Method_UnityEngine_Component_GetComponent<KITWorkCom>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
        if (cVar3 == '\0') {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(other);
          if (lVar5 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cabe8 = pcVar4;
            }
            lVar5 = (*DAT_1826cabe8)(lVar5);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar5,Method_UnityEngine_Component_GetComponent<KITMoveCom>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
              if (cVar3 == '\0') {
                return;
              }
              pRVar1 = (__this->fields).player;
              if (pRVar1 != (RZKITPlayer_o *)0x0) {
                if (DAT_1826c556a == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd28 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd2c +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c556a = '\x01';
                }
                pSVar2 = (pRVar1->fields).tgrMoveCom;
                if (pSVar2 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
                  cVar3 = System_Collections_Generic_List<Node>__Contains
                                    (pSVar2,lVar5,
                                     Method_System_Collections_Generic_List<KITMoveCom>_Contains__);
                  if (cVar3 != '\0') {
                    return;
                  }
                  pSVar8 = (System_Collections_Generic_List_KITWorkCom__o *)
                           (pRVar1->fields).tgrMoveCom;
                  if (pSVar8 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
                    uVar7 = Method_System_Collections_Generic_List<KITMoveCom>_Add__;
                    goto LAB_1809524b8;
                  }
                }
              }
            }
          }
        }
        else {
          pRVar1 = (__this->fields).player;
          if (pRVar1 != (RZKITPlayer_o *)0x0) {
            if (DAT_1826c5515 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd30 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd34 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c5515 = '\x01';
            }
            if (lVar5 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
              (pRVar1->fields).tgrOther = pUVar6;
              pSVar8 = (pRVar1->fields).tgrWorkCom;
              if (pSVar8 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
                cVar3 = System_Collections_Generic_List<Node>__Contains
                                  (pSVar8,lVar5,
                                   Method_System_Collections_Generic_List<KITWorkCom>_Contains__);
                if (cVar3 != '\0') {
                  return;
                }
                pSVar8 = (pRVar1->fields).tgrWorkCom;
                if (pSVar8 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
                  uVar7 = Method_System_Collections_Generic_List<KITWorkCom>_Add__;
LAB_1809524b8:
                  System_Collections_Generic_List<lossItemInfo>__Add(pSVar8,lVar5,uVar7);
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


// ==== KITCheckTrigger$$OnTriggerExit @ 180952620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITCheckTrigger__OnTriggerExit
               (KITCheckTrigger_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  RZKITPlayer_o *pRVar1;
  System_Collections_Generic_List_KITMoveCom__o *pSVar2;
  undefined8 *puVar3;
  KITMoveCom_o *pKVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  KITWorkCom_o *com;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4faa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2caf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2caf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4faa = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(other);
    if (lVar8 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cabe8 = pcVar7;
      }
      lVar8 = (*DAT_1826cabe8)(lVar8);
      if (lVar8 != 0) {
        com = (KITWorkCom_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<KITWorkCom>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(com,0);
        if (cVar5 == '\0') {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(other);
          if (lVar8 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cabe8 = pcVar7;
            }
            lVar8 = (*DAT_1826cabe8)(lVar8);
            if (lVar8 != 0) {
              uVar9 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar8,Method_UnityEngine_Component_GetComponent<KITMoveCom>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar5 = UnityEngine_Object__op_Inequality(uVar9,0,0);
              if (cVar5 != '\0') {
                pRVar1 = (__this->fields).player;
                if (pRVar1 == (RZKITPlayer_o *)0x0) goto LAB_18095296a;
                if (DAT_1826c5563 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd48 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd4c +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c5563 = '\x01';
                }
                if ((pRVar1->fields).curState != 1) {
                  pSVar2 = (pRVar1->fields).tgrMoveCom;
                  if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0)
                  goto LAB_18095296a;
                  cVar5 = System_Collections_Generic_List<Node>__Contains
                                    (pSVar2,uVar9,
                                     Method_System_Collections_Generic_List<KITMoveCom>_Contains__);
                  lVar8 = Method_System_Collections_Generic_List<KITMoveCom>_Remove__;
                  if (cVar5 != '\0') {
                    pSVar2 = (pRVar1->fields).tgrMoveCom;
                    if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0)
                    goto LAB_18095296a;
                    puVar3 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_List<KITMoveCom>_Remove__ +
                                  0x18) + 0xc0) + 0x110);
                    iVar6 = (*(code *)*puVar3)(pSVar2,uVar9,puVar3);
                    if (-1 < iVar6) {
                      puVar3 = *(undefined8 **)
                                (*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120);
                      (*(code *)*puVar3)(pSVar2,iVar6,puVar3);
                    }
                    pKVar4 = (pRVar1->fields).tgrmove;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    cVar5 = UnityEngine_Object__op_Equality(pKVar4,uVar9,0);
                    if (cVar5 != '\0') {
                      (pRVar1->fields).tgrmove = (KITMoveCom_o *)0x0;
                    }
                  }
                }
              }
              return;
            }
          }
        }
        else {
          pRVar1 = (__this->fields).player;
          if (pRVar1 != (RZKITPlayer_o *)0x0) {
            RZKITPlayer__DelWorkCom(pRVar1,com,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18095296a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


