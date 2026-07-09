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

// Function: FUN_0031c3f8
// Address: 0x31c3f8 - 0x31c484
void FUN_0031c3f8_0x31c3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c3f8_0x31c3f8");
#endif

    switch (ctx->pc) {
        case 0x31c3f8u: goto label_31c3f8;
        case 0x31c3fcu: goto label_31c3fc;
        case 0x31c400u: goto label_31c400;
        case 0x31c404u: goto label_31c404;
        case 0x31c408u: goto label_31c408;
        case 0x31c40cu: goto label_31c40c;
        case 0x31c410u: goto label_31c410;
        case 0x31c414u: goto label_31c414;
        case 0x31c418u: goto label_31c418;
        case 0x31c41cu: goto label_31c41c;
        case 0x31c420u: goto label_31c420;
        case 0x31c424u: goto label_31c424;
        case 0x31c428u: goto label_31c428;
        case 0x31c42cu: goto label_31c42c;
        case 0x31c430u: goto label_31c430;
        case 0x31c434u: goto label_31c434;
        case 0x31c438u: goto label_31c438;
        case 0x31c43cu: goto label_31c43c;
        case 0x31c440u: goto label_31c440;
        case 0x31c444u: goto label_31c444;
        case 0x31c448u: goto label_31c448;
        case 0x31c44cu: goto label_31c44c;
        case 0x31c450u: goto label_31c450;
        case 0x31c454u: goto label_31c454;
        case 0x31c458u: goto label_31c458;
        case 0x31c45cu: goto label_31c45c;
        case 0x31c460u: goto label_31c460;
        case 0x31c464u: goto label_31c464;
        case 0x31c468u: goto label_31c468;
        case 0x31c46cu: goto label_31c46c;
        case 0x31c470u: goto label_31c470;
        case 0x31c474u: goto label_31c474;
        case 0x31c478u: goto label_31c478;
        case 0x31c47cu: goto label_31c47c;
        case 0x31c480u: goto label_31c480;
        default: break;
    }

    ctx->pc = 0x31c3f8u;

label_31c3f8:
    // 0x31c3f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c3fc:
    // 0x31c3fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c400:
    // 0x31c400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c404:
    // 0x31c404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c408:
    // 0x31c408: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x31c408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c40c:
    // 0x31c40c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31c410:
    if (ctx->pc == 0x31C410u) {
        ctx->pc = 0x31C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C40Cu;
        // 0x31c410: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C414u;
        goto label_31c414;
    }
    ctx->pc = 0x31C40Cu;
    {
        const bool branch_taken_0x31c40c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c40c) {
            ctx->pc = 0x31C410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C40Cu;
            // 0x31c410: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C42Cu;
            goto label_31c42c;
        }
    }
    ctx->pc = 0x31C414u;
label_31c414:
    // 0x31c414: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c418:
    // 0x31c418: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c41c:
    // 0x31c41c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c420:
    // 0x31c420: 0x60f809  jalr        $v1
label_31c424:
    if (ctx->pc == 0x31C424u) {
        ctx->pc = 0x31C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C420u;
        // 0x31c424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C428u;
        goto label_31c428;
    }
    ctx->pc = 0x31C420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C428u);
        ctx->pc = 0x31C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C420u;
        // 0x31c424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C420u, 0x31C428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C428u;
label_31c428:
    // 0x31c428: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x31c428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_31c42c:
    // 0x31c42c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31c42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c430:
    // 0x31c430: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c434:
    // 0x31c434: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c438:
    // 0x31c438: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c43c:
    // 0x31c43c: 0x60f809  jalr        $v1
label_31c440:
    if (ctx->pc == 0x31C440u) {
        ctx->pc = 0x31C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C43Cu;
        // 0x31c440: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C444u;
        goto label_31c444;
    }
    ctx->pc = 0x31C43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C444u);
        ctx->pc = 0x31C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C43Cu;
        // 0x31c440: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C43Cu, 0x31C444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C444u;
label_31c444:
    // 0x31c444: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x31c444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c448:
    // 0x31c448: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31c448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31c44c:
    // 0x31c44c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c450:
    // 0x31c450: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c454:
    // 0x31c454: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c458:
    // 0x31c458: 0x60f809  jalr        $v1
label_31c45c:
    if (ctx->pc == 0x31C45Cu) {
        ctx->pc = 0x31C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C458u;
        // 0x31c45c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C460u;
        goto label_31c460;
    }
    ctx->pc = 0x31C458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C460u);
        ctx->pc = 0x31C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C458u;
        // 0x31c45c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C458u, 0x31C460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C460u;
label_31c460:
    // 0x31c460: 0xc0bf750  jal         func_2FDD40
label_31c464:
    if (ctx->pc == 0x31C464u) {
        ctx->pc = 0x31C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C460u;
        // 0x31c464: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C468u;
        goto label_31c468;
    }
    ctx->pc = 0x31C460u;
    SET_GPR_U32(ctx, 31, 0x31C468u);
    ctx->pc = 0x31C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C460u;
    // 0x31c464: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDD40u, 0x31C460u, 0x31C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C468u;
label_31c468:
    // 0x31c468: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x31c468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_31c46c:
    // 0x31c46c: 0xc0c6980  jal         func_31A600
label_31c470:
    if (ctx->pc == 0x31C470u) {
        ctx->pc = 0x31C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C46Cu;
        // 0x31c470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C474u;
        goto label_31c474;
    }
    ctx->pc = 0x31C46Cu;
    SET_GPR_U32(ctx, 31, 0x31C474u);
    ctx->pc = 0x31C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C46Cu;
    // 0x31c470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A600u, 0x31C46Cu, 0x31C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C474u;
label_31c474:
    // 0x31c474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31c474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c478:
    // 0x31c478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c47c:
    // 0x31c47c: 0x3e00008  jr          $ra
label_31c480:
    if (ctx->pc == 0x31C480u) {
        ctx->pc = 0x31C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C47Cu;
        // 0x31c480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C484u;
        goto label_fallthrough_0x31c47c;
    }
    ctx->pc = 0x31C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C47Cu;
        // 0x31c480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31c47c:
    ctx->pc = 0x31C484u;
}
