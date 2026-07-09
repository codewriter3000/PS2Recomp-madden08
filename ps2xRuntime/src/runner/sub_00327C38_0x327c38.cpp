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

// Function: sub_00327C38
// Address: 0x327c38 - 0x327c60
void sub_00327C38_0x327c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327C38_0x327c38");
#endif

    switch (ctx->pc) {
        case 0x327c38u: goto label_327c38;
        case 0x327c3cu: goto label_327c3c;
        case 0x327c40u: goto label_327c40;
        case 0x327c44u: goto label_327c44;
        case 0x327c48u: goto label_327c48;
        case 0x327c4cu: goto label_327c4c;
        case 0x327c50u: goto label_327c50;
        case 0x327c54u: goto label_327c54;
        case 0x327c58u: goto label_327c58;
        case 0x327c5cu: goto label_327c5c;
        default: break;
    }

    ctx->pc = 0x327c38u;

label_327c38:
    // 0x327c38: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x327c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_327c3c:
    // 0x327c3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_327c40:
    // 0x327c40: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327c44:
    // 0x327c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327c48:
    // 0x327c48: 0x60f809  jalr        $v1
label_327c4c:
    if (ctx->pc == 0x327C4Cu) {
        ctx->pc = 0x327C50u;
        goto label_327c50;
    }
    ctx->pc = 0x327C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327C50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C48u, 0x327C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327C50u;
label_327c50:
    // 0x327c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327c54:
    // 0x327c54: 0x3e00008  jr          $ra
label_327c58:
    if (ctx->pc == 0x327C58u) {
        ctx->pc = 0x327C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C54u;
        // 0x327c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327C5Cu;
        goto label_327c5c;
    }
    ctx->pc = 0x327C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C54u;
        // 0x327c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327C5Cu;
label_327c5c:
    // 0x327c5c: 0x0  nop
    ctx->pc = 0x327c5cu;
    // NOP
}
