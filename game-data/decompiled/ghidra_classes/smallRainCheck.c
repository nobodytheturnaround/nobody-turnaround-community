// ==== smallRainCheck$$Awake @ 181782b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void smallRainCheck__Awake(smallRainCheck_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf451 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf451 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_rain_1_272a1b0,0);
    if (lVar2 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      pUVar3 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
      (__this->fields).rainEffect = pUVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== smallRainCheck$$Start @ 181782c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void smallRainCheck__Start(smallRainCheck_o *__this,MethodInfo *method)

{
  int iVar1;
  RainSkyController_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  char cVar6;
  UnityEngine_GameObject_o *obj;
  bool isShow;
  
  if (DAT_1826cf3f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f6 = '\x01';
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  pRVar2 = RainSkyController_TypeInfo->static_fields->Inst;
  if (pRVar2 == (RainSkyController_o *)0x0) {
LAB_181782e37:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c3af6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c590 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af6 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar3);
  if (cVar6 == '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181782e37;
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) goto LAB_181782e2c;
    pPVar5 = (pFVar4->fields).PlayerConf;
    if (pPVar5 == (PlayerConf_o *)0x0) goto LAB_181782e37;
    iVar1 = (pPVar5->fields).hour;
    if (iVar1 < 7) {
LAB_181782e07:
      cVar6 = (pRVar2->fields).isNight;
    }
    else if (iVar1 < 0x11) {
      cVar6 = (pRVar2->fields).isBaiTian;
    }
    else {
      if (0x14 < iVar1) goto LAB_181782e07;
      cVar6 = (pRVar2->fields).isHuangHun;
    }
    obj = (__this->fields).rainEffect;
    if (cVar6 != '\0') {
      isShow = true;
      goto LAB_181782e18;
    }
  }
  else {
LAB_181782e2c:
    obj = (__this->fields).rainEffect;
  }
  isShow = false;
LAB_181782e18:
  Extension__SetVisable(obj,isShow,(MethodInfo *)0x0);
  return;
}


