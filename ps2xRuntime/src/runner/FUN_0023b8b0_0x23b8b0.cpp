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

// Function: FUN_0023b8b0
// Address: 0x23b8b0 - 0x23b8d8
void FUN_0023b8b0_0x23b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023b8b0_0x23b8b0");
#endif

    switch (ctx->pc) {
        case 0x23b8ccu: goto label_23b8cc;
        default: break;
    }

    ctx->pc = 0x23b8b0u;

    // 0x23b8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b8b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x23b8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23b8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b8bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B8BCu;
    {
        const bool branch_taken_0x23b8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8BCu;
        // 0x23b8c0: 0xa384dea0  sb          $a0, -0x2160($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958752), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b8bc) {
            ctx->pc = 0x23B8CCu;
            goto label_23b8cc;
        }
    }
    ctx->pc = 0x23B8C4u;
    // 0x23b8c4: 0xc1c0730  jal         func_701CC0
    ctx->pc = 0x23B8C4u;
    SET_GPR_U32(ctx, 31, 0x23B8CCu);
    ctx->pc = 0x23B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8C4u;
    // 0x23b8c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701CC0u, 0x23B8C4u, 0x23B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8CCu;
label_23b8cc:
    // 0x23b8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x23B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B8D0u;
        // 0x23b8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B8D8u;
}
