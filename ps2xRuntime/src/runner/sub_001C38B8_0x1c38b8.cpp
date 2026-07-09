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

// Function: sub_001C38B8
// Address: 0x1c38b8 - 0x1c38e8
void sub_001C38B8_0x1c38b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C38B8_0x1c38b8");
#endif

    switch (ctx->pc) {
        case 0x1c38c8u: goto label_1c38c8;
        case 0x1c38d8u: goto label_1c38d8;
        default: break;
    }

    ctx->pc = 0x1c38b8u;

    // 0x1c38b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c38b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c38bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c38bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c38c0: 0xc070d5c  jal         func_1C3570
    ctx->pc = 0x1C38C0u;
    SET_GPR_U32(ctx, 31, 0x1C38C8u);
    ctx->pc = 0x1C3570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3570u, 0x1C38C0u, 0x1C38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38C8u;
label_1c38c8:
    // 0x1c38c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C38C8u;
    {
        const bool branch_taken_0x1c38c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38C8u;
        // 0x1c38cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c38c8) {
            ctx->pc = 0x1C38DCu;
            goto label_1c38dc;
        }
    }
    ctx->pc = 0x1C38D0u;
    // 0x1c38d0: 0xc070dd4  jal         func_1C3750
    ctx->pc = 0x1C38D0u;
    SET_GPR_U32(ctx, 31, 0x1C38D8u);
    ctx->pc = 0x1C3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3750u, 0x1C38D0u, 0x1C38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38D8u;
label_1c38d8:
    // 0x1c38d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c38d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c38dc:
    // 0x1c38dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C38DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38DCu;
        // 0x1c38e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C38DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C38E4u;
    // 0x1c38e4: 0x0  nop
    ctx->pc = 0x1c38e4u;
    // NOP
}
