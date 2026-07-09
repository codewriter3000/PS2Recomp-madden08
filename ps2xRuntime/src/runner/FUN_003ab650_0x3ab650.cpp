#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_003ab650
// Address: 0x3ab650 - 0x3ab9f0
void FUN_003ab650_0x3ab650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ab650_0x3ab650");
#endif

    switch (ctx->pc) {
        case 0x3ab688u: goto label_3ab688;
        case 0x3ab6a0u: goto label_3ab6a0;
        case 0x3ab6b4u: goto label_3ab6b4;
        case 0x3ab6c8u: goto label_3ab6c8;
        case 0x3ab6dcu: goto label_3ab6dc;
        case 0x3ab6f0u: goto label_3ab6f0;
        case 0x3ab704u: goto label_3ab704;
        case 0x3ab718u: goto label_3ab718;
        case 0x3ab72cu: goto label_3ab72c;
        case 0x3ab740u: goto label_3ab740;
        case 0x3ab750u: goto label_3ab750;
        case 0x3ab760u: goto label_3ab760;
        case 0x3ab770u: goto label_3ab770;
        case 0x3ab780u: goto label_3ab780;
        case 0x3ab790u: goto label_3ab790;
        case 0x3ab7a0u: goto label_3ab7a0;
        case 0x3ab7a8u: goto label_3ab7a8;
        case 0x3ab7b8u: goto label_3ab7b8;
        case 0x3ab7c0u: goto label_3ab7c0;
        case 0x3ab7d0u: goto label_3ab7d0;
        case 0x3ab7d8u: goto label_3ab7d8;
        case 0x3ab7e8u: goto label_3ab7e8;
        case 0x3ab7f0u: goto label_3ab7f0;
        case 0x3ab800u: goto label_3ab800;
        case 0x3ab808u: goto label_3ab808;
        case 0x3ab818u: goto label_3ab818;
        case 0x3ab820u: goto label_3ab820;
        case 0x3ab830u: goto label_3ab830;
        case 0x3ab838u: goto label_3ab838;
        case 0x3ab848u: goto label_3ab848;
        case 0x3ab850u: goto label_3ab850;
        case 0x3ab860u: goto label_3ab860;
        case 0x3ab868u: goto label_3ab868;
        case 0x3ab878u: goto label_3ab878;
        case 0x3ab880u: goto label_3ab880;
        case 0x3ab890u: goto label_3ab890;
        case 0x3ab898u: goto label_3ab898;
        case 0x3ab8a8u: goto label_3ab8a8;
        case 0x3ab8b0u: goto label_3ab8b0;
        case 0x3ab8c0u: goto label_3ab8c0;
        case 0x3ab8c8u: goto label_3ab8c8;
        case 0x3ab8d8u: goto label_3ab8d8;
        case 0x3ab8e0u: goto label_3ab8e0;
        case 0x3ab8f0u: goto label_3ab8f0;
        case 0x3ab8f8u: goto label_3ab8f8;
        case 0x3ab908u: goto label_3ab908;
        case 0x3ab914u: goto label_3ab914;
        case 0x3ab920u: goto label_3ab920;
        case 0x3ab92cu: goto label_3ab92c;
        case 0x3ab938u: goto label_3ab938;
        case 0x3ab944u: goto label_3ab944;
        case 0x3ab950u: goto label_3ab950;
        case 0x3ab95cu: goto label_3ab95c;
        case 0x3ab968u: goto label_3ab968;
        case 0x3ab974u: goto label_3ab974;
        case 0x3ab980u: goto label_3ab980;
        case 0x3ab98cu: goto label_3ab98c;
        case 0x3ab998u: goto label_3ab998;
        case 0x3ab9a4u: goto label_3ab9a4;
        case 0x3ab9b0u: goto label_3ab9b0;
        case 0x3ab9bcu: goto label_3ab9bc;
        default: break;
    }

    ctx->pc = 0x3ab650u;

    // 0x3ab650: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x3ab650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x3ab654: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x3ab654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x3ab658: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab65c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x3ab65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x3ab660: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x3ab660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x3ab664: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x3ab664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x3ab668: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x3ab668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x3ab66c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x3ab66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x3ab670: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x3ab670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x3ab674: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x3ab674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x3ab678: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x3ab678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x3ab67c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x3ab67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x3ab680: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3AB680u;
    SET_GPR_U32(ctx, 31, 0x3AB688u);
    ctx->pc = 0x3AB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB680u;
    // 0x3ab684: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3AB680u, 0x3AB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB688u;
label_3ab688:
    // 0x3ab688: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3ab688u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3ab68c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ab68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab690: 0x8e053c68  lw          $a1, 0x3C68($s0)
    ctx->pc = 0x3ab690u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x893C68u));
    // 0x3ab694: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3ab694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab698: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB698u;
    SET_GPR_U32(ctx, 31, 0x3AB6A0u);
    ctx->pc = 0x3AB69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB698u;
    // 0x3ab69c: 0x26103c68  addiu       $s0, $s0, 0x3C68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB698u, 0x3AB6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB6A0u;
label_3ab6a0:
    // 0x3ab6a0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x3ab6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ab6a4: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x3ab6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x3ab6a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab6ac: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB6ACu;
    SET_GPR_U32(ctx, 31, 0x3AB6B4u);
    ctx->pc = 0x3AB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB6ACu;
    // 0x3ab6b0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB6ACu, 0x3AB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB6B4u;
label_3ab6b4:
    // 0x3ab6b4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3ab6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3ab6b8: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x3ab6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x3ab6bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab6c0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB6C0u;
    SET_GPR_U32(ctx, 31, 0x3AB6C8u);
    ctx->pc = 0x3AB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB6C0u;
    // 0x3ab6c4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB6C0u, 0x3AB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB6C8u;
label_3ab6c8:
    // 0x3ab6c8: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x3ab6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ab6cc: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x3ab6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x3ab6d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab6d4: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB6D4u;
    SET_GPR_U32(ctx, 31, 0x3AB6DCu);
    ctx->pc = 0x3AB6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB6D4u;
    // 0x3ab6d8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB6D4u, 0x3AB6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB6DCu;
label_3ab6dc:
    // 0x3ab6dc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x3ab6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3ab6e0: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x3ab6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x3ab6e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab6e8: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB6E8u;
    SET_GPR_U32(ctx, 31, 0x3AB6F0u);
    ctx->pc = 0x3AB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB6E8u;
    // 0x3ab6ec: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB6E8u, 0x3AB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB6F0u;
label_3ab6f0:
    // 0x3ab6f0: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x3ab6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3ab6f4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x3ab6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x3ab6f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab6fc: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB6FCu;
    SET_GPR_U32(ctx, 31, 0x3AB704u);
    ctx->pc = 0x3AB700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB6FCu;
    // 0x3ab700: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB6FCu, 0x3AB704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB704u;
label_3ab704:
    // 0x3ab704: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x3ab704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3ab708: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x3ab708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x3ab70c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab710: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB710u;
    SET_GPR_U32(ctx, 31, 0x3AB718u);
    ctx->pc = 0x3AB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB710u;
    // 0x3ab714: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB710u, 0x3AB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB718u;
label_3ab718:
    // 0x3ab718: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x3ab718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3ab71c: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x3ab71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x3ab720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab724: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB724u;
    SET_GPR_U32(ctx, 31, 0x3AB72Cu);
    ctx->pc = 0x3AB728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB724u;
    // 0x3ab728: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB724u, 0x3AB72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB72Cu;
label_3ab72c:
    // 0x3ab72c: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x3ab72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3ab730: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x3ab730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x3ab734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ab734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab738: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB738u;
    SET_GPR_U32(ctx, 31, 0x3AB740u);
    ctx->pc = 0x3AB73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB738u;
    // 0x3ab73c: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB738u, 0x3AB740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB740u;
label_3ab740:
    // 0x3ab740: 0x27be0090  addiu       $fp, $sp, 0x90
    ctx->pc = 0x3ab740u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3ab744: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3ab744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3ab748: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB748u;
    SET_GPR_U32(ctx, 31, 0x3AB750u);
    ctx->pc = 0x3AB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB748u;
    // 0x3ab74c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB748u, 0x3AB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB750u;
label_3ab750:
    // 0x3ab750: 0x27b700a0  addiu       $s7, $sp, 0xA0
    ctx->pc = 0x3ab750u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3ab754: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x3ab754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3ab758: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB758u;
    SET_GPR_U32(ctx, 31, 0x3AB760u);
    ctx->pc = 0x3AB75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB758u;
    // 0x3ab75c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB758u, 0x3AB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB760u;
label_3ab760:
    // 0x3ab760: 0x27b600b0  addiu       $s6, $sp, 0xB0
    ctx->pc = 0x3ab760u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3ab764: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3ab764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3ab768: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB768u;
    SET_GPR_U32(ctx, 31, 0x3AB770u);
    ctx->pc = 0x3AB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB768u;
    // 0x3ab76c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB768u, 0x3AB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB770u;
label_3ab770:
    // 0x3ab770: 0x27b500c0  addiu       $s5, $sp, 0xC0
    ctx->pc = 0x3ab770u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x3ab774: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3ab774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3ab778: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB778u;
    SET_GPR_U32(ctx, 31, 0x3AB780u);
    ctx->pc = 0x3AB77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB778u;
    // 0x3ab77c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB778u, 0x3AB780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB780u;
label_3ab780:
    // 0x3ab780: 0x27b400d0  addiu       $s4, $sp, 0xD0
    ctx->pc = 0x3ab780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x3ab784: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3ab784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x3ab788: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB788u;
    SET_GPR_U32(ctx, 31, 0x3AB790u);
    ctx->pc = 0x3AB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB788u;
    // 0x3ab78c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB788u, 0x3AB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB790u;
label_3ab790:
    // 0x3ab790: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x3ab790u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x3ab794: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3ab794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3ab798: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB798u;
    SET_GPR_U32(ctx, 31, 0x3AB7A0u);
    ctx->pc = 0x3AB79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB798u;
    // 0x3ab79c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB798u, 0x3AB7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7A0u;
label_3ab7a0:
    // 0x3ab7a0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB7A0u;
    SET_GPR_U32(ctx, 31, 0x3AB7A8u);
    ctx->pc = 0x3AB7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7A0u;
    // 0x3ab7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB7A0u, 0x3AB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7A8u;
label_3ab7a8:
    // 0x3ab7a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ab7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab7ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab7b0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB7B0u;
    SET_GPR_U32(ctx, 31, 0x3AB7B8u);
    ctx->pc = 0x3AB7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7B0u;
    // 0x3ab7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB7B0u, 0x3AB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7B8u;
label_3ab7b8:
    // 0x3ab7b8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB7B8u;
    SET_GPR_U32(ctx, 31, 0x3AB7C0u);
    ctx->pc = 0x3AB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7B8u;
    // 0x3ab7bc: 0x26240033  addiu       $a0, $s1, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB7B8u, 0x3AB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7C0u;
label_3ab7c0:
    // 0x3ab7c0: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x3ab7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3ab7c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab7c8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB7C8u;
    SET_GPR_U32(ctx, 31, 0x3AB7D0u);
    ctx->pc = 0x3AB7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7C8u;
    // 0x3ab7cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB7C8u, 0x3AB7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7D0u;
label_3ab7d0:
    // 0x3ab7d0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB7D0u;
    SET_GPR_U32(ctx, 31, 0x3AB7D8u);
    ctx->pc = 0x3AB7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7D0u;
    // 0x3ab7d4: 0x262400cc  addiu       $a0, $s1, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB7D0u, 0x3AB7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7D8u;
label_3ab7d8:
    // 0x3ab7d8: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x3ab7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x3ab7dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab7e0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB7E0u;
    SET_GPR_U32(ctx, 31, 0x3AB7E8u);
    ctx->pc = 0x3AB7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7E0u;
    // 0x3ab7e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB7E0u, 0x3AB7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7E8u;
label_3ab7e8:
    // 0x3ab7e8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB7E8u;
    SET_GPR_U32(ctx, 31, 0x3AB7F0u);
    ctx->pc = 0x3AB7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7E8u;
    // 0x3ab7ec: 0x262400ff  addiu       $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB7E8u, 0x3AB7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB7F0u;
label_3ab7f0:
    // 0x3ab7f0: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x3ab7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x3ab7f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab7f8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB7F8u;
    SET_GPR_U32(ctx, 31, 0x3AB800u);
    ctx->pc = 0x3AB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB7F8u;
    // 0x3ab7fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB7F8u, 0x3AB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB800u;
label_3ab800:
    // 0x3ab800: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB800u;
    SET_GPR_U32(ctx, 31, 0x3AB808u);
    ctx->pc = 0x3AB804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB800u;
    // 0x3ab804: 0x26240132  addiu       $a0, $s1, 0x132 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 306));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB800u, 0x3AB808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB808u;
label_3ab808:
    // 0x3ab808: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x3ab808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x3ab80c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab810: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB810u;
    SET_GPR_U32(ctx, 31, 0x3AB818u);
    ctx->pc = 0x3AB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB810u;
    // 0x3ab814: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB810u, 0x3AB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB818u;
label_3ab818:
    // 0x3ab818: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB818u;
    SET_GPR_U32(ctx, 31, 0x3AB820u);
    ctx->pc = 0x3AB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB818u;
    // 0x3ab81c: 0x2624018f  addiu       $a0, $s1, 0x18F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 399));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB818u, 0x3AB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB820u;
label_3ab820:
    // 0x3ab820: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x3ab820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3ab824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab828: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB828u;
    SET_GPR_U32(ctx, 31, 0x3AB830u);
    ctx->pc = 0x3AB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB828u;
    // 0x3ab82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB828u, 0x3AB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB830u;
label_3ab830:
    // 0x3ab830: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB830u;
    SET_GPR_U32(ctx, 31, 0x3AB838u);
    ctx->pc = 0x3AB834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB830u;
    // 0x3ab834: 0x26240165  addiu       $a0, $s1, 0x165 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 357));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB830u, 0x3AB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB838u;
label_3ab838:
    // 0x3ab838: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x3ab838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x3ab83c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab840: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB840u;
    SET_GPR_U32(ctx, 31, 0x3AB848u);
    ctx->pc = 0x3AB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB840u;
    // 0x3ab844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB840u, 0x3AB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB848u;
label_3ab848:
    // 0x3ab848: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB848u;
    SET_GPR_U32(ctx, 31, 0x3AB850u);
    ctx->pc = 0x3AB84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB848u;
    // 0x3ab84c: 0x26240184  addiu       $a0, $s1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB848u, 0x3AB850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB850u;
label_3ab850:
    // 0x3ab850: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x3ab850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x3ab854: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab858: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB858u;
    SET_GPR_U32(ctx, 31, 0x3AB860u);
    ctx->pc = 0x3AB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB858u;
    // 0x3ab85c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB858u, 0x3AB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB860u;
label_3ab860:
    // 0x3ab860: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB860u;
    SET_GPR_U32(ctx, 31, 0x3AB868u);
    ctx->pc = 0x3AB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB860u;
    // 0x3ab864: 0x262401f5  addiu       $a0, $s1, 0x1F5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB860u, 0x3AB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB868u;
label_3ab868:
    // 0x3ab868: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x3ab868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x3ab86c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab870: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB870u;
    SET_GPR_U32(ctx, 31, 0x3AB878u);
    ctx->pc = 0x3AB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB870u;
    // 0x3ab874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB870u, 0x3AB878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB878u;
label_3ab878:
    // 0x3ab878: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB878u;
    SET_GPR_U32(ctx, 31, 0x3AB880u);
    ctx->pc = 0x3AB87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB878u;
    // 0x3ab87c: 0x26240209  addiu       $a0, $s1, 0x209 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 521));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB878u, 0x3AB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB880u;
label_3ab880:
    // 0x3ab880: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3ab880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab884: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab888: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB888u;
    SET_GPR_U32(ctx, 31, 0x3AB890u);
    ctx->pc = 0x3AB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB888u;
    // 0x3ab88c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB888u, 0x3AB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB890u;
label_3ab890:
    // 0x3ab890: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3AB890u;
    SET_GPR_U32(ctx, 31, 0x3AB898u);
    ctx->pc = 0x3AB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB890u;
    // 0x3ab894: 0x8e240220  lw          $a0, 0x220($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3AB890u, 0x3AB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB898u;
label_3ab898:
    // 0x3ab898: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3ab898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab89c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8a0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB8A0u;
    SET_GPR_U32(ctx, 31, 0x3AB8A8u);
    ctx->pc = 0x3AB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8A0u;
    // 0x3ab8a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB8A0u, 0x3AB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8A8u;
label_3ab8a8:
    // 0x3ab8a8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3AB8A8u;
    SET_GPR_U32(ctx, 31, 0x3AB8B0u);
    ctx->pc = 0x3AB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8A8u;
    // 0x3ab8ac: 0x8e240224  lw          $a0, 0x224($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 548)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3AB8A8u, 0x3AB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8B0u;
label_3ab8b0:
    // 0x3ab8b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3ab8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8b8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB8B8u;
    SET_GPR_U32(ctx, 31, 0x3AB8C0u);
    ctx->pc = 0x3AB8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8B8u;
    // 0x3ab8bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB8B8u, 0x3AB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8C0u;
label_3ab8c0:
    // 0x3ab8c0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB8C0u;
    SET_GPR_U32(ctx, 31, 0x3AB8C8u);
    ctx->pc = 0x3AB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8C0u;
    // 0x3ab8c4: 0x26240066  addiu       $a0, $s1, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB8C0u, 0x3AB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8C8u;
label_3ab8c8:
    // 0x3ab8c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3ab8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8d0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB8D0u;
    SET_GPR_U32(ctx, 31, 0x3AB8D8u);
    ctx->pc = 0x3AB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8D0u;
    // 0x3ab8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB8D0u, 0x3AB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8D8u;
label_3ab8d8:
    // 0x3ab8d8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3AB8D8u;
    SET_GPR_U32(ctx, 31, 0x3AB8E0u);
    ctx->pc = 0x3AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8D8u;
    // 0x3ab8dc: 0x8e240228  lw          $a0, 0x228($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3AB8D8u, 0x3AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8E0u;
label_3ab8e0:
    // 0x3ab8e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ab8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8e8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB8E8u;
    SET_GPR_U32(ctx, 31, 0x3AB8F0u);
    ctx->pc = 0x3AB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8E8u;
    // 0x3ab8ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB8E8u, 0x3AB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8F0u;
label_3ab8f0:
    // 0x3ab8f0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3AB8F0u;
    SET_GPR_U32(ctx, 31, 0x3AB8F8u);
    ctx->pc = 0x3AB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB8F0u;
    // 0x3ab8f4: 0x8e24022c  lw          $a0, 0x22C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3AB8F0u, 0x3AB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB8F8u;
label_3ab8f8:
    // 0x3ab8f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab8fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ab8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab900: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB900u;
    SET_GPR_U32(ctx, 31, 0x3AB908u);
    ctx->pc = 0x3AB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB900u;
    // 0x3ab904: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB900u, 0x3AB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB908u;
label_3ab908:
    // 0x3ab908: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ab908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab90c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB90Cu;
    SET_GPR_U32(ctx, 31, 0x3AB914u);
    ctx->pc = 0x3AB910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB90Cu;
    // 0x3ab910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB90Cu, 0x3AB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB914u;
label_3ab914:
    // 0x3ab914: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ab914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab918: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB918u;
    SET_GPR_U32(ctx, 31, 0x3AB920u);
    ctx->pc = 0x3AB91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB918u;
    // 0x3ab91c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB918u, 0x3AB920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB920u;
label_3ab920:
    // 0x3ab920: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ab920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab924: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB924u;
    SET_GPR_U32(ctx, 31, 0x3AB92Cu);
    ctx->pc = 0x3AB928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB924u;
    // 0x3ab928: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB924u, 0x3AB92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB92Cu;
label_3ab92c:
    // 0x3ab92c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3ab92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab930: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB930u;
    SET_GPR_U32(ctx, 31, 0x3AB938u);
    ctx->pc = 0x3AB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB930u;
    // 0x3ab934: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB930u, 0x3AB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB938u;
label_3ab938:
    // 0x3ab938: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3ab938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab93c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB93Cu;
    SET_GPR_U32(ctx, 31, 0x3AB944u);
    ctx->pc = 0x3AB940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB93Cu;
    // 0x3ab940: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB93Cu, 0x3AB944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB944u;
label_3ab944:
    // 0x3ab944: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3ab944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab948: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB948u;
    SET_GPR_U32(ctx, 31, 0x3AB950u);
    ctx->pc = 0x3AB94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB948u;
    // 0x3ab94c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB948u, 0x3AB950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB950u;
label_3ab950:
    // 0x3ab950: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x3ab950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x3ab954: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB954u;
    SET_GPR_U32(ctx, 31, 0x3AB95Cu);
    ctx->pc = 0x3AB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB954u;
    // 0x3ab958: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB954u, 0x3AB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB95Cu;
label_3ab95c:
    // 0x3ab95c: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x3ab95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x3ab960: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB960u;
    SET_GPR_U32(ctx, 31, 0x3AB968u);
    ctx->pc = 0x3AB964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB960u;
    // 0x3ab964: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB960u, 0x3AB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB968u;
label_3ab968:
    // 0x3ab968: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x3ab968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x3ab96c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB96Cu;
    SET_GPR_U32(ctx, 31, 0x3AB974u);
    ctx->pc = 0x3AB970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB96Cu;
    // 0x3ab970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB96Cu, 0x3AB974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB974u;
label_3ab974:
    // 0x3ab974: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x3ab974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3ab978: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB978u;
    SET_GPR_U32(ctx, 31, 0x3AB980u);
    ctx->pc = 0x3AB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB978u;
    // 0x3ab97c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB978u, 0x3AB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB980u;
label_3ab980:
    // 0x3ab980: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x3ab980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x3ab984: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB984u;
    SET_GPR_U32(ctx, 31, 0x3AB98Cu);
    ctx->pc = 0x3AB988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB984u;
    // 0x3ab988: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB984u, 0x3AB98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB98Cu;
label_3ab98c:
    // 0x3ab98c: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x3ab98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x3ab990: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB990u;
    SET_GPR_U32(ctx, 31, 0x3AB998u);
    ctx->pc = 0x3AB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB990u;
    // 0x3ab994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB990u, 0x3AB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB998u;
label_3ab998:
    // 0x3ab998: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x3ab998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x3ab99c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB99Cu;
    SET_GPR_U32(ctx, 31, 0x3AB9A4u);
    ctx->pc = 0x3AB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB99Cu;
    // 0x3ab9a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB99Cu, 0x3AB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB9A4u;
label_3ab9a4:
    // 0x3ab9a4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x3ab9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3ab9a8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB9A8u;
    SET_GPR_U32(ctx, 31, 0x3AB9B0u);
    ctx->pc = 0x3AB9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB9A8u;
    // 0x3ab9ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB9A8u, 0x3AB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB9B0u;
label_3ab9b0:
    // 0x3ab9b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ab9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab9b4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB9B4u;
    SET_GPR_U32(ctx, 31, 0x3AB9BCu);
    ctx->pc = 0x3AB9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB9B4u;
    // 0x3ab9b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB9B4u, 0x3AB9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB9BCu;
label_3ab9bc:
    // 0x3ab9bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3ab9bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab9c0: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x3ab9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x3ab9c4: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x3ab9c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3ab9c8: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x3ab9c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3ab9cc: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x3ab9ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3ab9d0: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x3ab9d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3ab9d4: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x3ab9d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3ab9d8: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x3ab9d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3ab9dc: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x3ab9dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3ab9e0: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x3ab9e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3ab9e4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3ab9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3ab9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB9E8u;
        // 0x3ab9ec: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB9F0u;
}
