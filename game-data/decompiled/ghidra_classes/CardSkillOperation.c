// ==== CardSkillOperation$$Start @ 181d321a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillOperation__Start(CardSkillOperation_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d586c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf938 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf93c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586c = '\x01';
  }
  (__this->fields).isMove = false;
  (__this->fields).nowlength = -1;
  pUVar1 = (UnityEngine_UI_GridLayoutGroup_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
  (__this->fields).group = pUVar1;
  return;
}


// ==== CardSkillOperation$$ResetInit @ 181d32230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillOperation__ResetInit(CardSkillOperation_o *__this,MethodInfo *method)

{
  (__this->fields).isMove = false;
  (__this->fields).nowlength = -1;
  return;
}


// ==== CardSkillOperation$$SetGridLayoutGroupCellSize @ 181d32240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillOperation__SetGridLayoutGroupCellSize(CardSkillOperation_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_GridLayoutGroup_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 == 0) {
LAB_181d32320:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar3 = (*DAT_1826ca918)(lVar5);
  if (iVar3 != (__this->fields).nowlength) {
    (__this->fields).nowlength = iVar3;
    if (iVar3 < (__this->fields).minCount) {
      iVar3 = (__this->fields).minCount;
    }
    fVar1 = (__this->fields).lrWidth;
    pUVar2 = (__this->fields).group;
    (__this->fields).target =
         (((__this->fields).maxWidth - (float)iVar3 * (__this->fields).cardWidth) - (fVar1 + fVar1))
         / (float)(iVar3 + -1);
    if (pUVar2 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_181d32320;
    (__this->fields).source = (float)(pUVar2->fields).m_Constraint;
    (__this->fields).isMove = true;
    (__this->fields).starttime = 0.0;
  }
  return;
}


// ==== CardSkillOperation$$Update @ 181d32360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillOperation__Update(CardSkillOperation_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_GridLayoutGroup_o *pUVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  
  if ((__this->fields).isMove == false) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(__this);
    if (lVar6 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar5;
      }
      iVar4 = (*DAT_1826ca918)(lVar6);
      if (iVar4 != (__this->fields).nowlength) {
        (__this->fields).nowlength = iVar4;
        if (iVar4 < (__this->fields).minCount) {
          iVar4 = (__this->fields).minCount;
        }
        fVar1 = (__this->fields).lrWidth;
        pUVar3 = (__this->fields).group;
        (__this->fields).target =
             (((__this->fields).maxWidth - (float)iVar4 * (__this->fields).cardWidth) -
             (fVar1 + fVar1)) / (float)(iVar4 + -1);
        if (pUVar3 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_181d3251f;
        (__this->fields).source = (float)(pUVar3->fields).m_Constraint;
        (__this->fields).isMove = true;
        (__this->fields).starttime = 0.0;
      }
      return;
    }
  }
  else {
    fVar1 = (__this->fields).starttime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar5;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    fVar2 = (__this->fields).movetime;
    fVar8 = fVar8 + fVar1;
    pUVar3 = (__this->fields).group;
    (__this->fields).starttime = fVar8;
    if (fVar2 <= fVar8) {
      if (pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
        UnityEngine_UI_GridLayoutGroup__set_spacing
                  (pUVar3,CONCAT44((pUVar3->fields).m_ConstraintCount,(__this->fields).target),0);
        (__this->fields).isMove = false;
        return;
      }
    }
    else if (pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
      UnityEngine_UI_GridLayoutGroup__set_spacing
                (pUVar3,CONCAT44((pUVar3->fields).m_ConstraintCount,
                                 (DAT_182365f50 / fVar2) * fVar8 *
                                 ((__this->fields).target - (__this->fields).source) +
                                 (__this->fields).source),0);
      return;
    }
  }
LAB_181d3251f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


