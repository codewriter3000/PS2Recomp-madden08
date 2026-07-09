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

// Function: FUN_003c73c0
// Address: 0x3c73c0 - 0x3c7420
void FUN_003c73c0_0x3c73c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c73c0_0x3c73c0");
#endif

    switch (ctx->pc) {
        case 0x3c73dcu: goto label_3c73dc;
        case 0x3c73f0u: goto label_3c73f0;
        case 0x3c73f8u: goto label_3c73f8;
        case 0x3c7408u: goto label_3c7408;
        case 0x3c7410u: goto label_3c7410;
        default: break;
    }

    ctx->pc = 0x3c73c0u;

    // 0x3c73c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c73c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c73c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c73c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c73cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3C73CCu;
    {
        const bool branch_taken_0x3c73cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C73D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C73CCu;
        // 0x3c73d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c73cc) {
            ctx->pc = 0x3C7408u;
            goto label_3c7408;
        }
    }
    ctx->pc = 0x3C73D4u;
    // 0x3c73d4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C73D4u;
    SET_GPR_U32(ctx, 31, 0x3C73DCu);
    ctx->pc = 0x3C73D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73D4u;
    // 0x3c73d8: 0x8f904d08  lw          $s0, 0x4D08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C73D4u, 0x3C73DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73DCu;
label_3c73dc:
    // 0x3c73dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c73dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c73e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c73e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c73e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c73e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c73e8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C73E8u;
    SET_GPR_U32(ctx, 31, 0x3C73F0u);
    ctx->pc = 0x3C73ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73E8u;
    // 0x3c73ec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C73E8u, 0x3C73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73F0u;
label_3c73f0:
    // 0x3c73f0: 0xc0f2aa4  jal         func_3CAA90
    ctx->pc = 0x3C73F0u;
    SET_GPR_U32(ctx, 31, 0x3C73F8u);
    ctx->pc = 0x3C73F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C73F0u;
    // 0x3c73f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAA90u, 0x3C73F0u, 0x3C73F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C73F8u;
label_3c73f8:
    // 0x3c73f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c73f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c73fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c73fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7400: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3C7400u;
    SET_GPR_U32(ctx, 31, 0x3C7408u);
    ctx->pc = 0x3C7404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7400u;
    // 0x3c7404: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C7400u, 0x3C7408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7408u;
label_3c7408:
    // 0x3c7408: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C7408u;
    SET_GPR_U32(ctx, 31, 0x3C7410u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7408u, 0x3C7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7410u;
label_3c7410:
    // 0x3c7410: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c7410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c7414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c7418: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7418u;
        // 0x3c741c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7420u;
}
