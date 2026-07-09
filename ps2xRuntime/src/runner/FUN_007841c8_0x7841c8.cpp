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

// Function: FUN_007841c8
// Address: 0x7841c8 - 0x7841f0
void FUN_007841c8_0x7841c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007841c8_0x7841c8");
#endif

    switch (ctx->pc) {
        case 0x7841c8u: goto label_7841c8;
        case 0x7841ccu: goto label_7841cc;
        case 0x7841d0u: goto label_7841d0;
        case 0x7841d4u: goto label_7841d4;
        case 0x7841d8u: goto label_7841d8;
        case 0x7841dcu: goto label_7841dc;
        case 0x7841e0u: goto label_7841e0;
        case 0x7841e4u: goto label_7841e4;
        case 0x7841e8u: goto label_7841e8;
        case 0x7841ecu: goto label_7841ec;
        default: break;
    }

    ctx->pc = 0x7841c8u;

label_7841c8:
    // 0x7841c8: 0x3c020078  lui         $v0, 0x78
    ctx->pc = 0x7841c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
label_7841cc:
    // 0x7841cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7841ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7841d0:
    // 0x7841d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7841d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7841d4:
    // 0x7841d4: 0x244241f0  addiu       $v0, $v0, 0x41F0
    ctx->pc = 0x7841d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
label_7841d8:
    // 0x7841d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7841d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7841dc:
    // 0x7841dc: 0x40f809  jalr        $v0
label_7841e0:
    if (ctx->pc == 0x7841E0u) {
        ctx->pc = 0x7841E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841DCu;
        // 0x7841e0: 0xac62a510  sw          $v0, -0x5AF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7841E4u;
        goto label_7841e4;
    }
    ctx->pc = 0x7841DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7841E4u);
        ctx->pc = 0x7841E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841DCu;
        // 0x7841e0: 0xac62a510  sw          $v0, -0x5AF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841DCu, 0x7841E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7841E4u;
label_7841e4:
    // 0x7841e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7841e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7841e8:
    // 0x7841e8: 0x3e00008  jr          $ra
label_7841ec:
    if (ctx->pc == 0x7841ECu) {
        ctx->pc = 0x7841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841E8u;
        // 0x7841ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7841F0u;
        goto label_fallthrough_0x7841e8;
    }
    ctx->pc = 0x7841E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7841E8u;
        // 0x7841ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7841E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7841e8:
    ctx->pc = 0x7841F0u;
}
