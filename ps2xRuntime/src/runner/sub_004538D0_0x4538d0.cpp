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

// Function: sub_004538D0
// Address: 0x4538d0 - 0x4538f8
void sub_004538D0_0x4538d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004538D0_0x4538d0");
#endif

    switch (ctx->pc) {
        case 0x4538e8u: goto label_4538e8;
        default: break;
    }

    ctx->pc = 0x4538d0u;

    // 0x4538d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4538d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4538d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4538d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4538d8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4538D8u;
    {
        const bool branch_taken_0x4538d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4538DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4538D8u;
        // 0x4538dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4538d8) {
            ctx->pc = 0x4538E8u;
            goto label_4538e8;
        }
    }
    ctx->pc = 0x4538E0u;
    // 0x4538e0: 0xc114c6e  jal         func_4531B8
    ctx->pc = 0x4538E0u;
    SET_GPR_U32(ctx, 31, 0x4538E8u);
    ctx->pc = 0x4531B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B8u, 0x4538E0u, 0x4538E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4538E8u;
label_4538e8:
    // 0x4538e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4538e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4538ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4538ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4538F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4538ECu;
        // 0x4538f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4538ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4538F4u;
    // 0x4538f4: 0x0  nop
    ctx->pc = 0x4538f4u;
    // NOP
}
