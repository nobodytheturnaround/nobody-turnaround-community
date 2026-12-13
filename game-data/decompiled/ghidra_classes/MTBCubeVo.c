// ==== MTBCubeVo$$SetStop @ 1806f6f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__SetStop(MTBCubeVo_o *__this,bool isStop,MethodInfo *method)

{
  (__this->fields).isMove = !isStop;
  return;
}


// ==== MTBCubeVo$$InitToConveyor @ 1806f6f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__InitToConveyor
               (MTBCubeVo_o *__this,float _speed,int32_t conveyorID,MethodInfo *method)

{
  ForwardbodyCom_o *__this_00;
  
  if (DAT_1826c4258 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4258 = '\x01';
  }
  (__this->fields).isMove = true;
  (__this->fields).speed = 40.0;
  __this_00 = (ForwardbodyCom_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<ForwardbodyCom>__);
  if (__this_00 == (ForwardbodyCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ForwardbodyCom__Init(__this_00,conveyorID,(MethodInfo *)0x0);
  return;
}


// ==== MTBCubeVo$$InitToGround @ 1806f6fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__InitToGround(MTBCubeVo_o *__this,MethodInfo *method)

{
  ForwardbodyCom_o *__this_00;
  
  if (DAT_1826c4290 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4290 = '\x01';
  }
  (__this->fields).isMove = false;
  __this_00 = (ForwardbodyCom_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<ForwardbodyCom>__);
  if (__this_00 == (ForwardbodyCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ForwardbodyCom__Init(__this_00,-1,(MethodInfo *)0x0);
  return;
}


// ==== MTBCubeVo$$InitToContainer @ 1806f7070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__InitToContainer(MTBCubeVo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c429c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3119c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429c = '\x01';
  }
  (__this->fields).isMove = false;
  if (DAT_1826c42a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a3 = '\x01';
  }
  lVar3 = Method_UnityEngine_Component_GetComponents<BoxCollider>__;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))
                      (lVar2,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
    if (lVar3 != 0) {
      while( true ) {
        if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) break;
        if (*(uint *)(lVar3 + 0x18) <= uVar5) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        lVar2 = *(longlong *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
        if (lVar2 == 0) goto LAB_1806f7253;
        if (DAT_1826d31b0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d31b0 = pcVar1;
        }
        (*DAT_1826d31b0)(lVar2,0);
        uVar5 = uVar5 + 1;
      }
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<ForwardbodyCom>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806f7239. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
LAB_1806f7253:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBCubeVo$$Update @ 1806f72a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__Update(MTBCubeVo_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_78;
  undefined4 local_70;
  ulonglong local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c425d == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311bc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c425d = '\x01';
  }
  if ((__this->fields).isMove == false) {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb250 = pcVar3;
    }
    (*DAT_1826cb250)(lVar4,&local_68);
    fVar1 = (__this->fields).targetz;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_78 = 0;
      local_70 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb250 = pcVar3;
      }
      (*DAT_1826cb250)(lVar5,&local_78);
      fVar2 = (__this->fields).speed;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar3;
      }
      fVar8 = (float)(*DAT_1826cb4a8)();
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = local_68 & 0xffffffff;
      local_58 = local_78;
      local_50 = CONCAT44(local_50._4_4_,local_70);
      local_60 = fVar1;
      puVar6 = (undefined8 *)
               UnityEngine_Vector3__MoveTowards
                         (&local_78,&local_58,&local_68,(DAT_1823666b0 / fVar2) * fVar8,0);
      if (lVar4 != 0) {
        local_58 = *puVar6;
        local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(puVar6 + 1));
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca9c0 = pcVar3;
        }
        (*DAT_1826ca9c0)(lVar4,&local_58);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(__this);
        if (lVar4 != 0) {
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb250 = pcVar3;
          }
          (*DAT_1826cb250)(lVar4,&local_68);
          if (local_60 < fVar1) {
            return;
          }
          (__this->fields).isMove = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBCubeVo$$OpenCollider @ 1806f76b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__OpenCollider(MTBCubeVo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4230 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4230 = '\x01';
  }
  lVar3 = Method_UnityEngine_Component_GetComponents<BoxCollider>__;
  if (__this != (MTBCubeVo_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this);
    if (lVar2 != 0) {
      lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))
                        (lVar2,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
      if (lVar3 != 0) {
        while( true ) {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) {
            return;
          }
          if (*(uint *)(lVar3 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          lVar2 = *(longlong *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
          if (lVar2 == 0) break;
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d31b0 = pcVar1;
          }
          (*DAT_1826d31b0)(lVar2,1);
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBCubeVo$$CloseCollider @ 1806f7820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeVo__CloseCollider(MTBCubeVo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c42a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a3 = '\x01';
  }
  lVar3 = Method_UnityEngine_Component_GetComponents<BoxCollider>__;
  if (__this != (MTBCubeVo_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this);
    if (lVar2 != 0) {
      lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))
                        (lVar2,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
      if (lVar3 != 0) {
        while( true ) {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) {
            return;
          }
          if (*(uint *)(lVar3 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          lVar2 = *(longlong *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
          if (lVar2 == 0) break;
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d31b0 = pcVar1;
          }
          (*DAT_1826d31b0)(lVar2,0);
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


