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

// Function: FUN_0074e8a0
// Address: 0x74e8a0 - 0x74e8d0
void FUN_0074e8a0_0x74e8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074e8a0_0x74e8a0");
#endif

    switch (ctx->pc) {
        case 0x74e8bcu: goto label_74e8bc;
        case 0x74e8c4u: goto label_74e8c4;
        default: break;
    }

    ctx->pc = 0x74e8a0u;

    // 0x74e8a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x74e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x74e8a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74e8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74e8a8: 0x90431a96  lbu         $v1, 0x1A96($v0)
    ctx->pc = 0x74e8a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x871A96u));
    // 0x74e8ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E8ACu;
    {
        const bool branch_taken_0x74e8ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E8ACu;
        // 0x74e8b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e8ac) {
            ctx->pc = 0x74E8C4u;
            goto label_74e8c4;
        }
    }
    ctx->pc = 0x74E8B4u;
    // 0x74e8b4: 0xc1efc64  jal         func_7BF190
    ctx->pc = 0x74E8B4u;
    SET_GPR_U32(ctx, 31, 0x74E8BCu);
    ctx->pc = 0x7BF190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF190u, 0x74E8B4u, 0x74E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E8BCu;
label_74e8bc:
    // 0x74e8bc: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74E8BCu;
    SET_GPR_U32(ctx, 31, 0x74E8C4u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74E8BCu, 0x74E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E8C4u;
label_74e8c4:
    // 0x74e8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74e8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74e8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x74E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E8C8u;
        // 0x74e8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74E8D0u;
}
