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

// Function: FUN_0039b608
// Address: 0x39b608 - 0x39b644
void FUN_0039b608_0x39b608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b608_0x39b608");
#endif

    switch (ctx->pc) {
        case 0x39b620u: goto label_39b620;
        case 0x39b630u: goto label_39b630;
        case 0x39b638u: goto label_39b638;
        default: break;
    }

    ctx->pc = 0x39b608u;

    // 0x39b608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b60c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b610: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39B610u;
    {
        const bool branch_taken_0x39b610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B610u;
        // 0x39b614: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b610) {
            ctx->pc = 0x39B630u;
            goto label_39b630;
        }
    }
    ctx->pc = 0x39B618u;
    // 0x39b618: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39B618u;
    SET_GPR_U32(ctx, 31, 0x39B620u);
    ctx->pc = 0x39B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B618u;
    // 0x39b61c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39B618u, 0x39B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B620u;
label_39b620:
    // 0x39b620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39b620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b624: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b628: 0xc0e333a  jal         func_38CCE8
    ctx->pc = 0x39B628u;
    SET_GPR_U32(ctx, 31, 0x39B630u);
    ctx->pc = 0x39B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B628u;
    // 0x39b62c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CCE8u, 0x39B628u, 0x39B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B630u;
label_39b630:
    // 0x39b630: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B630u;
    SET_GPR_U32(ctx, 31, 0x39B638u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B630u, 0x39B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B638u;
label_39b638:
    // 0x39b638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b63c: 0x3e00008  jr          $ra
    ctx->pc = 0x39B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B63Cu;
        // 0x39b640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B644u;
}
