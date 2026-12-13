// ==== TestScale$$Start @ 18040f620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScale__Start(TestScale_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3070 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3070 = '\x01';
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
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28._0_4_ = (__this->fields).ScaleMin.fields.x;
  local_28._4_4_ = (__this->fields).ScaleMin.fields.y;
  local_20 = CONCAT44(local_20._4_4_,(__this->fields).ScaleMin.fields.z);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(lVar2,&local_28);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  uVar3 = (*DAT_1826cdc30)(__this);
  local_28._0_4_ = (__this->fields).ScaleMax.fields.x;
  local_28._4_4_ = (__this->fields).ScaleMax.fields.y;
  local_20 = CONCAT44(local_20._4_4_,(__this->fields).ScaleMax.fields.z);
  lVar2 = DG_Tweening_ShortcutExtensions__DOScale(uVar3,&local_28,(__this->fields).inteltime,0);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(lVar2 + 0xb4) = 1;
      *(undefined8 *)(lVar2 + 0xb8) = 0;
    }
    if (*(char *)(lVar2 + 0xe8) != '\0') {
      if (*(char *)(lVar2 + 0x100) == '\0') {
        *(undefined1 *)(lVar2 + 0x9c) = 1;
      }
      if ((*(char *)(lVar2 + 0xe8) != '\0') && (*(char *)(lVar2 + 0x100) == '\0')) {
        *(undefined4 *)(lVar2 + 0xa4) = 0xffffffff;
        *(undefined4 *)(lVar2 + 0xa8) = 1;
        if (*(int *)(lVar2 + 0x10) == 0) {
          *(undefined4 *)(lVar2 + 0x108) = 0x7f800000;
        }
      }
    }
  }
  return;
}


// ==== TestScale$$.ctor @ 18040f830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScale___ctor(TestScale_o *__this,MethodInfo *method)

{
  (__this->fields).inteltime = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


