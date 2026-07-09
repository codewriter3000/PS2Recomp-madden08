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

// Function: FUN_004483c0
// Address: 0x4483c0 - 0x448460
void FUN_004483c0_0x4483c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004483c0_0x4483c0");
#endif

    switch (ctx->pc) {
        case 0x4483c0u: goto label_4483c0;
        case 0x4483c4u: goto label_4483c4;
        case 0x4483c8u: goto label_4483c8;
        case 0x4483ccu: goto label_4483cc;
        case 0x4483d0u: goto label_4483d0;
        case 0x4483d4u: goto label_4483d4;
        case 0x4483d8u: goto label_4483d8;
        case 0x4483dcu: goto label_4483dc;
        case 0x4483e0u: goto label_4483e0;
        case 0x4483e4u: goto label_4483e4;
        case 0x4483e8u: goto label_4483e8;
        case 0x4483ecu: goto label_4483ec;
        case 0x4483f0u: goto label_4483f0;
        case 0x4483f4u: goto label_4483f4;
        case 0x4483f8u: goto label_4483f8;
        case 0x4483fcu: goto label_4483fc;
        case 0x448400u: goto label_448400;
        case 0x448404u: goto label_448404;
        case 0x448408u: goto label_448408;
        case 0x44840cu: goto label_44840c;
        case 0x448410u: goto label_448410;
        case 0x448414u: goto label_448414;
        case 0x448418u: goto label_448418;
        case 0x44841cu: goto label_44841c;
        case 0x448420u: goto label_448420;
        case 0x448424u: goto label_448424;
        case 0x448428u: goto label_448428;
        case 0x44842cu: goto label_44842c;
        case 0x448430u: goto label_448430;
        case 0x448434u: goto label_448434;
        case 0x448438u: goto label_448438;
        case 0x44843cu: goto label_44843c;
        case 0x448440u: goto label_448440;
        case 0x448444u: goto label_448444;
        case 0x448448u: goto label_448448;
        case 0x44844cu: goto label_44844c;
        case 0x448450u: goto label_448450;
        case 0x448454u: goto label_448454;
        case 0x448458u: goto label_448458;
        case 0x44845cu: goto label_44845c;
        default: break;
    }

    ctx->pc = 0x4483c0u;

label_4483c0:
    // 0x4483c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4483c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4483c4:
    // 0x4483c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4483c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4483c8:
    // 0x4483c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4483c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4483cc:
    // 0x4483cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4483ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4483d0:
    // 0x4483d0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x4483d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4483d4:
    // 0x4483d4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_4483d8:
    if (ctx->pc == 0x4483D8u) {
        ctx->pc = 0x4483D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483D4u;
        // 0x4483d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483DCu;
        goto label_4483dc;
    }
    ctx->pc = 0x4483D4u;
    {
        const bool branch_taken_0x4483d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4483d4) {
            ctx->pc = 0x4483D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4483D4u;
            // 0x4483d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448404u;
            goto label_448404;
        }
    }
    ctx->pc = 0x4483DCu;
label_4483dc:
    // 0x4483dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4483dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4483e0:
    // 0x4483e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4483e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4483e4:
    // 0x4483e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4483e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4483e8:
    // 0x4483e8: 0x60f809  jalr        $v1
label_4483ec:
    if (ctx->pc == 0x4483ECu) {
        ctx->pc = 0x4483ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483E8u;
        // 0x4483ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483F0u;
        goto label_4483f0;
    }
    ctx->pc = 0x4483E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4483F0u);
        ctx->pc = 0x4483ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483E8u;
        // 0x4483ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4483E8u, 0x4483F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4483F0u;
label_4483f0:
    // 0x4483f0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4483f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4483f4:
    // 0x4483f4: 0xc115d5a  jal         func_457568
label_4483f8:
    if (ctx->pc == 0x4483F8u) {
        ctx->pc = 0x4483F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483F4u;
        // 0x4483f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483FCu;
        goto label_4483fc;
    }
    ctx->pc = 0x4483F4u;
    SET_GPR_U32(ctx, 31, 0x4483FCu);
    ctx->pc = 0x4483F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4483F4u;
    // 0x4483f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4483F4u, 0x4483FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4483FCu;
label_4483fc:
    // 0x4483fc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4483fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_448400:
    // 0x448400: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x448400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_448404:
    // 0x448404: 0xc115d5a  jal         func_457568
label_448408:
    if (ctx->pc == 0x448408u) {
        ctx->pc = 0x448408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448404u;
        // 0x448408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44840Cu;
        goto label_44840c;
    }
    ctx->pc = 0x448404u;
    SET_GPR_U32(ctx, 31, 0x44840Cu);
    ctx->pc = 0x448408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448404u;
    // 0x448408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448404u, 0x44840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44840Cu;
label_44840c:
    // 0x44840c: 0xc115ad6  jal         func_456B58
label_448410:
    if (ctx->pc == 0x448410u) {
        ctx->pc = 0x448410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44840Cu;
        // 0x448410: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448414u;
        goto label_448414;
    }
    ctx->pc = 0x44840Cu;
    SET_GPR_U32(ctx, 31, 0x448414u);
    ctx->pc = 0x448410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44840Cu;
    // 0x448410: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44840Cu, 0x448414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448414u;
label_448414:
    // 0x448414: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448418:
    // 0x448418: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x448418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_44841c:
    // 0x44841c: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x44841cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_448420:
    // 0x448420: 0xa0f809  jalr        $a1
label_448424:
    if (ctx->pc == 0x448424u) {
        ctx->pc = 0x448424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448420u;
        // 0x448424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448428u;
        goto label_448428;
    }
    ctx->pc = 0x448420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448428u);
        ctx->pc = 0x448424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448420u;
        // 0x448424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448420u, 0x448428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448428u;
label_448428:
    // 0x448428: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x448428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44842c:
    // 0x44842c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x44842cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_448430:
    // 0x448430: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x448430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_448434:
    // 0x448434: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x448434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_448438:
    // 0x448438: 0xc0f809  jalr        $a2
label_44843c:
    if (ctx->pc == 0x44843Cu) {
        ctx->pc = 0x44843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448438u;
        // 0x44843c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448440u;
        goto label_448440;
    }
    ctx->pc = 0x448438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x448440u);
        ctx->pc = 0x44843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448438u;
        // 0x44843c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448438u, 0x448440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448440u;
label_448440:
    // 0x448440: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x448440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_448444:
    // 0x448444: 0xc115d5a  jal         func_457568
label_448448:
    if (ctx->pc == 0x448448u) {
        ctx->pc = 0x448448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448444u;
        // 0x448448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44844Cu;
        goto label_44844c;
    }
    ctx->pc = 0x448444u;
    SET_GPR_U32(ctx, 31, 0x44844Cu);
    ctx->pc = 0x448448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448444u;
    // 0x448448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448444u, 0x44844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44844Cu;
label_44844c:
    // 0x44844c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x44844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_448450:
    // 0x448450: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x448450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_448454:
    // 0x448454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x448454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_448458:
    // 0x448458: 0x3e00008  jr          $ra
label_44845c:
    if (ctx->pc == 0x44845Cu) {
        ctx->pc = 0x44845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448458u;
        // 0x44845c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448460u;
        goto label_fallthrough_0x448458;
    }
    ctx->pc = 0x448458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448458u;
        // 0x44845c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x448458:
    ctx->pc = 0x448460u;
}
