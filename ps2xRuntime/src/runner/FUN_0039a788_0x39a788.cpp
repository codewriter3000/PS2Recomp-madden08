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

// Function: FUN_0039a788
// Address: 0x39a788 - 0x39a7c0
void FUN_0039a788_0x39a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a788_0x39a788");
#endif

    switch (ctx->pc) {
        case 0x39a7a0u: goto label_39a7a0;
        case 0x39a7acu: goto label_39a7ac;
        case 0x39a7b4u: goto label_39a7b4;
        default: break;
    }

    ctx->pc = 0x39a788u;

    // 0x39a788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39a78c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39a790: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39A790u;
    {
        const bool branch_taken_0x39a790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A790u;
        // 0x39a794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a790) {
            ctx->pc = 0x39A7ACu;
            goto label_39a7ac;
        }
    }
    ctx->pc = 0x39A798u;
    // 0x39a798: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39A798u;
    SET_GPR_U32(ctx, 31, 0x39A7A0u);
    ctx->pc = 0x39A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A798u;
    // 0x39a79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A798u, 0x39A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7A0u;
label_39a7a0:
    // 0x39a7a0: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
    // 0x39a7a4: 0xc0e696c  jal         func_39A5B0
    ctx->pc = 0x39A7A4u;
    SET_GPR_U32(ctx, 31, 0x39A7ACu);
    ctx->pc = 0x39A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7A4u;
    // 0x39a7a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A5B0u, 0x39A7A4u, 0x39A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7ACu;
label_39a7ac:
    // 0x39a7ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A7ACu;
    SET_GPR_U32(ctx, 31, 0x39A7B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A7ACu, 0x39A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7B4u;
label_39a7b4:
    // 0x39a7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x39A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7B8u;
        // 0x39a7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A7C0u;
}
