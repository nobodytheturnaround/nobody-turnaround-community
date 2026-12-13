// ==== Guide$$Show @ 1807b2bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Guide__Show(Guide_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26dfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e4 = '\x01';
  }
  pUVar2 = (__this->fields).content;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(pUVar2,1);
  fVar1 = (__this->fields).autoHideAfterTime;
  if (fVar1 != DAT_182366964) {
    UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_Done_27206d0,fVar1,0,0);
  }
  return;
}


// ==== Guide$$Done @ 1807b2cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Guide__Done(Guide_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar1 = (__this->fields).content;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1);
    local_res8[0] = (__this->fields).type;
    if (DAT_1826c46be == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26df0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26df4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c46be = '\x01';
    }
    plVar3 = (longlong *)FUN_18011de60(Guide_Type_TypeInfo,local_res8);
    if (plVar3 != (longlong *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
      System_String__Concat(STR_is_guide__2720a28,uVar4,STR__done_27200f0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Guide$$SetDone @ 1807b2dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Guide__SetDone(int32_t type,bool isDone,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 uVar2;
  int32_t local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = type;
  if (DAT_1826c46be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26df4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46be = '\x01';
  }
  plVar1 = (longlong *)FUN_18011de60(Guide_Type_TypeInfo,local_res8);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (**(code **)(*plVar1 + 0x160))(plVar1,*(undefined8 *)(*plVar1 + 0x168));
  System_String__Concat(STR_is_guide__2720a28,uVar2,STR__done_27200f0,0);
  return;
}


// ==== Guide$$IsDone @ 1807b2e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Guide__IsDone(int32_t type,MethodInfo *method)

{
  bool bVar1;
  longlong *plVar2;
  undefined8 uVar3;
  System_String_o *key;
  int32_t local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res8[0] = type;
  if (DAT_1826c4708 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4708 = '\x01';
  }
  plVar2 = (longlong *)FUN_18011de60(Guide_Type_TypeInfo,local_res8);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
  key = (System_String_o *)System_String__Concat(STR_is_guide__2720a28,uVar3,STR__done_27200f0,0);
  bVar1 = CPlayerPrefs__GetBool(key,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== Guide$$.ctor @ 1807b2f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Guide___ctor(Guide_o *__this,MethodInfo *method)

{
  (__this->fields).autoHideAfterTime = -1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


