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

// Function: sub_007A20C8
// Address: 0x7a20c8 - 0x7a20f8
void sub_007A20C8_0x7a20c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A20C8_0x7a20c8");
#endif

    switch (ctx->pc) {
        case 0x7a20c8u: goto label_7a20c8;
        case 0x7a20ccu: goto label_7a20cc;
        case 0x7a20d0u: goto label_7a20d0;
        case 0x7a20d4u: goto label_7a20d4;
        case 0x7a20d8u: goto label_7a20d8;
        case 0x7a20dcu: goto label_7a20dc;
        case 0x7a20e0u: goto label_7a20e0;
        case 0x7a20e4u: goto label_7a20e4;
        case 0x7a20e8u: goto label_7a20e8;
        case 0x7a20ecu: goto label_7a20ec;
        case 0x7a20f0u: goto label_7a20f0;
        case 0x7a20f4u: goto label_7a20f4;
        default: break;
    }

    ctx->pc = 0x7a20c8u;

label_7a20c8:
    // 0x7a20c8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a20cc:
    // 0x7a20cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a20ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a20d0:
    // 0x7a20d0: 0x8c430a9c  lw          $v1, 0xA9C($v0)
    ctx->pc = 0x7a20d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2716)));
label_7a20d4:
    // 0x7a20d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a20d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a20d8:
    // 0x7a20d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7a20dc:
    if (ctx->pc == 0x7A20DCu) {
        ctx->pc = 0x7A20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A20D8u;
        // 0x7a20dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A20E0u;
        goto label_7a20e0;
    }
    ctx->pc = 0x7A20D8u;
    {
        const bool branch_taken_0x7a20d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A20DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A20D8u;
        // 0x7a20dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a20d8) {
            ctx->pc = 0x7A20E8u;
            goto label_7a20e8;
        }
    }
    ctx->pc = 0x7A20E0u;
label_7a20e0:
    // 0x7a20e0: 0x60f809  jalr        $v1
label_7a20e4:
    if (ctx->pc == 0x7A20E4u) {
        ctx->pc = 0x7A20E8u;
        goto label_7a20e8;
    }
    ctx->pc = 0x7A20E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7A20E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A20E0u, 0x7A20E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A20E8u;
label_7a20e8:
    // 0x7a20e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a20e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a20ec:
    // 0x7a20ec: 0x3e00008  jr          $ra
label_7a20f0:
    if (ctx->pc == 0x7A20F0u) {
        ctx->pc = 0x7A20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A20ECu;
        // 0x7a20f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A20F4u;
        goto label_7a20f4;
    }
    ctx->pc = 0x7A20ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A20ECu;
        // 0x7a20f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A20ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A20F4u;
label_7a20f4:
    // 0x7a20f4: 0x0  nop
    ctx->pc = 0x7a20f4u;
    // NOP
}
