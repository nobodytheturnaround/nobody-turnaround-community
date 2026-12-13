// ==== GeneralUIFillAmount$$Init @ 1805e4db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFillAmount__Init(GeneralUIFillAmount_o *__this,float time,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb258)();
  (__this->fields).overTime = time;
  (__this->fields).StartTime = fVar3;
  (__this->fields).enable = true;
  return;
}


// ==== GeneralUIFillAmount$$Update @ 1805e4e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFillAmount__Update(GeneralUIFillAmount_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  if ((__this->fields).enable != false) {
    pUVar2 = (__this->fields).img;
    fVar7 = (__this->fields).StartTime;
    fVar1 = (__this->fields).overTime;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb258)();
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1805e4f4c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount
              (pUVar2,((fVar7 + fVar1) - fVar6) / (__this->fields).overTime,0);
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar3;
    }
    fVar7 = (float)(*DAT_1826cb258)();
    pcVar3 = DAT_1826cda70;
    if ((__this->fields).overTime <= fVar7 - (__this->fields).StartTime) {
      (__this->fields).enable = false;
      if (pcVar3 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*pcVar3)(__this);
      if (lVar4 == 0) goto LAB_1805e4f4c;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
    }
  }
  return;
}


// ==== GeneralUIFillAmount$$OnContinue @ 1805e4fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFillAmount__OnContinue(GeneralUIFillAmount_o *__this,float time,MethodInfo *method)

{
  (__this->fields).enable = true;
  (__this->fields).StartTime = time + (__this->fields).StartTime;
  return;
}


// ==== GeneralUIFillAmount$$Loading @ 1805e4fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFillAmount__Loading(GeneralUIFillAmount_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  pUVar2 = (__this->fields).img;
  fVar7 = (__this->fields).StartTime;
  fVar1 = (__this->fields).overTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1805e50f1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount
            (pUVar2,((fVar7 + fVar1) - fVar6) / (__this->fields).overTime,0);
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar7 = (float)(*DAT_1826cb258)();
  pcVar3 = DAT_1826cda70;
  if ((__this->fields).overTime <= fVar7 - (__this->fields).StartTime) {
    (__this->fields).enable = false;
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*pcVar3)(__this);
    if (lVar4 == 0) goto LAB_1805e50f1;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4,0);
  }
  return;
}


