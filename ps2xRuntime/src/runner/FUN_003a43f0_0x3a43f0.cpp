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

// Function: FUN_003a43f0
// Address: 0x3a43f0 - 0x3a4460
void FUN_003a43f0_0x3a43f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a43f0_0x3a43f0");
#endif

    switch (ctx->pc) {
        case 0x3a43f0u: goto label_3a43f0;
        case 0x3a43f4u: goto label_3a43f4;
        case 0x3a43f8u: goto label_3a43f8;
        case 0x3a43fcu: goto label_3a43fc;
        case 0x3a4400u: goto label_3a4400;
        case 0x3a4404u: goto label_3a4404;
        case 0x3a4408u: goto label_3a4408;
        case 0x3a440cu: goto label_3a440c;
        case 0x3a4410u: goto label_3a4410;
        case 0x3a4414u: goto label_3a4414;
        case 0x3a4418u: goto label_3a4418;
        case 0x3a441cu: goto label_3a441c;
        case 0x3a4420u: goto label_3a4420;
        case 0x3a4424u: goto label_3a4424;
        case 0x3a4428u: goto label_3a4428;
        case 0x3a442cu: goto label_3a442c;
        case 0x3a4430u: goto label_3a4430;
        case 0x3a4434u: goto label_3a4434;
        case 0x3a4438u: goto label_3a4438;
        case 0x3a443cu: goto label_3a443c;
        case 0x3a4440u: goto label_3a4440;
        case 0x3a4444u: goto label_3a4444;
        case 0x3a4448u: goto label_3a4448;
        case 0x3a444cu: goto label_3a444c;
        case 0x3a4450u: goto label_3a4450;
        case 0x3a4454u: goto label_3a4454;
        case 0x3a4458u: goto label_3a4458;
        case 0x3a445cu: goto label_3a445c;
        default: break;
    }

    ctx->pc = 0x3a43f0u;

label_3a43f0:
    // 0x3a43f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a43f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a43f4:
    // 0x3a43f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a43f8:
    // 0x3a43f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a43f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a43fc:
    // 0x3a43fc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4400:
    if (ctx->pc == 0x3A4400u) {
        ctx->pc = 0x3A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43FCu;
        // 0x3a4400: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4404u;
        goto label_3a4404;
    }
    ctx->pc = 0x3A43FCu;
    {
        const bool branch_taken_0x3a43fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43FCu;
        // 0x3a4400: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a43fc) {
            ctx->pc = 0x3A4448u;
            goto label_3a4448;
        }
    }
    ctx->pc = 0x3A4404u;
label_3a4404:
    // 0x3a4404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4408:
    // 0x3a4408: 0xc0e94b8  jal         func_3A52E0
label_3a440c:
    if (ctx->pc == 0x3A440Cu) {
        ctx->pc = 0x3A440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4408u;
        // 0x3a440c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4410u;
        goto label_3a4410;
    }
    ctx->pc = 0x3A4408u;
    SET_GPR_U32(ctx, 31, 0x3A4410u);
    ctx->pc = 0x3A440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4408u;
    // 0x3a440c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4408u, 0x3A4410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4410u;
label_3a4410:
    // 0x3a4410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4414:
    // 0x3a4414: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a4414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4418:
    // 0x3a4418: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a4418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a441c:
    // 0x3a441c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a441cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4420:
    // 0x3a4420: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a4420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4424:
    // 0x3a4424: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a4428:
    // 0x3a4428: 0x40f809  jalr        $v0
label_3a442c:
    if (ctx->pc == 0x3A442Cu) {
        ctx->pc = 0x3A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4428u;
        // 0x3a442c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4430u;
        goto label_3a4430;
    }
    ctx->pc = 0x3A4428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4430u);
        ctx->pc = 0x3A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4428u;
        // 0x3a442c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4428u, 0x3A4430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4430u;
label_3a4430:
    // 0x3a4430: 0xc0e9520  jal         func_3A5480
label_3a4434:
    if (ctx->pc == 0x3A4434u) {
        ctx->pc = 0x3A4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4430u;
        // 0x3a4434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4438u;
        goto label_3a4438;
    }
    ctx->pc = 0x3A4430u;
    SET_GPR_U32(ctx, 31, 0x3A4438u);
    ctx->pc = 0x3A4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4430u;
    // 0x3a4434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4430u, 0x3A4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4438u;
label_3a4438:
    // 0x3a4438: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a443c:
    // 0x3a443c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a443cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a4440:
    // 0x3a4440: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4444:
    if (ctx->pc == 0x3A4444u) {
        ctx->pc = 0x3A4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4440u;
        // 0x3a4444: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4448u;
        goto label_3a4448;
    }
    ctx->pc = 0x3A4440u;
    {
        const bool branch_taken_0x3a4440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4440u;
        // 0x3a4444: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4440) {
            ctx->pc = 0x3A4450u;
            goto label_3a4450;
        }
    }
    ctx->pc = 0x3A4448u;
label_3a4448:
    // 0x3a4448: 0xc0e94f0  jal         func_3A53C0
label_3a444c:
    if (ctx->pc == 0x3A444Cu) {
        ctx->pc = 0x3A4450u;
        goto label_3a4450;
    }
    ctx->pc = 0x3A4448u;
    SET_GPR_U32(ctx, 31, 0x3A4450u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4448u, 0x3A4450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4450u;
label_3a4450:
    // 0x3a4450: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a4450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a4454:
    // 0x3a4454: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4458:
    // 0x3a4458: 0x3e00008  jr          $ra
label_3a445c:
    if (ctx->pc == 0x3A445Cu) {
        ctx->pc = 0x3A445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4458u;
        // 0x3a445c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4460u;
        goto label_fallthrough_0x3a4458;
    }
    ctx->pc = 0x3A4458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4458u;
        // 0x3a445c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4458:
    ctx->pc = 0x3A4460u;
}
