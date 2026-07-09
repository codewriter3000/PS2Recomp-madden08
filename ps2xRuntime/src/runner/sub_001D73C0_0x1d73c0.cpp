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

// Function: sub_001D73C0
// Address: 0x1d73c0 - 0x1d7428
void sub_001D73C0_0x1d73c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D73C0_0x1d73c0");
#endif

    switch (ctx->pc) {
        case 0x1d73c0u: goto label_1d73c0;
        case 0x1d73c4u: goto label_1d73c4;
        case 0x1d73c8u: goto label_1d73c8;
        case 0x1d73ccu: goto label_1d73cc;
        case 0x1d73d0u: goto label_1d73d0;
        case 0x1d73d4u: goto label_1d73d4;
        case 0x1d73d8u: goto label_1d73d8;
        case 0x1d73dcu: goto label_1d73dc;
        case 0x1d73e0u: goto label_1d73e0;
        case 0x1d73e4u: goto label_1d73e4;
        case 0x1d73e8u: goto label_1d73e8;
        case 0x1d73ecu: goto label_1d73ec;
        case 0x1d73f0u: goto label_1d73f0;
        case 0x1d73f4u: goto label_1d73f4;
        case 0x1d73f8u: goto label_1d73f8;
        case 0x1d73fcu: goto label_1d73fc;
        case 0x1d7400u: goto label_1d7400;
        case 0x1d7404u: goto label_1d7404;
        case 0x1d7408u: goto label_1d7408;
        case 0x1d740cu: goto label_1d740c;
        case 0x1d7410u: goto label_1d7410;
        case 0x1d7414u: goto label_1d7414;
        case 0x1d7418u: goto label_1d7418;
        case 0x1d741cu: goto label_1d741c;
        case 0x1d7420u: goto label_1d7420;
        case 0x1d7424u: goto label_1d7424;
        default: break;
    }

    ctx->pc = 0x1d73c0u;

label_1d73c0:
    // 0x1d73c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d73c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1d73c4:
    // 0x1d73c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1d73c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1d73c8:
    // 0x1d73c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1d73c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d73cc:
    // 0x1d73cc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d73ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1d73d0:
    // 0x1d73d0: 0xc0754a6  jal         func_1D5298
label_1d73d4:
    if (ctx->pc == 0x1D73D4u) {
        ctx->pc = 0x1D73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73D0u;
        // 0x1d73d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73D8u;
        goto label_1d73d8;
    }
    ctx->pc = 0x1D73D0u;
    SET_GPR_U32(ctx, 31, 0x1D73D8u);
    ctx->pc = 0x1D73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73D0u;
    // 0x1d73d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5298u, 0x1D73D0u, 0x1D73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73D8u;
label_1d73d8:
    // 0x1d73d8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_1d73dc:
    if (ctx->pc == 0x1D73DCu) {
        ctx->pc = 0x1D73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73D8u;
        // 0x1d73dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73E0u;
        goto label_1d73e0;
    }
    ctx->pc = 0x1D73D8u;
    {
        const bool branch_taken_0x1d73d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d73d8) {
            ctx->pc = 0x1D73DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D73D8u;
            // 0x1d73dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7418u;
            goto label_1d7418;
        }
    }
    ctx->pc = 0x1D73E0u;
label_1d73e0:
    // 0x1d73e0: 0xc075d0c  jal         func_1D7430
label_1d73e4:
    if (ctx->pc == 0x1D73E4u) {
        ctx->pc = 0x1D73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73E0u;
        // 0x1d73e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73E8u;
        goto label_1d73e8;
    }
    ctx->pc = 0x1D73E0u;
    SET_GPR_U32(ctx, 31, 0x1D73E8u);
    ctx->pc = 0x1D73E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73E0u;
    // 0x1d73e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7430u, 0x1D73E0u, 0x1D73E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73E8u;
label_1d73e8:
    // 0x1d73e8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_1d73ec:
    if (ctx->pc == 0x1D73ECu) {
        ctx->pc = 0x1D73ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73E8u;
        // 0x1d73ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73F0u;
        goto label_1d73f0;
    }
    ctx->pc = 0x1D73E8u;
    {
        const bool branch_taken_0x1d73e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d73e8) {
            ctx->pc = 0x1D73ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D73E8u;
            // 0x1d73ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7418u;
            goto label_1d7418;
        }
    }
    ctx->pc = 0x1D73F0u;
label_1d73f0:
    // 0x1d73f0: 0x8f83d7f0  lw          $v1, -0x2810($gp)
    ctx->pc = 0x1d73f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957040)));
label_1d73f4:
    // 0x1d73f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1d73f8:
    if (ctx->pc == 0x1D73F8u) {
        ctx->pc = 0x1D73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73F4u;
        // 0x1d73f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73FCu;
        goto label_1d73fc;
    }
    ctx->pc = 0x1D73F4u;
    {
        const bool branch_taken_0x1d73f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73F4u;
        // 0x1d73f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d73f4) {
            ctx->pc = 0x1D7404u;
            goto label_1d7404;
        }
    }
    ctx->pc = 0x1D73FCu;
label_1d73fc:
    // 0x1d73fc: 0x60f809  jalr        $v1
label_1d7400:
    if (ctx->pc == 0x1D7400u) {
        ctx->pc = 0x1D7400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73FCu;
        // 0x1d7400: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7404u;
        goto label_1d7404;
    }
    ctx->pc = 0x1D73FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D7404u);
        ctx->pc = 0x1D7400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73FCu;
        // 0x1d7400: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D73FCu, 0x1D7404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D7404u;
label_1d7404:
    // 0x1d7404: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_1d7408:
    if (ctx->pc == 0x1D7408u) {
        ctx->pc = 0x1D7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7404u;
        // 0x1d7408: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D740Cu;
        goto label_1d740c;
    }
    ctx->pc = 0x1D7404u;
    {
        const bool branch_taken_0x1d7404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7404) {
            ctx->pc = 0x1D7408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7404u;
            // 0x1d7408: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7418u;
            goto label_1d7418;
        }
    }
    ctx->pc = 0x1D740Cu;
label_1d740c:
    // 0x1d740c: 0xc075116  jal         func_1D4458
label_1d7410:
    if (ctx->pc == 0x1D7410u) {
        ctx->pc = 0x1D7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D740Cu;
        // 0x1d7410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7414u;
        goto label_1d7414;
    }
    ctx->pc = 0x1D740Cu;
    SET_GPR_U32(ctx, 31, 0x1D7414u);
    ctx->pc = 0x1D7410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D740Cu;
    // 0x1d7410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4458u, 0x1D740Cu, 0x1D7414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7414u;
label_1d7414:
    // 0x1d7414: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1d7414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d7418:
    // 0x1d7418: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d7418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1d741c:
    // 0x1d741c: 0x3e00008  jr          $ra
label_1d7420:
    if (ctx->pc == 0x1D7420u) {
        ctx->pc = 0x1D7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D741Cu;
        // 0x1d7420: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7424u;
        goto label_1d7424;
    }
    ctx->pc = 0x1D741Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D741Cu;
        // 0x1d7420: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D741Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7424u;
label_1d7424:
    // 0x1d7424: 0x0  nop
    ctx->pc = 0x1d7424u;
    // NOP
}
