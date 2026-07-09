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

// Function: sub_00327C60
// Address: 0x327c60 - 0x327c88
void sub_00327C60_0x327c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327C60_0x327c60");
#endif

    switch (ctx->pc) {
        case 0x327c60u: goto label_327c60;
        case 0x327c64u: goto label_327c64;
        case 0x327c68u: goto label_327c68;
        case 0x327c6cu: goto label_327c6c;
        case 0x327c70u: goto label_327c70;
        case 0x327c74u: goto label_327c74;
        case 0x327c78u: goto label_327c78;
        case 0x327c7cu: goto label_327c7c;
        case 0x327c80u: goto label_327c80;
        case 0x327c84u: goto label_327c84;
        default: break;
    }

    ctx->pc = 0x327c60u;

label_327c60:
    // 0x327c60: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x327c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_327c64:
    // 0x327c64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327c64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_327c68:
    // 0x327c68: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327c6c:
    // 0x327c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327c70:
    // 0x327c70: 0x60f809  jalr        $v1
label_327c74:
    if (ctx->pc == 0x327C74u) {
        ctx->pc = 0x327C78u;
        goto label_327c78;
    }
    ctx->pc = 0x327C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327C78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C70u, 0x327C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327C78u;
label_327c78:
    // 0x327c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327c7c:
    // 0x327c7c: 0x3e00008  jr          $ra
label_327c80:
    if (ctx->pc == 0x327C80u) {
        ctx->pc = 0x327C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C7Cu;
        // 0x327c80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327C84u;
        goto label_327c84;
    }
    ctx->pc = 0x327C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C7Cu;
        // 0x327c80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327C84u;
label_327c84:
    // 0x327c84: 0x0  nop
    ctx->pc = 0x327c84u;
    // NOP
}
