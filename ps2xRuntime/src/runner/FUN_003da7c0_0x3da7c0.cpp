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

// Function: FUN_003da7c0
// Address: 0x3da7c0 - 0x3da7f4
void FUN_003da7c0_0x3da7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003da7c0_0x3da7c0");
#endif

    switch (ctx->pc) {
        case 0x3da7c0u: goto label_3da7c0;
        case 0x3da7c4u: goto label_3da7c4;
        case 0x3da7c8u: goto label_3da7c8;
        case 0x3da7ccu: goto label_3da7cc;
        case 0x3da7d0u: goto label_3da7d0;
        case 0x3da7d4u: goto label_3da7d4;
        case 0x3da7d8u: goto label_3da7d8;
        case 0x3da7dcu: goto label_3da7dc;
        case 0x3da7e0u: goto label_3da7e0;
        case 0x3da7e4u: goto label_3da7e4;
        case 0x3da7e8u: goto label_3da7e8;
        case 0x3da7ecu: goto label_3da7ec;
        case 0x3da7f0u: goto label_3da7f0;
        default: break;
    }

    ctx->pc = 0x3da7c0u;

label_3da7c0:
    // 0x3da7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3da7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3da7c4:
    // 0x3da7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3da7c8:
    // 0x3da7c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3da7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3da7cc:
    // 0x3da7cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3da7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3da7d0:
    // 0x3da7d0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3da7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3da7d4:
    // 0x3da7d4: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3da7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3da7d8:
    // 0x3da7d8: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3da7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3da7dc:
    // 0x3da7dc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x3da7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3da7e0:
    // 0x3da7e0: 0x40f809  jalr        $v0
label_3da7e4:
    if (ctx->pc == 0x3DA7E4u) {
        ctx->pc = 0x3DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7E0u;
        // 0x3da7e4: 0x8c840030  lw          $a0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA7E8u;
        goto label_3da7e8;
    }
    ctx->pc = 0x3DA7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DA7E8u);
        ctx->pc = 0x3DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7E0u;
        // 0x3da7e4: 0x8c840030  lw          $a0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA7E0u, 0x3DA7E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DA7E8u;
label_3da7e8:
    // 0x3da7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3da7ec:
    // 0x3da7ec: 0x3e00008  jr          $ra
label_3da7f0:
    if (ctx->pc == 0x3DA7F0u) {
        ctx->pc = 0x3DA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7ECu;
        // 0x3da7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA7F4u;
        goto label_fallthrough_0x3da7ec;
    }
    ctx->pc = 0x3DA7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7ECu;
        // 0x3da7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3da7ec:
    ctx->pc = 0x3DA7F4u;
}
