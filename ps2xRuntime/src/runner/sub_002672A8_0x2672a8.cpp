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

// Function: sub_002672A8
// Address: 0x2672a8 - 0x2673d8
void sub_002672A8_0x2672a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002672A8_0x2672a8");
#endif

    switch (ctx->pc) {
        case 0x2672f4u: goto label_2672f4;
        case 0x267308u: goto label_267308;
        case 0x267348u: goto label_267348;
        case 0x267358u: goto label_267358;
        case 0x267368u: goto label_267368;
        case 0x267378u: goto label_267378;
        case 0x267388u: goto label_267388;
        case 0x2673a0u: goto label_2673a0;
        case 0x2673b0u: goto label_2673b0;
        default: break;
    }

    ctx->pc = 0x2672a8u;

    // 0x2672a8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2672a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2672ac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2672acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2672b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2672b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2672b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2672b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2672b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2672b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2672bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2672bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2672c0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2672c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2672c4: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x2672c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2672c8: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2672C8u;
    {
        const bool branch_taken_0x2672c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672C8u;
        // 0x2672cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672c8) {
            ctx->pc = 0x2673B8u;
            goto label_2673b8;
        }
    }
    ctx->pc = 0x2672D0u;
    // 0x2672d0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2672d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2672d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2672d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2672d8: 0x2442acd0  addiu       $v0, $v0, -0x5330
    ctx->pc = 0x2672d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946000));
    // 0x2672dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2672dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2672e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2672e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2672e4: 0x800008  jr          $a0
    ctx->pc = 0x2672E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2672ECu: goto label_2672ec;
            case 0x2672FCu: goto label_2672fc;
            case 0x267310u: goto label_267310;
            case 0x26733Cu: goto label_26733c;
            case 0x267350u: goto label_267350;
            case 0x267360u: goto label_267360;
            case 0x267370u: goto label_267370;
            case 0x267380u: goto label_267380;
            case 0x267390u: goto label_267390;
            case 0x2673A8u: goto label_2673a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2672E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2672ECu;
label_2672ec:
    // 0x2672ec: 0xc099c76  jal         func_2671D8
    ctx->pc = 0x2672ECu;
    SET_GPR_U32(ctx, 31, 0x2672F4u);
    ctx->pc = 0x2672F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2672ECu;
    // 0x2672f0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2671D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2671D8u, 0x2672ECu, 0x2672F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672F4u;
label_2672f4:
    // 0x2672f4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2672F4u;
    {
        const bool branch_taken_0x2672f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672F4u;
        // 0x2672f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672f4) {
            ctx->pc = 0x2673C0u;
            goto label_2673c0;
        }
    }
    ctx->pc = 0x2672FCu;
label_2672fc:
    // 0x2672fc: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2672fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x267300: 0xc099c8a  jal         func_267228
    ctx->pc = 0x267300u;
    SET_GPR_U32(ctx, 31, 0x267308u);
    ctx->pc = 0x267304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267300u;
    // 0x267304: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267228u, 0x267300u, 0x267308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267308u;
label_267308:
    // 0x267308: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x267308u;
    {
        const bool branch_taken_0x267308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267308u;
        // 0x26730c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267308) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x267310u;
label_267310:
    // 0x267310: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x267310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x267314: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x267314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x267318: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x267318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26731c: 0x2484ad38  addiu       $a0, $a0, -0x52C8
    ctx->pc = 0x26731cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946104));
    // 0x267320: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x267320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x267324: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x267324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x267328: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26732c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x26732cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x267330: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x267330u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267334: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x267334u;
    {
        const bool branch_taken_0x267334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267334u;
        // 0x267338: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267334) {
            ctx->pc = 0x2673C0u;
            goto label_2673c0;
        }
    }
    ctx->pc = 0x26733Cu;
label_26733c:
    // 0x26733c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x26733cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x267340: 0xc099a7e  jal         func_2669F8
    ctx->pc = 0x267340u;
    SET_GPR_U32(ctx, 31, 0x267348u);
    ctx->pc = 0x267344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267340u;
    // 0x267344: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2669F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2669F8u, 0x267340u, 0x267348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267348u;
label_267348:
    // 0x267348: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x267348u;
    {
        const bool branch_taken_0x267348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267348u;
        // 0x26734c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267348) {
            ctx->pc = 0x2673C0u;
            goto label_2673c0;
        }
    }
    ctx->pc = 0x267350u;
label_267350:
    // 0x267350: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x267350u;
    SET_GPR_U32(ctx, 31, 0x267358u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x267350u, 0x267358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267358u;
label_267358:
    // 0x267358: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x267358u;
    {
        const bool branch_taken_0x267358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267358u;
        // 0x26735c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267358) {
            ctx->pc = 0x2673C0u;
            goto label_2673c0;
        }
    }
    ctx->pc = 0x267360u;
label_267360:
    // 0x267360: 0xc099c5c  jal         func_267170
    ctx->pc = 0x267360u;
    SET_GPR_U32(ctx, 31, 0x267368u);
    ctx->pc = 0x267364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267360u;
    // 0x267364: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267170u, 0x267360u, 0x267368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267368u;
label_267368:
    // 0x267368: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x267368u;
    {
        const bool branch_taken_0x267368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267368u;
        // 0x26736c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267368) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x267370u;
label_267370:
    // 0x267370: 0xc099c98  jal         func_267260
    ctx->pc = 0x267370u;
    SET_GPR_U32(ctx, 31, 0x267378u);
    ctx->pc = 0x267260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267260u, 0x267370u, 0x267378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267378u;
label_267378:
    // 0x267378: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x267378u;
    {
        const bool branch_taken_0x267378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267378u;
        // 0x26737c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267378) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x267380u;
label_267380:
    // 0x267380: 0xc099c6e  jal         func_2671B8
    ctx->pc = 0x267380u;
    SET_GPR_U32(ctx, 31, 0x267388u);
    ctx->pc = 0x2671B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2671B8u, 0x267380u, 0x267388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267388u;
label_267388:
    // 0x267388: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x267388u;
    {
        const bool branch_taken_0x267388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267388u;
        // 0x26738c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267388) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x267390u;
label_267390:
    // 0x267390: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x267390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x267394: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x267394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x267398: 0xc099c9a  jal         func_267268
    ctx->pc = 0x267398u;
    SET_GPR_U32(ctx, 31, 0x2673A0u);
    ctx->pc = 0x26739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267398u;
    // 0x26739c: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267268u, 0x267398u, 0x2673A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673A0u;
label_2673a0:
    // 0x2673a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2673A0u;
    {
        const bool branch_taken_0x2673a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2673A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673A0u;
        // 0x2673a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673a0) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x2673A8u;
label_2673a8:
    // 0x2673a8: 0xc099c9e  jal         func_267278
    ctx->pc = 0x2673A8u;
    SET_GPR_U32(ctx, 31, 0x2673B0u);
    ctx->pc = 0x2673ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673A8u;
    // 0x2673ac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267278u, 0x2673A8u, 0x2673B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673B0u;
label_2673b0:
    // 0x2673b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2673B0u;
    {
        const bool branch_taken_0x2673b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2673B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673B0u;
        // 0x2673b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673b0) {
            ctx->pc = 0x2673C0u;
            goto label_2673c0;
        }
    }
    ctx->pc = 0x2673B8u;
label_2673b8:
    // 0x2673b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2673B8u;
    {
        const bool branch_taken_0x2673b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2673BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673B8u;
        // 0x2673bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673b8) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x2673C0u;
label_2673c0:
    // 0x2673c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2673c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2673c4:
    // 0x2673c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2673c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2673c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2673c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2673cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2673CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2673D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673CCu;
        // 0x2673d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2673CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2673D4u;
    // 0x2673d4: 0x0  nop
    ctx->pc = 0x2673d4u;
    // NOP
}
