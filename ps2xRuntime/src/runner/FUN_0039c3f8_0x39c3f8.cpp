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

// Function: FUN_0039c3f8
// Address: 0x39c3f8 - 0x39c454
void FUN_0039c3f8_0x39c3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c3f8_0x39c3f8");
#endif

    switch (ctx->pc) {
        case 0x39c3f8u: goto label_39c3f8;
        case 0x39c3fcu: goto label_39c3fc;
        case 0x39c400u: goto label_39c400;
        case 0x39c404u: goto label_39c404;
        case 0x39c408u: goto label_39c408;
        case 0x39c40cu: goto label_39c40c;
        case 0x39c410u: goto label_39c410;
        case 0x39c414u: goto label_39c414;
        case 0x39c418u: goto label_39c418;
        case 0x39c41cu: goto label_39c41c;
        case 0x39c420u: goto label_39c420;
        case 0x39c424u: goto label_39c424;
        case 0x39c428u: goto label_39c428;
        case 0x39c42cu: goto label_39c42c;
        case 0x39c430u: goto label_39c430;
        case 0x39c434u: goto label_39c434;
        case 0x39c438u: goto label_39c438;
        case 0x39c43cu: goto label_39c43c;
        case 0x39c440u: goto label_39c440;
        case 0x39c444u: goto label_39c444;
        case 0x39c448u: goto label_39c448;
        case 0x39c44cu: goto label_39c44c;
        case 0x39c450u: goto label_39c450;
        default: break;
    }

    ctx->pc = 0x39c3f8u;

label_39c3f8:
    // 0x39c3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c3fc:
    // 0x39c3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c400:
    // 0x39c400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c404:
    // 0x39c404: 0xc0e94b8  jal         func_3A52E0
label_39c408:
    if (ctx->pc == 0x39C408u) {
        ctx->pc = 0x39C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C404u;
        // 0x39c408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C40Cu;
        goto label_39c40c;
    }
    ctx->pc = 0x39C404u;
    SET_GPR_U32(ctx, 31, 0x39C40Cu);
    ctx->pc = 0x39C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C404u;
    // 0x39c408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C404u, 0x39C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C40Cu;
label_39c40c:
    // 0x39c40c: 0xc1171c4  jal         func_45C710
label_39c410:
    if (ctx->pc == 0x39C410u) {
        ctx->pc = 0x39C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C40Cu;
        // 0x39c410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C414u;
        goto label_39c414;
    }
    ctx->pc = 0x39C40Cu;
    SET_GPR_U32(ctx, 31, 0x39C414u);
    ctx->pc = 0x39C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C40Cu;
    // 0x39c410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x39C40Cu, 0x39C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C414u;
label_39c414:
    // 0x39c414: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c418:
    // 0x39c418: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x39c418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_39c41c:
    // 0x39c41c: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x39c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_39c420:
    // 0x39c420: 0xa0f809  jalr        $a1
label_39c424:
    if (ctx->pc == 0x39C424u) {
        ctx->pc = 0x39C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C420u;
        // 0x39c424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C428u;
        goto label_39c428;
    }
    ctx->pc = 0x39C420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39C428u);
        ctx->pc = 0x39C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C420u;
        // 0x39c424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C420u, 0x39C428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C428u;
label_39c428:
    // 0x39c428: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39c42c:
    if (ctx->pc == 0x39C42Cu) {
        ctx->pc = 0x39C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C428u;
        // 0x39c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C430u;
        goto label_39c430;
    }
    ctx->pc = 0x39C428u;
    {
        const bool branch_taken_0x39c428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C428u;
        // 0x39c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c428) {
            ctx->pc = 0x39C43Cu;
            goto label_39c43c;
        }
    }
    ctx->pc = 0x39C430u;
label_39c430:
    // 0x39c430: 0x40f809  jalr        $v0
label_39c434:
    if (ctx->pc == 0x39C434u) {
        ctx->pc = 0x39C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C430u;
        // 0x39c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C438u;
        goto label_39c438;
    }
    ctx->pc = 0x39C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39C438u);
        ctx->pc = 0x39C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C430u;
        // 0x39c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C430u, 0x39C438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C438u;
label_39c438:
    // 0x39c438: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x39c438u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_39c43c:
    // 0x39c43c: 0xc0e9516  jal         func_3A5458
label_39c440:
    if (ctx->pc == 0x39C440u) {
        ctx->pc = 0x39C444u;
        goto label_39c444;
    }
    ctx->pc = 0x39C43Cu;
    SET_GPR_U32(ctx, 31, 0x39C444u);
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39C43Cu, 0x39C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C444u;
label_39c444:
    // 0x39c444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c448:
    // 0x39c448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c44c:
    // 0x39c44c: 0x3e00008  jr          $ra
label_39c450:
    if (ctx->pc == 0x39C450u) {
        ctx->pc = 0x39C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C44Cu;
        // 0x39c450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C454u;
        goto label_fallthrough_0x39c44c;
    }
    ctx->pc = 0x39C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C44Cu;
        // 0x39c450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c44c:
    ctx->pc = 0x39C454u;
}
