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

// Function: FUN_0052a790
// Address: 0x52a790 - 0x52a7c8
void FUN_0052a790_0x52a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052a790_0x52a790");
#endif

    switch (ctx->pc) {
        case 0x52a7a8u: goto label_52a7a8;
        case 0x52a7b8u: goto label_52a7b8;
        default: break;
    }

    ctx->pc = 0x52a790u;

    // 0x52a790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52a794: 0x93828d68  lbu         $v0, -0x7298($gp)
    ctx->pc = 0x52a794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937960)));
    // 0x52a798: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52A798u;
    {
        const bool branch_taken_0x52a798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A798u;
        // 0x52a79c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a798) {
            ctx->pc = 0x52A7B8u;
            goto label_52a7b8;
        }
    }
    ctx->pc = 0x52A7A0u;
    // 0x52a7a0: 0xc14a9f2  jal         func_52A7C8
    ctx->pc = 0x52A7A0u;
    SET_GPR_U32(ctx, 31, 0x52A7A8u);
    ctx->pc = 0x52A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A7C8u, 0x52A7A0u, 0x52A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A7A8u;
label_52a7a8:
    // 0x52a7a8: 0xa3808d68  sb          $zero, -0x7298($gp)
    ctx->pc = 0x52a7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937960), (uint8_t)GPR_U32(ctx, 0));
    // 0x52a7ac: 0xaf808d64  sw          $zero, -0x729C($gp)
    ctx->pc = 0x52a7acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937956), GPR_U32(ctx, 0));
    // 0x52a7b0: 0xc14adbc  jal         func_52B6F0
    ctx->pc = 0x52A7B0u;
    SET_GPR_U32(ctx, 31, 0x52A7B8u);
    ctx->pc = 0x52A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A7B0u;
    // 0x52a7b4: 0xaf808d60  sw          $zero, -0x72A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937952), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B6F0u, 0x52A7B0u, 0x52A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A7B8u;
label_52a7b8:
    // 0x52a7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52a7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52a7bc: 0xa3808d5c  sb          $zero, -0x72A4($gp)
    ctx->pc = 0x52a7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937948), (uint8_t)GPR_U32(ctx, 0));
    // 0x52a7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x52A7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A7C0u;
        // 0x52a7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A7C8u;
}
