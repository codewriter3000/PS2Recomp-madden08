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

// Function: sub_007C0240
// Address: 0x7c0240 - 0x7c0270
void sub_007C0240_0x7c0240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0240_0x7c0240");
#endif

    switch (ctx->pc) {
        case 0x7c0258u: goto label_7c0258;
        default: break;
    }

    ctx->pc = 0x7c0240u;

    // 0x7c0240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0244: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7c0244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7c0248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c024c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7c024cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c0250: 0xc1f04d0  jal         func_7C1340
    ctx->pc = 0x7C0250u;
    SET_GPR_U32(ctx, 31, 0x7C0258u);
    ctx->pc = 0x7C0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0250u;
    // 0x7c0254: 0x24847e30  addiu       $a0, $a0, 0x7E30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1340u, 0x7C0250u, 0x7C0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0258u;
label_7c0258:
    // 0x7c0258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c025c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C025Cu;
        // 0x7c0260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0264u;
    // 0x7c0264: 0x0  nop
    ctx->pc = 0x7c0264u;
    // NOP
    // 0x7c0268: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c0268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c026c: 0x0  nop
    ctx->pc = 0x7c026cu;
    // NOP
}
