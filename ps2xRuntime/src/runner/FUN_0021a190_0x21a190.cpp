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

// Function: FUN_0021a190
// Address: 0x21a190 - 0x21a1b4
void FUN_0021a190_0x21a190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a190_0x21a190");
#endif

    switch (ctx->pc) {
        case 0x21a1a8u: goto label_21a1a8;
        default: break;
    }

    ctx->pc = 0x21a190u;

    // 0x21a190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a194: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x21a194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a198: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A198u;
    {
        const bool branch_taken_0x21a198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A198u;
        // 0x21a19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a198) {
            ctx->pc = 0x21A1A8u;
            goto label_21a1a8;
        }
    }
    ctx->pc = 0x21A1A0u;
    // 0x21a1a0: 0xc086668  jal         func_2199A0
    ctx->pc = 0x21A1A0u;
    SET_GPR_U32(ctx, 31, 0x21A1A8u);
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x21A1A0u, 0x21A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1A8u;
label_21a1a8:
    // 0x21a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A1ACu;
        // 0x21a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A1B4u;
}
