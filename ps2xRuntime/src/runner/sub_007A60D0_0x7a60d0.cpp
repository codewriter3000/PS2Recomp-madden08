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

// Function: sub_007A60D0
// Address: 0x7a60d0 - 0x7a60f8
void sub_007A60D0_0x7a60d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A60D0_0x7a60d0");
#endif

    switch (ctx->pc) {
        case 0x7a60d0u: goto label_7a60d0;
        case 0x7a60d4u: goto label_7a60d4;
        case 0x7a60d8u: goto label_7a60d8;
        case 0x7a60dcu: goto label_7a60dc;
        case 0x7a60e0u: goto label_7a60e0;
        case 0x7a60e4u: goto label_7a60e4;
        case 0x7a60e8u: goto label_7a60e8;
        case 0x7a60ecu: goto label_7a60ec;
        case 0x7a60f0u: goto label_7a60f0;
        case 0x7a60f4u: goto label_7a60f4;
        default: break;
    }

    ctx->pc = 0x7a60d0u;

label_7a60d0:
    // 0x7a60d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a60d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a60d4:
    // 0x7a60d4: 0x8f825890  lw          $v0, 0x5890($gp)
    ctx->pc = 0x7a60d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22672)));
label_7a60d8:
    // 0x7a60d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7a60dc:
    if (ctx->pc == 0x7A60DCu) {
        ctx->pc = 0x7A60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A60D8u;
        // 0x7a60dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A60E0u;
        goto label_7a60e0;
    }
    ctx->pc = 0x7A60D8u;
    {
        const bool branch_taken_0x7a60d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A60D8u;
        // 0x7a60dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a60d8) {
            ctx->pc = 0x7A60E8u;
            goto label_7a60e8;
        }
    }
    ctx->pc = 0x7A60E0u;
label_7a60e0:
    // 0x7a60e0: 0x40f809  jalr        $v0
label_7a60e4:
    if (ctx->pc == 0x7A60E4u) {
        ctx->pc = 0x7A60E8u;
        goto label_7a60e8;
    }
    ctx->pc = 0x7A60E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A60E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A60E0u, 0x7A60E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A60E8u;
label_7a60e8:
    // 0x7a60e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a60e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a60ec:
    // 0x7a60ec: 0x3e00008  jr          $ra
label_7a60f0:
    if (ctx->pc == 0x7A60F0u) {
        ctx->pc = 0x7A60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A60ECu;
        // 0x7a60f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A60F4u;
        goto label_7a60f4;
    }
    ctx->pc = 0x7A60ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A60ECu;
        // 0x7a60f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A60ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A60F4u;
label_7a60f4:
    // 0x7a60f4: 0x0  nop
    ctx->pc = 0x7a60f4u;
    // NOP
}
