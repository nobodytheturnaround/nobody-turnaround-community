// ==== LOLMini.Actor$$.ctor @ 180eb6bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor___ctor
               (LOLMini_Actor_o *__this,UnityEngine_GameObject_o *go,LOLMini_Attr_o *attr,
               MethodInfo *method)

{
  longlong lVar1;
  LOLMini_GamePlay_o *pLVar2;
  System_Collections_Generic_List_Actor__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c789b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb20 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb24 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c789b = '\x01';
  }
  (__this->fields).nearSoldieDis = 100000.0;
  (__this->fields).nearHeroDis = 100000.0;
  (__this->fields).team = 2;
  if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar1 = LOLMini_Actor_TypeInfo->static_fields->idPool;
  LOLMini_Actor_TypeInfo->static_fields->idPool = lVar1 + 1;
  (__this->fields).ID = lVar1;
  (__this->fields).gameObject = go;
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
  if (pLVar2 != (LOLMini_GamePlay_o *)0x0) {
    if (DAT_1826c785e == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25908 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2590c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c785e = '\x01';
    }
    pSVar3 = (pLVar2->fields).actors;
    if (pSVar3 != (System_Collections_Generic_List_Actor__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar3,__this,Method_System_Collections_Generic_List<Actor>_Add__);
      if (attr != (LOLMini_Attr_o *)0x0) {
        (__this->fields).hp = (attr->fields).HP;
        (__this->fields).attr = attr;
        (__this->fields).kda.fields.kill = 0;
        (__this->fields).kda.fields.dead = 0;
        (__this->fields).kda.fields.assist = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$get_hpPercent @ 180eb6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_Actor__get_hpPercent(LOLMini_Actor_o *__this,MethodInfo *method)

{
  LOLMini_Attr_o *pLVar1;
  
  pLVar1 = (__this->fields).attr;
  if (pLVar1 == (LOLMini_Attr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(__this->fields).hp / (float)(pLVar1->fields).HP;
}


// ==== LOLMini.Actor$$MoveToPos @ 180eb6dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__MoveToPos(LOLMini_Actor_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  int iVar1;
  LOLMini_Attr_o *pLVar2;
  UnityEngine_Vector2_o start;
  System_Collections_Generic_List_Vector2__o *keypoints;
  UnityEngine_RectTransform_o *trans;
  LOLMini_MovePath_o *__this_00;
  
  if (DAT_1826c7890 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaf8 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7890 = '\x01';
  }
  start = LOLMini_Actor__get_Pos(__this,(MethodInfo *)0x0);
  keypoints = LOLMini_MovePath__FindPath(start,pos,(MethodInfo *)0x0);
  if ((keypoints != (System_Collections_Generic_List_Vector2__o *)0x0) &&
     (0 < (keypoints->fields)._size)) {
    trans = LOLMini_Actor__get_RectTransform(__this,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).attr;
    if (pLVar2 == (LOLMini_Attr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar1 = (pLVar2->fields).SPD;
    __this_00 = (LOLMini_MovePath_o *)FUN_18011e230(LOLMini_MovePath_TypeInfo);
    LOLMini_MovePath___ctor(__this_00,trans,pos,(float)iVar1,keypoints,(MethodInfo *)0x0);
    (__this->fields).movePath = __this_00;
  }
  return;
}


// ==== LOLMini.Actor$$get_Transform @ 180eb6ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o * LOLMini_Actor__get_Transform(LOLMini_Actor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).gameObject;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180eb6f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
  return pUVar3;
}


// ==== LOLMini.Actor$$get_RectTransform @ 180eb6f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o *
LOLMini_Actor__get_RectTransform(LOLMini_Actor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_RectTransform_o *pUVar3;
  undefined8 uVar4;
  UnityEngine_RectTransform_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb28 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b8 = '\x01';
  }
  pUVar1 = (__this->fields).gameObject;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar2;
  }
  pUVar3 = (UnityEngine_RectTransform_o *)(*DAT_1826cbf40)(pUVar1);
  pUVar5 = (UnityEngine_RectTransform_o *)0x0;
  if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
     (pUVar3->klass == UnityEngine_RectTransform_TypeInfo)) {
    pUVar5 = pUVar3;
  }
  return pUVar5;
}


// ==== LOLMini.Actor$$get_Pos @ 180eb7030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o LOLMini_Actor__get_Pos(LOLMini_Actor_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res18 [2];
  
  pUVar1 = LOLMini_Actor__get_RectTransform(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18[0].x = 0.0;
  local_res18[0].y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(pUVar1,local_res18);
  return (UnityEngine_Vector2_o)local_res18[0];
}


// ==== LOLMini.Actor$$MoveNear @ 180eb70b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__MoveNear(LOLMini_Actor_o *__this,LOLMini_Actor_o *actor,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  LOLMini_Attr_o *pLVar3;
  bool bVar4;
  code *pcVar5;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  UnityEngine_RectTransform_o *pUVar6;
  undefined8 uVar7;
  LOLMini_FSMSystem_o *__this_00;
  LOLMini_Actor_o *pLVar8;
  LOLMini_Actor_o *pLVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2_o local_res8;
  UnityEngine_Vector2_Fields local_res10 [2];
  undefined8 local_res20;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c7888 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xae8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaec + DAT_1826bf490),
                  &local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7888 = '\x01';
  }
  if (actor == (LOLMini_Actor_o *)0x0) {
    pLVar8 = (LOLMini_Actor_o *)0x0;
  }
  else {
    bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((actor->klass->_2).typeHierarchyDepth < bVar1) ||
       ((actor->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pLVar8 = (LOLMini_Actor_o *)0x0;
    if (bVar4) {
      pLVar8 = actor;
    }
  }
  pLVar9 = (LOLMini_Actor_o *)0x0;
  if (__this != (LOLMini_Actor_o *)0x0) {
    bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      pLVar9 = __this;
    }
  }
  if (pLVar8 != (LOLMini_Actor_o *)0x0) {
    if (pLVar9 == (LOLMini_Actor_o *)0x0) {
      if (__this != (LOLMini_Actor_o *)0x0) {
        bVar1 = (LOLMini_ActSoldier_TypeInfo->_2).typeHierarchyDepth;
        if ((bVar1 <= (__this->klass->_2).typeHierarchyDepth) &&
           ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)LOLMini_ActSoldier_TypeInfo)) {
          __this_00 = (__this->fields).fsmSystem;
          goto LAB_180eb71e6;
        }
      }
    }
    else if ((pLVar9->fields).aiLevel < (pLVar8->fields).aiLevel) {
      __this_00 = (pLVar9->fields).fsmSystem;
LAB_180eb71e6:
      if (__this_00 != (LOLMini_FSMSystem_o *)0x0) {
        LOLMini_FSMSystem__PerformTransition(__this_00,3,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180eb741e;
    }
  }
  if (actor != (LOLMini_Actor_o *)0x0) {
    local_res8 = LOLMini_Actor__get_Pos(actor,(MethodInfo *)0x0);
    local_res10[0] = (UnityEngine_Vector2_Fields)LOLMini_Actor__get_Pos(__this,(MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8.fields.y = local_res8.fields.y - local_res10[0].y;
    local_res8.fields.x = local_res8.fields.x - local_res10[0].x;
    FUN_1814ef350(&local_res8);
    pLVar3 = (__this->fields).attr;
    if (pLVar3 != (LOLMini_Attr_o *)0x0) {
      iVar2 = (pLVar3->fields).SPD;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar5;
      }
      fVar10 = (float)(*DAT_1826cb4a8)();
      fVar10 = fVar10 * (float)iVar2;
      a = LOLMini_Actor__get_Pos(__this,(MethodInfo *)0x0);
      b = LOLMini_Actor__get_Pos(actor,(MethodInfo *)0x0);
      fVar11 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
      if (fVar10 <= fVar11) {
        fVar11 = fVar10;
      }
      pUVar6 = LOLMini_Actor__get_RectTransform(__this,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        local_res10[0].x = 0.0;
        local_res10[0].y = 0.0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cec70 = pcVar5;
        }
        (*DAT_1826cec70)(pUVar6,local_res10);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res20 = CONCAT44(local_res8.fields.y * fVar11 + local_res10[0].y,
                               local_res8.fields.x * fVar11 + local_res10[0].x);
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ced28 = pcVar5;
        }
        (*DAT_1826ced28)(pUVar6,&local_res20);
        LOLMini_Actor__SetDir(__this,local_res8,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180eb741e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$SetDir @ 180eb7460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__SetDir(LOLMini_Actor_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Vector2_Fields UVar7;
  undefined8 uVar8;
  UnityEngine_Vector2_Fields local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c784f == '\0') {
    local_38.x = 0.0;
    local_38.y = 0.0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb08 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0c + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784f = '\x01';
  }
  if (__this != (LOLMini_Actor_o *)0x0) {
    bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (__this->klass->_2).typeHierarchyDepth) &&
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      pUVar2 = (__this->fields).gameObject;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar2);
        pUVar2 = (__this->fields).gameObject;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar2);
          if (lVar5 != 0) {
            pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_up(&local_38,lVar5,0);
            UVar7 = *pUVar6;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UVar7 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Vector2__Lerp
                              ((UnityEngine_Vector2_o)UVar7,dir,DAT_182365edc,(MethodInfo *)0x0);
            if (lVar4 != 0) {
              local_30 = local_30 & 0xffffffff00000000;
              local_38 = UVar7;
              UnityEngine_Transform__set_up(lVar4,&local_38,0);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== LOLMini.Actor$$Reborn @ 180eb7690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__Reborn(LOLMini_Actor_o *__this,MethodInfo *method)

{
  int iVar1;
  LOLMini_Attr_o *pLVar2;
  UnityEngine_GameObject_o *pUVar3;
  LOLMini_FSMSystem_o *__this_00;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c785d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb00 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb04 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c785d = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime != false) {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).position = LOLMini_GamePlay_TypeInfo->static_fields->teamPosion;
  }
  pLVar2 = (__this->fields).attr;
  if (pLVar2 != (LOLMini_Attr_o *)0x0) {
    iVar1 = (pLVar2->fields).HP;
    (__this->fields).hp = (iVar1 * (__this->fields).atkAdd) / 100 + iVar1;
    (__this->fields).isDead = false;
    pUVar3 = (__this->fields).gameObject;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar3,1);
      __this_00 = (__this->fields).fsmSystem;
      if (__this_00 != (LOLMini_FSMSystem_o *)0x0) {
        LOLMini_FSMSystem__PerformTransition(__this_00,3,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$Update @ 180eb7810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__Update(LOLMini_Actor_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_FSMState_o *pLVar2;
  LOLMini_MovePath_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = (__this->fields).rebornTime;
  if (fVar6 <= 0.0) {
    fVar6 = (__this->fields).stiffTime;
    if (0.0 < fVar6) {
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb4a8 = pcVar3;
      }
      fVar5 = (float)(*DAT_1826cb4a8)();
      (__this->fields).stiffTime = fVar6 - fVar5;
      return;
    }
    pLVar1 = (__this->fields).fsmSystem;
    if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).currentState, pLVar2 != (LOLMini_FSMState_o *)0x0)) {
      (*(pLVar2->klass->vtable)._6_unknown.methodPtr)
                (pLVar2,(pLVar2->klass->vtable)._6_unknown.method);
      pLVar2 = (pLVar1->fields).currentState;
      if (pLVar2 != (LOLMini_FSMState_o *)0x0) {
        (*(pLVar2->klass->vtable)._7_unknown.methodPtr)();
        __this_00 = (__this->fields).movePath;
        if (__this_00 == (LOLMini_MovePath_o *)0x0) {
          return;
        }
        LOLMini_MovePath__Update(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar6 = fVar6 - fVar5;
  (__this->fields).rebornTime = fVar6;
  if (0.0 < fVar6) {
    return;
  }
  LOLMini_Actor__Reborn(__this,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Actor$$MoveOnLine @ 180eb7990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__MoveOnLine(LOLMini_Actor_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  LOLMini_Camp_o *pLVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  LOLMini_Attr_o *pLVar7;
  UnityEngine_Vector2_Fields start;
  int iVar8;
  System_Collections_Generic_List_Vector2__o *keypoints;
  code *pcVar9;
  UnityEngine_RectTransform_o *pUVar10;
  LOLMini_MovePath_o *__this_00;
  undefined8 uVar11;
  uint uVar12;
  LOLMini_SolderLine_o *pLVar13;
  longlong lVar14;
  uint uVar15;
  UnityEngine_RectTransform_o *trans;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c787b == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaf0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaf4 + DAT_1826bf490),
                  &local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c787b = '\x01';
  }
  iVar8 = (__this->fields).position;
  if (iVar8 == 0) {
    pLVar3 = (__this->fields).camp;
    if (pLVar3 == (LOLMini_Camp_o *)0x0) goto LAB_180eb7c7e;
    pLVar13 = (pLVar3->fields).top;
  }
  else if (iVar8 == 1) {
    pLVar3 = (__this->fields).camp;
    if (pLVar3 == (LOLMini_Camp_o *)0x0) goto LAB_180eb7c7e;
    pLVar13 = (pLVar3->fields).mid;
  }
  else {
    if ((iVar8 != 2) || (pLVar3 = (__this->fields).camp, pLVar3 == (LOLMini_Camp_o *)0x0))
    goto LAB_180eb7c7e;
    pLVar13 = (pLVar3->fields).down;
  }
  if (pLVar13 != (LOLMini_SolderLine_o *)0x0) {
    pSVar4 = (pLVar13->fields).moveLine;
    keypoints = (System_Collections_Generic_List_Vector2__o *)
                FUN_18011e230(System_Collections_Generic_List<Vector2>_TypeInfo);
    System_Collections_Generic_List<Vector2>___ctor(keypoints,pSVar4);
    fVar17 = DAT_1823668a8;
    uVar15 = 0;
    pUVar5 = (__this->fields).gameObject;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar9;
      }
      pUVar10 = (UnityEngine_RectTransform_o *)(*DAT_1826cbf40)(pUVar5);
      if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
        trans = (UnityEngine_RectTransform_o *)0x0;
        if (pUVar10->klass == UnityEngine_RectTransform_TypeInfo) {
          trans = pUVar10;
        }
        if (trans != (UnityEngine_RectTransform_o *)0x0) {
          local_res8.x = 0.0;
          local_res8.y = 0.0;
          if (DAT_1826cec70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cec70 = pcVar9;
          }
          (*DAT_1826cec70)(trans,&local_res8);
          start = local_res8;
          uVar12 = 0;
          if (keypoints != (System_Collections_Generic_List_Vector2__o *)0x0) {
            lVar14 = 0x20;
            for (; uVar2 = (keypoints->fields)._size, (int)uVar12 < (int)uVar2; uVar12 = uVar12 + 1)
            {
              if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pUVar6 = (keypoints->fields)._items;
              local_res8.y = *(float *)((longlong)pUVar6->m_Items + lVar14 + -0x1c);
              local_res8.x = *(float *)((longlong)
                                        &(((UnityEngine_Vector2_array *)(pUVar6->m_Items + -4))->obj
                                         ).klass + lVar14);
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar16 = UnityEngine_Vector2__Distance
                                 ((UnityEngine_Vector2_o)start,(UnityEngine_Vector2_o)local_res8,
                                  (MethodInfo *)0x0);
              if (fVar16 < fVar17) {
                fVar17 = fVar16;
                uVar15 = uVar12;
              }
              lVar14 = lVar14 + 8;
            }
            if (0 < (int)uVar15) {
              if ((int)uVar2 < (int)uVar15) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentException(0x17);
              }
              iVar8 = uVar2 - uVar15;
              (keypoints->fields)._size = iVar8;
              if (0 < iVar8) {
                pUVar6 = (keypoints->fields)._items;
                System_Array__Copy(pUVar6,uVar15,pUVar6,0,iVar8,0);
              }
              System_Array__Clear((keypoints->fields)._items,(keypoints->fields)._size,uVar15,0);
              piVar1 = &(keypoints->fields)._version;
              *piVar1 = *piVar1 + 1;
            }
            pLVar7 = (__this->fields).attr;
            if (pLVar7 != (LOLMini_Attr_o *)0x0) {
              iVar8 = (pLVar7->fields).SPD;
              __this_00 = (LOLMini_MovePath_o *)FUN_18011e230(LOLMini_MovePath_TypeInfo);
              LOLMini_MovePath___ctor
                        (__this_00,trans,(UnityEngine_Vector2_o)start,(float)iVar8,keypoints,
                         (MethodInfo *)0x0);
              (__this->fields).movePath = __this_00;
              return;
            }
          }
        }
      }
    }
  }
LAB_180eb7c7e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$Attack @ 180eb7cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__Attack(LOLMini_Actor_o *__this,LOLMini_Actor_o *act,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int iVar3;
  LOLMini_Attr_o *pLVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Vector2_o UVar7;
  code *pcVar8;
  undefined8 uVar9;
  UnityEngine_Vector2_o local_res10;
  float local_res20;
  float fStackX_24;
  
  if (DAT_1826c788a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xad0 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788a = '\x01';
  }
  if (act != (LOLMini_Actor_o *)0x0) {
    local_res10 = LOLMini_Actor__get_Pos(act,(MethodInfo *)0x0);
    UVar7 = LOLMini_Actor__get_Pos(__this,(MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res20 = UVar7.fields.x;
    fStackX_24 = UVar7.fields.y;
    local_res10.fields.y = local_res10.fields.y - fStackX_24;
    local_res10.fields.x = local_res10.fields.x - local_res20;
    FUN_1814ef350(&local_res10);
    LOLMini_Actor__SetDir(__this,local_res10,(MethodInfo *)0x0);
    if (0.0 < (__this->fields).stiffTime) {
      return;
    }
    pLVar4 = (__this->fields).attr;
    if (pLVar4 != (LOLMini_Attr_o *)0x0) {
      (__this->fields).stiffTime = (pLVar4->fields).ATK_SPD;
      iVar1 = (pLVar4->fields).ATK_1;
      iVar2 = (pLVar4->fields).ATK_2;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      iVar5 = (*DAT_1826cef00)(iVar1,iVar2);
      iVar3 = (__this->fields).atkAdd;
      pLVar4 = (act->fields).attr;
      if (pLVar4 != (LOLMini_Attr_o *)0x0) {
        iVar1 = (pLVar4->fields).DEF_1;
        iVar2 = (pLVar4->fields).DEF_2;
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cef00 = pcVar8;
        }
        iVar6 = (*DAT_1826cef00)(iVar1,iVar2);
        (*(act->klass->vtable)._6_UnderAttack.methodPtr)
                  (act,__this,(ulonglong)(uint)(((iVar5 * iVar3) / 100 + iVar5) - iVar6),
                   (act->klass->vtable)._6_UnderAttack.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$UnderAttack @ 180eb7ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__UnderAttack
               (LOLMini_Actor_o *__this,LOLMini_Actor_o *act,int32_t dmg,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  LOLMini_FSMSystem_o *pLVar3;
  LOLMini_Actor_o *pLVar4;
  LOLMini_Attr_o *pLVar5;
  
  if (DAT_1826c785b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb18 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1c + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c785b = '\x01';
  }
  if (act == (LOLMini_Actor_o *)0x0) {
LAB_180eb7fd0:
    if (__this != (LOLMini_Actor_o *)0x0) goto LAB_180eb7fd9;
  }
  else {
    bVar2 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((act->klass->_2).typeHierarchyDepth < bVar2) ||
       ((act->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) goto LAB_180eb7fd0;
    (__this->fields).lastAttackHero = act;
    bVar2 = (LOLMini_ActWild_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar2 <= (__this->klass->_2).typeHierarchyDepth) &&
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)LOLMini_ActWild_TypeInfo)) {
      pLVar3 = (__this->fields).fsmSystem;
      if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_180eb80ed;
      LOLMini_FSMSystem__PerformTransition(pLVar3,2,(MethodInfo *)0x0);
    }
LAB_180eb7fd9:
    bVar2 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((bVar2 <= (__this->klass->_2).typeHierarchyDepth) &&
        ((__this->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
         (Il2CppClass *)LOLMini_ActHero_TypeInfo)) && (act != (LOLMini_Actor_o *)0x0)) {
      bVar2 = (LOLMini_ActTower_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar2 <= (act->klass->_2).typeHierarchyDepth) &&
         ((act->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
          (Il2CppClass *)LOLMini_ActTower_TypeInfo)) {
        pLVar4 = (__this->fields).target;
        if ((pLVar4 != (LOLMini_Actor_o *)0x0) && ((pLVar4->fields).isDead == false)) {
          pLVar5 = (pLVar4->fields).attr;
          if (pLVar5 == (LOLMini_Attr_o *)0x0) goto LAB_180eb80ed;
          if ((float)(pLVar4->fields).hp / (float)(pLVar5->fields).HP < DAT_182365d98)
          goto LAB_180eb808c;
        }
        pLVar3 = (__this->fields).fsmSystem;
        if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) {
LAB_180eb80ed:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        LOLMini_FSMSystem__PerformTransition(pLVar3,3,(MethodInfo *)0x0);
      }
    }
  }
LAB_180eb808c:
  piVar1 = &(__this->fields).hp;
  *piVar1 = *piVar1 - dmg;
  if (0 < (__this->fields).hp) {
    return;
  }
  if (act != (LOLMini_Actor_o *)0x0) {
    bVar2 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar2 <= (act->klass->_2).typeHierarchyDepth) &&
       ((act->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) goto LAB_180eb80cf;
  }
  pLVar4 = (__this->fields).lastAttackHero;
  if (pLVar4 != (LOLMini_Actor_o *)0x0) {
    act = pLVar4;
  }
LAB_180eb80cf:
  LOLMini_Actor__Die(__this,act,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Actor$$Die @ 180eb8100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__Die(LOLMini_Actor_o *__this,LOLMini_Actor_o *killer,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  System_Collections_Generic_List_KillData__o *pSVar5;
  LOLMini_Attr_o *pLVar6;
  LOLMini_GamePlay_o *pLVar7;
  System_Collections_Generic_List_ActHero__o *pSVar8;
  longlong lVar9;
  LOLMini_Actor_c *pLVar10;
  Il2CppClass **ppIVar11;
  char *pcVar12;
  undefined8 *puVar13;
  LOLMini_WildCamp_o *pLVar14;
  LOLMini_BattleMap_o *pLVar15;
  LOLMini_BattleKDAUI_o *__this_00;
  bool bVar16;
  intptr_t *piVar17;
  int32_t iVar18;
  int iVar19;
  undefined8 uVar20;
  System_String_o *asset;
  System_Action_o *a;
  uint uVar21;
  LOLMini_Actor_o *pLVar22;
  LOLMini_Actor_o *pLVar23;
  longlong lVar24;
  LOLMini_Camp_o *pLVar25;
  float fVar26;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78cf == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xad8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xadc + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78cf = '\x01';
  }
  (__this->fields).isDead = true;
  if (killer == (LOLMini_Actor_o *)0x0) {
    pLVar23 = (LOLMini_Actor_o *)0x0;
  }
  else {
    bVar3 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((killer->klass->_2).typeHierarchyDepth < bVar3) ||
       ((killer->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      bVar16 = false;
    }
    else {
      bVar16 = true;
    }
    pLVar23 = (LOLMini_Actor_o *)0x0;
    if (bVar16) {
      pLVar23 = killer;
    }
  }
  bVar3 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
  if (((__this->klass->_2).typeHierarchyDepth < bVar3) ||
     ((__this->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
      (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  pLVar22 = (LOLMini_Actor_o *)0x0;
  if (bVar16) {
    pLVar22 = __this;
  }
  piVar1 = &(__this->fields).kda.fields.dead;
  *piVar1 = *piVar1 + 1;
  if (pLVar23 == (LOLMini_Actor_o *)0x0) {
LAB_180eb83ac:
    bVar3 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if (((__this->klass->_2).typeHierarchyDepth < bVar3) ||
       ((__this->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      LOLMini_Actor__Dispose(__this,(MethodInfo *)0x0);
      lVar24 = Method_System_Collections_Generic_List<ActSoldier>_Remove__;
      pLVar10 = __this->klass;
      bVar3 = (LOLMini_ActSoldier_TypeInfo->_2).typeHierarchyDepth;
      if (bVar3 <= (pLVar10->_2).typeHierarchyDepth) {
        ppIVar11 = (pLVar10->_2).typeHierarchy;
        if (ppIVar11[(ulonglong)bVar3 - 1] == (Il2CppClass *)LOLMini_ActSoldier_TypeInfo) {
          if (((ppIVar11[(ulonglong)bVar3 - 1] != (Il2CppClass *)LOLMini_ActSoldier_TypeInfo) ||
              (__this[1].klass == (LOLMini_Actor_c *)0x0)) ||
             (pcVar12 = ((__this[1].klass)->_1).name, pcVar12 == (char *)0x0)) goto LAB_180eb8725;
          pLVar23 = (LOLMini_Actor_o *)0x0;
          if ((pLVar10->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
              (Il2CppClass *)LOLMini_ActSoldier_TypeInfo) {
            pLVar23 = __this;
          }
          puVar13 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_List<ActSoldier>_Remove__ + 0x18) + 0xc0
                       ) + 0x110);
          iVar19 = (*(code *)*puVar13)(pcVar12,pLVar23,puVar13);
          if (-1 < iVar19) {
            puVar13 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar24 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar13)(pcVar12,iVar19,puVar13);
          }
        }
      }
      bVar3 = (LOLMini_ActWild_TypeInfo->_2).typeHierarchyDepth;
      if ((bVar3 <= (__this->klass->_2).typeHierarchyDepth) &&
         ((__this->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
          (Il2CppClass *)LOLMini_ActWild_TypeInfo)) {
        pLVar14 = (__this->fields).wildCamp;
        if (pLVar14 == (LOLMini_WildCamp_o *)0x0) goto LAB_180eb8725;
        if (DAT_1826c7909 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57df8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57dfc + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7909 = '\x01';
        }
        if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar26 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
        (pLVar14->fields).lastClear = fVar26;
        pLVar6 = (pLVar14->fields).attr;
        if (pLVar6 == (LOLMini_Attr_o *)0x0) goto LAB_180eb8725;
        (pLVar14->fields).cd = (float)(pLVar6->fields).Refresh;
        (pLVar14->fields).wild = (LOLMini_Actor_o *)0x0;
      }
    }
    else {
      LOLMini_Actor__AddEffect(__this,STR_moba_dt_k_26e0e20,(MethodInfo *)0x0);
      a = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar17 = Method_LOLMini_Actor_<Die>b__47_0__;
      (a->fields).super.super.method_ptr = *Method_LOLMini_Actor_<Die>b__47_0__;
      (a->fields).super.super.method = (intptr_t)piVar17;
      (a->fields).super.super.m_target = (Il2CppObject *)__this;
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      LOLMini_GamePlay__Delay(DAT_182365f50,a,(MethodInfo *)0x0);
      if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826c787f == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fe8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15fec + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c787f = '\x01';
      }
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar26 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
      (__this->fields).rebornTime = fVar26 / DAT_1823663b4;
    }
    pLVar6 = (__this->fields).attr;
    if ((pLVar6 != (LOLMini_Attr_o *)0x0) && (killer != (LOLMini_Actor_o *)0x0)) {
      piVar1 = &(killer->fields).money;
      *piVar1 = *piVar1 + (pLVar6->fields).Economy;
      if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_BattleMap_TypeInfo);
      }
      pLVar15 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
      if ((pLVar15 != (LOLMini_BattleMap_o *)0x0) &&
         (__this_00 = (pLVar15->fields).kdaUI, __this_00 != (LOLMini_BattleKDAUI_o *)0x0)) {
        LOLMini_BattleKDAUI__UpdateData(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_180eb8725;
  }
  if (pLVar22 == (LOLMini_Actor_o *)0x0) {
    if (killer == (LOLMini_Actor_o *)0x0) goto LAB_180eb8725;
  }
  else {
    if (pLVar23[1].monitor == (void *)0x0) goto LAB_180eb8725;
    if (pLVar22[1].monitor == (void *)0x0) goto LAB_180eb8725;
    iVar18 = LOLMini_DataStatics__AddKillData
                       (*(int32_t *)((longlong)pLVar23[1].monitor + 0x10),
                        *(int32_t *)((longlong)pLVar22[1].monitor + 0x10),(MethodInfo *)0x0);
    if (1 < iVar18) {
      local_res8[0] = iVar18;
      uVar20 = FUN_18011de60(int_TypeInfo,local_res8);
      asset = (System_String_o *)System_String__Concat(STR_moba_dt_k_26e0e20,uVar20);
      LOLMini_Actor__AddEffect(pLVar23,asset,(MethodInfo *)0x0);
    }
    pSVar5 = LOLMini_DataStatics_TypeInfo->static_fields->killDatas;
    if (pSVar5 == (System_Collections_Generic_List_KillData__o *)0x0) goto LAB_180eb8725;
    if ((pSVar5->fields)._size == 1) {
      LOLMini_Actor__AddEffect(pLVar23,STR_moba_dt_k1_26e1468,(MethodInfo *)0x0);
    }
    if (killer == (LOLMini_Actor_o *)0x0) goto LAB_180eb8725;
    (killer->fields).kda.fields.kill = (killer->fields).kda.fields.kill + 1;
  }
  pLVar6 = (__this->fields).attr;
  if (pLVar6 != (LOLMini_Attr_o *)0x0) {
    piVar1 = &(killer->fields).atkAdd;
    *piVar1 = *piVar1 + (pLVar6->fields).ADD_Per;
    if ((killer->fields).team == 0) {
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_GamePlay_TypeInfo);
      }
      pLVar7 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
      if (pLVar7 == (LOLMini_GamePlay_o *)0x0) goto LAB_180eb8725;
      pLVar25 = (pLVar7->fields).blueCamp;
    }
    else {
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_GamePlay_TypeInfo);
      }
      pLVar7 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
      if (pLVar7 == (LOLMini_GamePlay_o *)0x0) goto LAB_180eb8725;
      pLVar25 = (pLVar7->fields).redCamp;
    }
    uVar21 = 0;
    if (pLVar25 != (LOLMini_Camp_o *)0x0) {
      lVar24 = 0x20;
      while (pSVar8 = (pLVar25->fields).heros,
            pSVar8 != (System_Collections_Generic_List_ActHero__o *)0x0) {
        uVar4 = (pSVar8->fields)._size;
        if ((int)uVar4 <= (int)uVar21) goto LAB_180eb83ac;
        if (uVar4 <= uVar21) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar9 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
        if ((lVar9 == 0) || (pLVar6 = (__this->fields).attr, pLVar6 == (LOLMini_Attr_o *)0x0))
        break;
        piVar2 = (int *)(lVar9 + 0x38);
        *piVar2 = *piVar2 + (pLVar6->fields).ADD_Team;
        uVar21 = uVar21 + 1;
        lVar24 = lVar24 + 8;
      }
    }
  }
LAB_180eb8725:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$AddEffect @ 180eb8730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__AddEffect(LOLMini_Actor_o *__this,System_String_o *asset,MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xacc + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ad = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(LOLMini_Actor_<>c__DisplayClass48_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)asset;
    pIVar2[1].monitor = __this;
    __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
    action = (UnityEngine_Events_UnityAction_Sprite__o *)
             FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
    piVar1 = Method_LOLMini_Actor_<>c__DisplayClass48_0_<AddEffect>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_LOLMini_Actor_<>c__DisplayClass48_0_<AddEffect>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar1;
    (action->fields).super.super.m_target = pIVar2;
    if (__this_00 != (LOLMini_SmallDota2DGamePanel_o *)0x0) {
      LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,asset,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor$$AddMoney @ 180eb8820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__AddMoney(LOLMini_Actor_o *__this,int32_t m,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).money;
  *piVar1 = *piVar1 + m;
  return;
}


// ==== LOLMini.Actor$$Dispose @ 180eb8830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__Dispose(LOLMini_Actor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7920 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xae0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xae4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7920 = '\x01';
  }
  pUVar1 = (__this->fields).gameObject;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  (__this->fields).remove = true;
  return;
}


// ==== LOLMini.Actor$$get_Atk @ 180eb88e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Actor__get_Atk(LOLMini_Actor_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  LOLMini_Attr_o *pLVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pLVar3 = (__this->fields).attr;
  if (pLVar3 == (LOLMini_Attr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pLVar3->fields).ATK_2;
  iVar2 = (pLVar3->fields).ATK_1;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cef00 = pcVar5;
  }
  iVar4 = (*DAT_1826cef00)(iVar2,iVar1);
  return (iVar4 * (__this->fields).atkAdd) / 100 + iVar4;
}


// ==== LOLMini.Actor$$get_Def @ 180eb8980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Actor__get_Def(LOLMini_Actor_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  LOLMini_Attr_o *pLVar2;
  int32_t iVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pLVar2 = (__this->fields).attr;
  if (pLVar2 == (LOLMini_Attr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pLVar2->fields).DEF_1;
  iVar1 = (pLVar2->fields).DEF_2;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cef00 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x000180eb89d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = (*DAT_1826cef00)(iVar3,iVar1);
  return iVar3;
}


// ==== LOLMini.Actor$$<Die>b__47_0 @ 180eb8a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor__<Die>b__47_0(LOLMini_Actor_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  LOLMini_BattleMap_o *pLVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_RectTransform_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb10 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb14 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c7 = '\x01';
  }
  pUVar1 = (__this->fields).gameObject;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
LAB_180eb8bfd:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar4;
  }
  (*DAT_1826ccce0)(pUVar1);
  if ((__this->fields).team == 0) {
    pUVar5 = LOLMini_Actor__get_RectTransform(__this,(MethodInfo *)0x0);
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (((pLVar2 == (LOLMini_BattleMap_o *)0x0) ||
        (pUVar3 = (pLVar2->fields).blueWater, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) ||
       (local_res8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,0),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180eb8bfd;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_180eb8bba;
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
  }
  else {
    pUVar5 = LOLMini_Actor__get_RectTransform(__this,(MethodInfo *)0x0);
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (((pLVar2 == (LOLMini_BattleMap_o *)0x0) ||
        (pUVar3 = (pLVar2->fields).redWater, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) ||
       (local_res8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,0),
       pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180eb8bfd;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_180eb8bba;
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
  }
  DAT_1826ced28 = pcVar4;
LAB_180eb8bba:
  (*DAT_1826ced28)(pUVar5,&local_res8);
  return;
}


// ==== LOLMini.Actor.<>c__DisplayClass48_0$$<AddEffect>b__0 @ 180eb8c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor_<>c__DisplayClass48_0__<AddEffect>b__0
               (LOLMini_Actor___c__DisplayClass48_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  System_String_o *name;
  LOLMini_Actor_o *pLVar1;
  UnityEngine_GameObject_o *pUVar2;
  void *pvVar3;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pos;
  Il2CppClass *pIVar7;
  System_Action_o *a;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c792c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c792c = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(LOLMini_Actor_<>c__DisplayClass48_1_TypeInfo);
  name = (__this->fields).asset;
  pLVar1 = (__this->fields).__4__this;
  if ((pLVar1 != (LOLMini_Actor_o *)0x0) &&
     (pUVar2 = (pLVar1->fields).gameObject, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar2);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pos = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    pIVar7 = (Il2CppClass *)LOLMini_Utils__CreateImage(name,parent,pos,(MethodInfo *)0x0);
    if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5[1].klass = pIVar7, pIVar7 != (Il2CppClass *)0x0))
    {
      UnityEngine_UI_Image__set_sprite(pIVar7,s);
      pIVar7 = pIVar5[1].klass;
      if (pIVar7 != (Il2CppClass *)0x0) {
        pvVar3 = (pIVar7->_1).image;
        (**(code **)((longlong)pvVar3 + 0x400))(pIVar7,*(undefined8 *)((longlong)pvVar3 + 0x408));
        pIVar7 = pIVar5[1].klass;
        if (pIVar7 != (Il2CppClass *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar6;
          }
          (*DAT_1826cdea0)(pIVar7,1);
          a = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar4 = Method_LOLMini_Actor_<>c__DisplayClass48_1_<AddEffect>b__1__;
          (a->fields).super.super.method_ptr =
               *Method_LOLMini_Actor_<>c__DisplayClass48_1_<AddEffect>b__1__;
          (a->fields).super.super.method = (intptr_t)piVar4;
          (a->fields).super.super.m_target = pIVar5;
          if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          LOLMini_GamePlay__Delay(DAT_182365f50,a,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Actor.<>c__DisplayClass48_1$$<AddEffect>b__1 @ 180eb8e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Actor_<>c__DisplayClass48_1__<AddEffect>b__1
               (LOLMini_Actor___c__DisplayClass48_1_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78cd = '\x01';
  }
  pUVar1 = (__this->fields).img;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  uVar3 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar3,0);
  return;
}


